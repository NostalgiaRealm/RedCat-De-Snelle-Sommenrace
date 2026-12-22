#!/usr/bin/env python3
"""Rehearse a same-origin RedCat update on a private HTTPS loopback server."""
import argparse
import base64
import datetime as dt
import gzip
from hashlib import sha256
from http.client import HTTPSConnection
from http.server import ThreadingHTTPServer
import json
import os
from pathlib import Path
import re
import shutil
import ssl
import subprocess
import sys
import threading
import time

sys.dont_write_bytecode = True
from serve import Handler, Traffic

TOOLS = Path(__file__).resolve().parent
PROJECT = TOOLS.parents[1]
HOST = "games.nostalgiarealm.com"
PREFIX = "/redcatsommenrace/"
ADDRESS = "https://" + HOST + PREFIX


def require(ok, message):
    if not ok:
        raise ValueError(message)


def dump(path, obj):
    path.write_text(json.dumps(obj, indent=2, ensure_ascii=False)+"\n", encoding="utf8")


def pin(body):
    return [len(body), sha256(body).hexdigest()]


def read(root):
    html = (root/"index.html").read_bytes()
    marker = re.search(rb'<meta name="redcat-build" content="([a-f0-9]{64})">',html)
    require(marker, "Expected RedCat web export")
    key = marker[1].decode()
    require(("./r/"+key+"/").encode() in html, "Bootstrap differs from entry marker")
    return html,key,root/"r"/key


def validate(root):
    html,key,runtime = read(root)
    main = pin((runtime/"main.js").read_bytes())
    index = (runtime/"game/index.json").read_bytes()
    for data in (main,pin(index)):
        require(json.dumps(data,separators=(",",":")).encode() in html, "Bootstrap byte pin mismatch")
    sizes = dict(json.loads(index)["sizes"])
    checked = 0
    for name,pair in sizes.items():
        require(all(re.fullmatch(r"[a-zA-Z0-9_-][\w.-]*",p,re.ASCII) for p in name.split("/")), "Bad game path")
        require(pin((runtime/"game"/name).read_bytes())==pair, "Game digest mismatch for "+name)
        checked += pair[0]
    sidecars = 0
    for folder in (runtime,root):
        paths = folder.rglob("*.gz") if folder==runtime else folder.glob("*.gz")
        for gz in paths:
            require(gzip.decompress(gz.read_bytes())==gz.with_suffix("").read_bytes(), "Stale "+gz.name)
            sidecars += 1
    return dict(build=key,html=pin(html),main=main,index=pin(index),
                game_files=len(sizes),verified_game_bytes=checked,sidecars=sidecars)


def replace_bytes(path,body):
    path.write_bytes(body)
    gz = path.with_name(path.name+".gz")
    if gz.exists():
        gz.write_bytes(gzip.compress(body,compresslevel=9,mtime=0))


def simulate(old):
    # This first release has no shipped predecessor. Give the predecessor a
    # visibly distinct title in its actual module, and update both launch pins.
    html,key,runtime = read(old)
    module = runtime/"main.js"
    original = module.read_bytes()
    changed = 'document.title += " (proefversie)";\n'.encode() + original
    replace_bytes(module,changed)
    previous = sha256(b"local previous\0"+key.encode()+sha256(changed).digest()).hexdigest()
    runtime.rename(runtime.with_name(previous))
    encode = lambda b: json.dumps(pin(b),separators=(",",":")).encode()
    html = html.replace(key.encode(),previous.encode()).replace(encode(original),encode(changed))
    replace_bytes(old/"index.html",html)


def prepare(args,private,evidence):
    old,new = private/"old",private/"candidate"
    for src,dst in ((args.previous or args.root,old),(args.root,new)):
        require(src.is_dir() and src.resolve() not in private.resolve().parents, "Separate input from test output")
        shutil.copytree(src,dst,copy_function=shutil.copy2)
    if not args.previous:
        simulate(old)
    before,after = validate(old),validate(new)
    require(before["build"]!=after["build"] and before["main"]!=after["main"], "Need two distinct release bundles")
    require(pin((args.root/"index.html").read_bytes())==after["html"],"Candidate entry changed")
    old_root = old / "r" / before["build"]
    retained = new / "r" / before["build"]
    if retained.exists():
        require(all((retained/f.relative_to(old_root)).read_bytes()==f.read_bytes()
                    for f in old_root.rglob("*") if f.is_file()),"Conflicting prior release")
    else:
        shutil.copytree(old_root,retained,copy_function=shutil.copy2)
    now = int(time.time())
    for name in ("intro.webm","etappe2.bin"):
        a,b = (root/"game"/name for root in (old_root,retained))
        require(not a.samefile(b) and pin(a.read_bytes())==pin(b.read_bytes()),"Retained bytes are not independent")
        os.utime(a,(now-120,now-120))
        # Deliberately change the movie. Preserve validators of the
        # hash-identical, independently copied sparse track archive.
        stamp = now-60 if name == 'intro.webm' else now-120
        os.utime(b,(stamp,stamp))
    for root,stamp in ((old,now-120),(new,now-60)):
        for path in root.glob("index.html*"):
            os.utime(path,(stamp,stamp))
    builds = dict(url=ADDRESS,simulated=not bool(args.previous),old=before,current=after)
    dump(evidence/"builds.json",builds)
    return old,new,builds


