#!/usr/bin/env python3
"""Check an exported RedCat site using signed-out GETs with no redirects or automatic decoding.

Based on the shared Ports references/nginx/check-game-cache.py HTTP/1.1 checker.
Adds policy discovery, raw precompressed range comparisons, MIME and header checks,
validator tests, per-file receipts and a loopback option for independent hosting.
"""
import argparse
from datetime import datetime, timezone
import gzip
from hashlib import sha256
from http.client import HTTPConnection, HTTPSConnection, HTTPException
from io import BytesIO
import json
from pathlib import Path
import re
import ssl
import sys
import time
from urllib.parse import quote, urlsplit
import zlib

LIMIT = 64 * 1024 * 1024
HEADERS = ("Cache-Control", "Expires", "Content-Encoding", "Content-Range", "Content-Length",
           "Content-Type", "Accept-Ranges", "Vary", "ETag", "Last-Modified", "Age",
           "Cross-Origin-Opener-Policy", "Cross-Origin-Embedder-Policy", "Cross-Origin-Resource-Policy",
           "Content-Security-Policy", "X-Content-Type-Options", "Retry-After")
MIME = {".html":{"text/html"}, ".js":{"text/javascript","application/javascript"},
        ".wasm":{"application/wasm"}, ".bin":{"application/octet-stream"},
        ".png":{"image/png"}, ".webm":{"video/webm"}, ".json":{"application/json"}}
ROOT = Path(__file__).resolve().parents[2] / "dist/web"


def require(ok, message):
    if not ok:
        raise ValueError(message)


def read_limited(stream):
    data = stream.read(LIMIT+1)
    require(len(data) <= LIMIT, "File or response exceeds 64 MiB")
    return data


def load(file):
    with file.open("rb") as f:
        return read_limited(f)


def add_bytes(entry, kind, data):
    entry[kind+"_bytes"] = len(data)
    entry[kind+"_sha256"] = sha256(data).hexdigest()


def isolation(headers):
    for k, expected in (("Cross-Origin-Opener-Policy","same-origin"),
                        ("Cross-Origin-Embedder-Policy","require-corp"),
                        ("Cross-Origin-Resource-Policy","same-origin")):
        require(headers.get_all(k) == [expected], "Expected "+k+": "+expected)


def success(headers, suffix, entry, negotiated):
    isolation(headers)
    require(headers.get_content_type() in MIME[suffix], "Wrong media type for "+suffix)
    require("ETag" in headers or "Last-Modified" in headers, "Missing validator")
    control = ",".join(headers.get_all("Cache-Control", [])).lower()
    parts = {s.strip() for s in control.split(",")}
    ages = [int(s) for s in re.findall(r"(?:^|,)\s*max-age\s*=\s*(\d+)", control)]
    if entry:
        require(({"no-cache","no-store"} & parts or ages == [0]) and
                "immutable" not in parts and not any(ages), "Entry must revalidate")
    else:
        require("immutable" in parts and ages == [31536000] and not {"no-cache","no-store"} & parts,
                "Expected a one-year immutable asset")
    if negotiated:
        vary = {v.strip() for v in ",".join(headers.get_all("Vary",[])).lower().split(",")}
        require("accept-encoding" in vary, "Missing Vary: Accept-Encoding")


def get(args, report, key, accept, interval=None, if_range=None):
    url = urlsplit(args.url + quote(key,safe="/.-_"))
    item = dict(url=url.geturl(),accept_encoding=accept,range=interval,if_range=if_range)
    if report["requests"] and args.delay:
        time.sleep(args.delay)
    report["requests"].append(item)
    request = {"Accept-Encoding":accept}
    if interval:
        request["Range"] = interval
    if if_range:
        request["If-Range"] = if_range
    if url.scheme == "https":
        conn = HTTPSConnection(url.hostname,url.port,timeout=30,context=args.context)
    else:
        conn = HTTPConnection(url.hostname,url.port,timeout=30)
    try:
        conn.request("GET",url.path,headers=request)
        with conn.getresponse() as res:
            status, headers = res.status,res.headers
            item.update(status=status, headers={k:headers.get_all(k) for k in HEADERS if k in headers})
            raw = read_limited(res)
    finally:
        conn.close()
    add_bytes(item,"wire",raw)
    if "Content-Length" in headers or status == 206:
        require(headers.get_all("Content-Length")==[str(len(raw))], "Incorrect Content-Length")
    coding = ",".join(headers.get_all("Content-Encoding",["identity"])).strip().lower()
    require(coding=="identity" or coding==accept=="gzip","Unexpected encoding "+coding)
    decoded = raw
    if coding=="gzip" and status!=206:
        require(raw.startswith(b"\x1f\x8b"), "Plain body labelled gzip")
        with gzip.GzipFile(fileobj=BytesIO(raw)) as stream:
            decoded = read_limited(stream)
    if coding=="gzip" and status==206:
        item["fragment"] = "Raw gzip interval checked against the complete negotiated representation"
    else:
        add_bytes(item,"decoded",decoded)
    if status in (404,416):
        isolation(headers)
        require([v.strip().lower() for v in headers.get_all("Cache-Control",[])] == ["no-store"],
                "Expected exactly one Cache-Control: no-store")
        require("Expires" not in headers, "Unexpected Expires on error")
        if status==404:
            require("Content-Range" not in headers,"Unexpected Content-Range on 404")
    return status, headers, raw, decoded, coding, item


