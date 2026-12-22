"""Sample the unmodified app on a fresh macOS runner. Review the pictures separately."""
from datetime import datetime, timezone
from pathlib import Path
import json
import os
import platform
import subprocess
import time

def utc():
    return datetime.now(timezone.utc).isoformat()

def run(*args):
    subprocess.run(args, check=True, timeout=60)

out = Path("evidence")
out.mkdir()
run("ditto", "-x", "-k", "package.zip", "unpacked")
app = Path("unpacked/RedCat Sommenrace.app").resolve()
exe = app / "Contents/MacOS/RedCat Sommenrace"
run("codesign", "--verify", "--deep", "--strict", "--verbose=2", app)
arches = subprocess.check_output(["lipo", "-archs", exe], text=True, timeout=15).split()
if arches != [platform.machine()]:
    raise SystemExit(f"Wrong slice for {platform.machine()}: {arches}")
profile = Path("test-profile").resolve()
profile.mkdir()
data = dict(os=platform.mac_ver()[0], arch=platform.machine(), start=utc(), frames=[])
t0 = time.monotonic()
with open("application.log", "wb") as log:
    proc = subprocess.Popen([exe], cwd=exe.parent, env=dict(os.environ, REDCAT_USER_DATA=str(profile)),
                            stdout=log, stderr=subprocess.STDOUT)
    try:
        # The whole virtual desktop stays untouched until the last sample.
        for sec in (1, 2, 3, 5, 8, 12, 17, 24):
            time.sleep(max(0, sec - (time.monotonic()-t0)))
            if proc.poll() is not None:
                break
            frame = out / f"desktop-{sec:02}.png"
            record = dict(time=utc(), elapsed=round(time.monotonic()-t0, 3), file=frame.name)
            shot = subprocess.run(["screencapture", "-x", "-t", "png", "-m", frame], timeout=6)
            record.update(status=shot.returncode, bytes=frame.stat().st_size if frame.exists() else 0)
            data["frames"].append(record)
            print(record, flush=True)
    finally:
        data["runningAtEnd"] = proc.poll() is None
        if data["runningAtEnd"]:
            proc.terminate()
            try:
                proc.wait(timeout=8)
            except subprocess.TimeoutExpired:
                proc.kill()
                proc.wait(timeout=8)
        data.update(exit=proc.returncode, end=utc())
        (out / "result.json").write_text(json.dumps(data, indent=2)+"\n")
if not data["runningAtEnd"] or sum(r["bytes"] > 0 and not r["status"] for r in data["frames"]) < 2:
    raise SystemExit("Check app startup and the availability of the desktop capture service")