def certificate(private):
    key,cert = private/"key.pem",private/"server.pem"
    def openssl(*cmd, data=None):
        return subprocess.run(["openssl",*map(str,cmd)],input=data,stdout=subprocess.PIPE,check=True).stdout
    openssl("req","-x509","-newkey","ec","-pkeyopt","ec_paramgen_curve:prime256v1",
            "-sha256","-nodes","-days","1","-subj","/CN="+HOST,
            "-addext","subjectAltName=DNS:"+HOST+",IP:127.0.0.1",
            "-out",cert,"-keyout",key)
    public = openssl("x509","-in",cert,"-pubkey","-noout")
    der = openssl("pkey","-pubin","-outform","DER",data=public)
    spki = base64.b64encode(sha256(der).digest()).decode()
    context = ssl.SSLContext(ssl.PROTOCOL_TLS_SERVER)
    context.load_cert_chain(cert,key)
    key.unlink()
    return cert,spki,context


class Rehearsal(Traffic):
    def record(self,entry):
        entry["phase"] = self.phase
        super().record(entry)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=PROJECT/"dist/web")
    parser.add_argument("--previous", type=Path, help="Previous exported directory, otherwise simulate the predecessor")
    parser.add_argument("--out",type=Path,default=PROJECT/"work/upgrade"/dt.datetime.now(dt.timezone.utc).strftime("%Y%m%dT%H%M%SZ"))
    parser.add_argument("--transport-only",action="store_true",help="Verify both exports, HTTPS and validators without launching a browser")
    parser.add_argument("--channel", choices=("chromium","chrome"), default="chrome")
    parser.add_argument("--swiftshader",action="store_true")
    args = parser.parse_args()
    out = args.out.resolve()
    out.mkdir(parents=True,exist_ok=False)
    private,evidence = out/"private",out/"evidence"
    private.mkdir(mode=0o700)
    evidence.mkdir()
    print("Rehearsal",out,flush=True)
    old,new,builds = prepare(args,private,evidence)
    cert,spki,context = certificate(private)
    opts = argparse.Namespace(root=old,prefix=PREFIX,validator="previous",validator_file="intro.webm",refuse="",burst=0,
                              log=evidence/"wire.jsonl",quiet=True)
    traffic = Rehearsal(opts)
    traffic.phase = "preflight"
    with ThreadingHTTPServer(("127.0.0.1",0),Handler) as server:
        server.traffic = traffic
        server.socket = context.wrap_socket(server.socket,server_side=True)
        thread = threading.Thread(target=server.serve_forever,daemon=True)
        thread.start()
        port = str(server.server_port)
        probe = PREFIX+"r/"+builds["old"]["build"]+"/game/intro.webm"
        validators = []
        expected = (old/"r"/builds["old"]["build"]/"game/intro.webm").read_bytes()
        def verify(label):
            subprocess.run([sys.executable,"-B",TOOLS/"check.py","--root",opts.root,
                            "--ca-file",cert,"--url","https://127.0.0.1:"+port+PREFIX,
                            "--out",evidence/(label+".json")],check=True)
        def interval(status,tag=None):
            h = {"Accept-Encoding":"identity","Range":"bytes=17-127"}
            if tag:
                h["If-Range"] = tag
            conn = HTTPSConnection("127.0.0.1",int(port),context=ssl.create_default_context(cafile=str(cert)),timeout=15)
            try:
                conn.request("GET",probe,headers=h)
                with conn.getresponse() as r:
                    body = r.read()
                    require(r.status==status and body==(expected[17:128] if status==206 else expected),
                            "Unexpected If-Range response or bytes")
                    if status==206:
                        require(r.getheader("Content-Range")==f"bytes 17-127/{len(expected)}","Incorrect media interval")
                    validators.append(dict(path=probe,request=h,status=status,
                        headers={k:r.getheader(k) for k in ("ETag","Last-Modified","Content-Range","Content-Length")},
                        byte_match=True,body=pin(body)))
                    return r.getheader("ETag"),r.getheader("Last-Modified")
            finally:
                conn.close()

        def switch():
            traffic.phase = "switch"
            opts.root,opts.validator = new,"current"
            fresh,date = interval(206)
            require(fresh and fresh!=original and date!=modified, "Expected different validators for retained media")
            interval(206,fresh)
            interval(200,original)
            dump(evidence/"validators.json",validators)
            traffic.phase = "play-current"

        proc = None
        try:
            verify("previous-http")
            original,modified = interval(206)
            if args.transport_only:
                switch()
            else:
                traffic.phase = "play-previous"
                cmd = ["node",TOOLS/"upgrade.mjs",out,port,spki,args.channel]
                if args.swiftshader:
                    cmd.append("--swiftshader")
                proc = subprocess.Popen(cmd,stdout=subprocess.PIPE,stdin=subprocess.PIPE,text=True,bufsize=1)
                switched = False
                for line in proc.stdout:
                    if line.rstrip()=="SWITCH":
                        require(not switched,"Repeated switch")
                        switch()
                        switched = True
                        print("SWITCHED",file=proc.stdin,flush=True)
                    else:
                        print(line,end="",flush=True)
                require(proc.wait()==0 and switched, "Browser rehearsal failed. See evidence/")
            traffic.phase = "postflight"
            verify("current-http")
            print("Passed", "HTTPS checks only" if args.transport_only else "upgrade rehearsal", evidence)
        finally:
            if proc and proc.poll() is None:
                proc.terminate()
                proc.wait(timeout=10)
            server.shutdown()
            thread.join()


if __name__=="__main__":
    main()