def check(args, report, name, full_only=False):
    file = args.root / name
    original = load(file)
    require(len(original)>=2 or full_only,"Need at least two bytes for a nonzero range")
    suffix = file.suffix
    require(suffix in MIME,"Unknown type "+suffix)
    entry = name=="index.html"
    key = "" if entry else name
    missing = file.with_name(file.stem+"-missing"+suffix)
    require(not missing.exists(),"Missing sibling actually exists")
    absent = missing.relative_to(args.root).as_posix()
    gz = Path(str(file)+".gz")
    has_gz = gz.is_file()
    sample = dict(path=name,sidecar=has_gz,whole_file_only=full_only)
    report["samples"].append(sample)
    add_bytes(sample,"export",original)

    def verify_match(item, data, wanted):
        item["byte_match"] = data == wanted
        require(item["byte_match"],"Body differs from export or requested interval")

    def get_range(accept, interval, validator=None):
        return get(args,report,key,accept,interval,validator)

    for accept in (("gzip",) if full_only else ("identity","gzip")):
        status,h,whole,data,coding,item = get(args,report,key,accept)
        require(status==200 and "Content-Range" not in h,"Expected complete HTTP 200")
        verify_match(item,data,original)
        if accept=="gzip" and has_gz and not args.dynamic_gzip:
            require(coding=="gzip","Expected gzip sidecar negotiation")
            item["sidecar_match"] = whole==load(gz)
            require(item["sidecar_match"],"Negotiated gzip bytes differ from sidecar")
        if suffix==".webm":
            require(coding=="identity","Seekable media must retain original offsets")
        success(h,suffix,entry,has_gz or coding=="gzip")
        if full_only:
            continue
        length = len(whole)
        start,end = min(19,length-1),min(514,length-1)
        interval = f"bytes={start}-{end}"
        require(start>0,"Expected a nonzero range")
        result = get_range(accept,interval)
        status,rh,raw,decoded,actual,item = result
        if status==200 and coding==actual=="gzip" and args.dynamic_gzip:
            require("Content-Range" not in rh,"Content-Range on full transfer")
            verify_match(item,decoded,original)
            item["fallback"] = "Dynamic gzip returned the complete representation"
        else:
            require(status==206,"Expected nonzero HTTP 206")
            selected = original if actual=="identity" else whole
            require(rh.get_all("Content-Range")==[f"bytes {start}-{end}/{len(selected)}"],
                    "Incorrect partial interval")
            verify_match(item,raw,selected[start:end+1])
        success(rh,suffix,entry,has_gz or actual=="gzip")
        require(get(args,report,absent,accept)[0]==404,"Expected actual 404 for absent sibling")
        status,rh,raw,decoded,actual,item = get_range(accept,f"bytes={length}-")
        if coding=="gzip" and args.dynamic_gzip and status==200:
            require(actual=="gzip" and "Content-Range" not in rh,"Unexpected 200 at EOF")
            success(rh,suffix,entry,True)
            verify_match(item,decoded,original)
            item["fallback"] = "Dynamic gzip returned complete 200 at EOF. Identity 416 required."
            continue
        if coding=="gzip" and status==206 and actual=="identity" and length<len(original):
            require(rh.get_all("Content-Range")==[f"bytes {length}-{len(original)-1}/{len(original)}"],
                    "Incorrect identity range after representation switch")
            verify_match(item,raw,original[length:])
            success(rh,suffix,entry,has_gz)
            length = len(original)
            status,rh,raw,decoded,actual,item = get_range(accept,f"bytes={length}-")
        require(status==416,"Expected actual 416 at EOF")
        require(rh.get_all("Content-Range")==[f"bytes */{length}"],"Incorrect 416 representation length")
        if suffix==".webm" and accept=="identity":
            validator = h.get("ETag")
            if not validator or validator.startswith("W/"):
                validator = h.get("Last-Modified")
            require(validator, "No usable media validator")
            status,rh,raw,_,_,item = get_range(accept,interval,validator)
            require(status==206 and rh.get_all("Content-Range")==[f"bytes {start}-{end}/{length}"],
                    "A matching If-Range should preserve the interval")
            success(rh,suffix,entry,False)
            verify_match(item,raw,original[start:end+1])
            status,rh,raw,_,_,item = get_range(accept,interval,'"redcat-previous-version"')
            require(status==200 and "Content-Range" not in rh, "A stale If-Range should return the full file")
            success(rh,suffix,entry,False)
            verify_match(item,raw,original)


