#!/usr/bin/env python3
"""Local static server for the exported game. No source or directory fallback."""

import argparse
from collections import deque
from datetime import datetime, timezone
from email.utils import formatdate
import gzip
from hashlib import sha256
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
import json
import os
from pathlib import Path
import re
import ssl
import threading
import time
from urllib.parse import unquote, urlsplit
from base64 import b64encode


# Route and MIME policy adapted from Barbie Paardrijclub/tools/serve.mjs.
ROOT = Path(__file__).resolve().parents[2] / "dist/web"
TYPES = {".html": "text/html; charset=utf-8", ".js": "text/javascript; charset=utf-8",
         ".wasm": "application/wasm", ".json": "application/json", ".webm": "video/webm",
         ".png": "image/png", ".bin": "application/octet-stream"}
ISOLATION = {"Cross-Origin-Opener-Policy": "same-origin", "Cross-Origin-Embedder-Policy": "require-corp",
             "Cross-Origin-Resource-Policy": "same-origin", "X-Content-Type-Options": "nosniff",
             "Permissions-Policy": "camera=(), microphone=()", "Referrer-Policy": "no-referrer"}


def csp(html):
    hashes = " ".join("'sha256-" + b64encode(sha256(body).digest()).decode() + "'"
                      for body in re.findall(rb"<script\b[^>]*>(.*?)</script>", html, re.S))
    return ("default-src 'self'; base-uri 'none'; object-src 'none'; "
            "script-src 'self' 'wasm-unsafe-eval' blob: " + hashes +
            "; style-src 'self' 'unsafe-inline'; img-src 'self' data: blob:; "
            "media-src 'self' blob:; connect-src 'self' blob: data:; font-src 'self' data:")


def choose_encoding(header, gzip_exists):
    weights = {}
    for value in header.lower().split(","):
        name, _, q = value.strip().partition(";")
        try:
            weight = float(q.strip().removeprefix("q=")) if q else 1
        except ValueError:
            weight = 0
        weights[name.strip()] = weight if 0 <= weight <= 1 else 0
    gz = weights.get("gzip", weights.get("*", 0))
    plain = weights.get("identity", 0 if weights.get("*") == 0 else 1)
    if gzip_exists and gz > 0 and ("identity" not in weights or gz >= plain):
        return "gzip"
    return "identity" if plain else None


def byte_range(header, size):
    match = re.fullmatch(r"bytes=(\d{0,20})-(\d{0,20})", header.strip())
    if not match or not any(match.groups()) or not size:
        raise ValueError()
    first, last = match.groups()
    if not first:
        if not int(last):
            raise ValueError()
        return max(0, size-int(last)), size-1
    start, end = int(first), min(size-1, int(last)) if last else size-1
    if start > end:
        raise ValueError()
    return start, end


class Traffic:
    def __init__(self, opts):
        self.opts = opts
        self.lock = threading.Lock()
        self.requests = 0
        self.accepted = deque()
        self.refuse = {int(n) for n in opts.refuse.split(",") if n}

    def limit(self):
        with self.lock:
            self.requests += 1
            if self.requests in self.refuse:
                return self.requests, True
            if self.opts.burst:
                now = time.monotonic()
                while self.accepted and self.accepted[0] <= now - self.opts.window:
                    self.accepted.popleft()
                if len(self.accepted) >= self.opts.burst:
                    return self.requests, True
                self.accepted.append(now)
            return self.requests, False

    def record(self, entry):
        with self.lock:
            if self.opts.log:
                with self.opts.log.open("a", encoding="utf8") as f:
                    print(json.dumps(entry, separators=(",", ":")), file=f)
            elif not self.opts.quiet:
                print(entry["status"], entry["path"], entry["bytes"], flush=True)