def run(args, report):
    url = urlsplit(args.url)
    require(url.hostname and url.path.endswith("/") and url.username is None and
            "?" not in args.url and "#" not in args.url,"Use a signed-out base URL ending in /")
    local = url.hostname in ("localhost","127.0.0.1","::1")
    require(url.scheme=="https" or (url.scheme=="http" and local),"Use HTTPS or loopback HTTP")
    if args.delay is None:
        args.delay = 0 if local else .2
    require(args.delay>=0,"Negative delay")
    args.context = ssl.create_default_context(cafile=args.ca_file)
    html = load(args.root/"index.html").decode()
    match = re.search(r'<meta name="redcat-build" content="([a-f0-9]{64})">',html)
    require(match,"Missing export revision")
    report["build"] = match[1]
    base = "r/"+match[1]+"/"
    game = base+"game/"
    files = set(json.loads(load(args.root/game/"index.json"))["sizes"])
    inventory = {game+name for name in files} | {"index.html",base+"main.js",game+"index.json",game+"icon.png"}
    for key in inventory:
        require(all(re.fullmatch(r"[a-zA-Z0-9_-][\w.-]*",part,re.ASCII) for part in key.split("/")),
                "Invalid local path "+key)
    if args.asset:
        samples = args.asset
    else:
        samples = ["index.html",base+"main.js",game+"index.json",game+"icon.png"]
        for ext in (".bin",".wasm",".webm"):
            choices = [name for name in files if name.endswith(ext)]
            if choices:
                name = min(choices,key=lambda n:(not Path(str(args.root/(game+n))+".gz").exists(),
                                                   (args.root/(game+n)).stat().st_size,n))
                samples.append(game+name)
        nested = [n for n in files if "/" in n and n.endswith(".json")]
        if nested:
            samples.append(game+sorted(nested)[0])
    for key in samples:
        require(key in inventory,"Sample is not part of this release")
        check(args,report,key)
    if args.verify_all:
        for key in sorted(inventory-set(samples)):
            check(args,report,key,full_only=True)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=ROOT)
    parser.add_argument("--url", required=True, help="Base URL ending with a slash")
    parser.add_argument("--asset", action="append", help="Relative exported filename, repeat to select samples")
    parser.add_argument("--out", type=Path, help="New evidence JSON path, defaults to stdout")
    parser.add_argument("--ca-file", help="Trusted CA for staging")
    parser.add_argument("--delay", type=float, help="Minimum delay between GETs in seconds")
    parser.add_argument("--dynamic-gzip", action="store_true", help="Allow a server that compresses on the fly")
    parser.add_argument("--verify-all", action="store_true", help="Also compare every other runtime file once")
    args = parser.parse_args()
    if args.out:
        args.out.parent.mkdir(parents=True,exist_ok=True)
        if args.out.exists():
            parser.error("Use a new receipt path")
    report = dict(utc=datetime.now(timezone.utc).isoformat(),base=args.url,ok=False,samples=[],requests=[])
    try:
        run(args,report)
        report["ok"] = True
    except (OSError,ValueError,TypeError,KeyError,EOFError,HTTPException,zlib.error) as error:
        report["error"] = str(error)
    text = json.dumps(report,indent=2)+"\n"
    if args.out:
        with args.out.open("x", encoding="utf8") as f:
            f.write(text)
        print(report.get("error","OK"), len(report["requests"]), "GETs,", args.out)
    else:
        sys.stdout.write(text)
    return 0 if report["ok"] else 1


if __name__=="__main__":
    sys.exit(main())