class Handler(BaseHTTPRequestHandler):
    protocol_version = "HTTP/1.1"

    def log_message(self, fmt, *args):
        pass

    def do_GET(self):
        self.opts = self.server.traffic.opts
        self.entry = dict(utc=datetime.now(timezone.utc).isoformat(), method=self.command,
                          path=urlsplit(self.path).path, encoding=self.headers.get("Accept-Encoding"),
                          range=self.headers.get("Range"), if_range=self.headers.get("If-Range"),
                          if_none_match=self.headers.get("If-None-Match"),
                          if_modified_since=self.headers.get("If-Modified-Since"), bytes=0)
        try:
            self.send_file()
        except (BrokenPipeError, ConnectionResetError, ssl.SSLEOFError):
            self.entry["aborted"] = True
            self.close_connection = True
        finally:
            self.entry.setdefault("status", 0)
            self.server.traffic.record(self.entry)

    do_HEAD = do_GET

    def respond(self, status, headers):
        headers = {**ISOLATION, **headers}
        self.entry.update(status=status, headers=headers)
        self.send_response(status)
        for k, v in headers.items():
            self.send_header(k, str(v))
        self.end_headers()

    def failure(self, status, **more):
        body = (str(status) + " " + self.responses[status][0] + "\n").encode()
        self.respond(status, {"Cache-Control": "no-store", "Content-Type": "text/plain; charset=utf-8",
                              "Content-Security-Policy": "default-src 'none'", "Content-Length":len(body), **more})
        if self.command == "GET":
            self.wfile.write(body)
            self.entry["bytes"] = len(body)

    def send_file(self):
        path = unquote(self.entry["path"])
        if not path.startswith(self.opts.prefix):
            return self.failure(404)
        key = path[len(self.opts.prefix):] or "index.html"
        entry = key == "index.html"
        if not entry and not re.fullmatch(r"r/[a-f0-9]{64}/(?:[A-Za-z0-9_-][\w.-]*/)*[A-Za-z0-9_-][\w.-]*", key, re.ASCII):
            return self.failure(404)
        if key.endswith(".gz"):
            return self.failure(404)
        root = self.opts.root.resolve()
        file = (root / key).resolve()
        if root not in file.parents or not file.is_file():
            return self.failure(404)
        sidecar = Path(str(file)+".gz")
        coding = choose_encoding(self.headers.get("Accept-Encoding", ""), sidecar.is_file() and not sidecar.is_symlink())
        if coding is None:
            return self.failure(406)
        if not entry:
            number, rejected = self.server.traffic.limit()
            self.entry["asset_number"] = number
            if rejected:
                extra = {} if self.opts.retry_after is None else {"Retry-After": self.opts.retry_after}
                return self.failure(self.opts.status, **extra)
        try:
            stream = (sidecar if coding=="gzip" else file).open("rb")
        except OSError:
            return self.failure(404)
        with stream:
            st = os.fstat(stream.fileno())
            size = st.st_size
            modified = formatdate(st.st_mtime, usegmt=True)
            salt = self.opts.validator if getattr(self.opts,'validator_file',file.name)==file.name else ''
            digest = sha256(salt.encode())
            while chunk := stream.read(256 * 1024):
                digest.update(chunk)
            stream.seek(0)
            tag = '"' + digest.hexdigest() + '"'
            headers = {"Content-Type": TYPES.get(file.suffix, "application/octet-stream"),
                       "Vary":"Accept-Encoding", "ETag":tag, "Last-Modified":modified,
                       "Accept-Ranges":"bytes", "Cache-Control":"no-cache" if entry else "public, max-age=31536000, immutable"}
            if coding == "gzip":
                headers["Content-Encoding"] = "gzip"
            if entry:
                body = stream.read()
                headers["Content-Security-Policy"] = csp(gzip.decompress(body) if coding == "gzip" else body)
            match = self.headers.get("If-None-Match")
            if ((match and any(t.strip().removeprefix("W/") in ("*", tag) for t in match.split(","))) or
                    (not match and self.headers.get("If-Modified-Since") == modified)):
                return self.respond(304, headers)
            interval = self.headers.get("Range")
            start, end, status = 0, size-1, 200
            if interval and self.headers.get("If-Range") in (None, tag, modified):
                try:
                    start, end = byte_range(interval, size)
                except ValueError:
                    return self.failure(416, **{"Content-Range":f"bytes */{size}"})
                status = 206
                headers["Content-Range"] = f"bytes {start}-{end}/{size}"
            remaining = end-start+1
            self.respond(status, {**headers, "Content-Length":remaining})
            if self.command == "GET":
                stream.seek(start)
                actual = sha256()
                while remaining:
                    block = stream.read(min(remaining, 256*1024))
                    if not block:
                        self.entry["aborted"] = True
                        self.close_connection = True
                        break
                    self.wfile.write(block)
                    actual.update(block)
                    self.entry["bytes"] += len(block)
                    remaining -= len(block)
                self.entry["sha256"] = actual.hexdigest()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=ROOT)
    parser.add_argument("--host", default="127.0.0.1")
    parser.add_argument("--port", type=int, default=8080)
    parser.add_argument("--prefix", default="/")
    parser.add_argument("--cert", type=Path)
    parser.add_argument("--key", type=Path)
    parser.add_argument("--log", type=Path, help="Append JSON lines without cookies or query strings")
    parser.add_argument("--quiet", action="store_true")
    parser.add_argument("--validator", default="", help="Salt the ETag for local validator-change tests")
    parser.add_argument("--refuse", default="", help="Comma-separated asset request numbers starting at one")
    parser.add_argument("--status", choices=(429,503), type=int, default=429)
    parser.add_argument("--retry-after", type=int)
    parser.add_argument("--burst", type=int, default=0, help="Maximum accepted asset requests per window")
    parser.add_argument("--window", type=float, default=1.0, help="Seconds in a sliding request window")
    opts = parser.parse_args()
    if not (opts.root/"index.html").is_file() or not (opts.root/"r").is_dir():
        parser.error("Expected an exported game folder with index.html and r/")
    if not opts.prefix.startswith("/") or not opts.prefix.endswith("/"):
        parser.error("The path prefix must begin and end with /")
    if bool(opts.cert) != bool(opts.key):
        parser.error("Specify both --cert and --key")
    if opts.window <= 0 or opts.burst < 0 or (opts.retry_after is not None and opts.retry_after < 0):
        parser.error("Invalid local simulation parameters")
    if (opts.refuse or opts.burst) and opts.host not in ("127.0.0.1","localhost"):
        parser.error("Refusals are limited to loopback tests")
    if opts.log:
        opts.log.parent.mkdir(parents=True, exist_ok=True)
    with ThreadingHTTPServer((opts.host,opts.port),Handler) as server:
        server.traffic = Traffic(opts)
        if opts.cert:
            context = ssl.SSLContext(ssl.PROTOCOL_TLS_SERVER)
            context.load_cert_chain(opts.cert,opts.key)
            server.socket = context.wrap_socket(server.socket,server_side=True)
        print(f"{'https' if opts.cert else 'http'}://{opts.host}:{server.server_port}{opts.prefix}",flush=True)
        try:
            server.serve_forever()
        except KeyboardInterrupt:
            pass


if __name__ == "__main__":
    main()
