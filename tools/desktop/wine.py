#!/usr/bin/env python3
"""One actual portable ZIP launch in a private Wine prefix and Xvfb desktop.

The screen and sound workflow follows Bear's Imagine That! 1.0.5
(work/v105/windows/check.py) and the isolated RedCat reference runs.
No input, focus or resize command is sent before a physical desktop match.
"""
import argparse
import array
import datetime
import hashlib
import json
import math
import os
from pathlib import Path
import re
import secrets
import signal
import subprocess as sp
import time
import zipfile

from PIL import Image, ImageChops, ImageGrab, ImageStat

ROOT = Path(__file__).resolve().parents[2]
CLOCK = time.monotonic
STAMP = lambda: datetime.datetime.now(datetime.timezone.utc).isoformat(timespec='milliseconds')


def require(ok, message):
    if not ok:
        raise RuntimeError(message)


def sha(path):
    with path.open('rb') as f:
        return hashlib.file_digest(f, 'sha256').hexdigest()


def prepare(zip_path, base, mode):
    identity = {'zip': zip_path.name, 'sha256': sha(zip_path)}
    marker = base / 'wine-test.json'
    if not marker.exists():
        require(mode in ('cold', 'create'), 'Use create first to save Pip in this prefix')
        base.mkdir(mode=0o700, parents=True, exist_ok=True)
        require(not list(base.iterdir()), 'Use a new empty --out per package build')
        private = base / 'private'
        for name in ('app', 'home', 'run'):
            (private / name).mkdir(parents=True, mode=0o700)
        with zipfile.ZipFile(zip_path) as z:
            require('redcatsommenrace.exe' in z.namelist(), 'Expected RedCat Windows portable package')
            for name in z.namelist():
                require('..' not in Path(name).parts and not Path(name).is_absolute(), 'Unexpected ZIP path')
            z.extractall(private / 'app')
        marker.write_text(json.dumps(identity)+'\n')
    else:
        require(json.loads(marker.read_text()) == identity, 'Different build. Choose a new --out.')
    require(not (base / 'private').is_symlink(), 'Test directory cannot be a link')
    return identity


def movie(source, name):
    hits = list(source.rglob(name+'.webm'))
    require(len(hits) == 1, 'Expected one packaged '+name+'.webm')
    raw = sp.check_output(['ffmpeg', '-v', 'error', '-threads', '1', '-filter_threads', '1',
                           '-i', hits[0], '-t', '24', '-vf', 'fps=5,scale=48:30', '-pix_fmt', 'rgb24',
                           '-f', 'rawvideo', '-'], timeout=15)
    result = []
    for pos in range(0, len(raw), 4320):
        picture = Image.frombytes('RGB', (48, 30), raw[pos:pos+4320])
        if sum(ImageStat.Stat(picture).stddev) > 85:
            result.append((pos/4320/5, picture))
    require(result, 'No usable film references')
    return result


def distance(a, b):
    return sum(ImageChops.difference(a,b).resize((1,1),Image.Resampling.BOX).getpixel((0,0)))/3


def locate(image, samples, film, centers=None):
    # The border and title bar vary by Wine theme. Include offset candidates
    # without asking the window manager to move, activate or resize anything.
    shape = (48, 30) if film else (48, 36)
    best = (256, None, None)
    if centers is None:
        centers = [(x, y, w) for x, y0 in [(640, 450), (512, 384)]
                   for y in range(y0-8, y0+41, 12) for w in ([1008] if film else [966, 1016])]
    for x, y, w in centers:
        h = round(w * shape[1] / shape[0])
        box = (x-w//2, y-h//2, x+w//2, y+h//2)
        if min(box)<0 or box[2]>image.width or box[3]>image.height:
            continue
        small = image.resize(shape, Image.Resampling.BOX, box=box)
        if sum(ImageStat.Stat(small).stddev) < (70 if film else 48):
            continue
        for tag, ref in samples:
            error = distance(small, ref)
            if error < best[0]:
                best = (error, tag, (x, y, w))
    return best


def terminate(child):
    if child and child.poll() is None:
        child.terminate()
        try:
            child.wait(5)
        except sp.TimeoutExpired:
            child.kill()
            child.wait()


class Run:
    prepare = staticmethod(prepare)
    executable = 'redcatsommenrace.exe'

    def __init__(self, opts):
        self.opts = opts
        self.base = opts.out.resolve()
        os.umask(0o077)
        self.report = self.prepare(opts.zip.resolve(), self.base, opts.case)
        self.private = self.base / 'private'
        self.game = self.private / 'app/resources/game'
        self.run = self.base / 'runs' / (STAMP().replace(':', '-')+'-'+opts.case)
        self.run.mkdir(parents=True)
        self.display = next(':'+str(d) for d in range(1620, 1760)
                            if not Path('/tmp/.X11-unix/X'+str(d)).exists()
                            and not Path('/tmp/.X'+str(d)+'-lock').exists())
        self.env = {**os.environ, 'DISPLAY':self.display, 'XAUTHORITY':str(self.private / 'authority')}
        self.report.update(case=opts.case, display=self.display, start=STAMP(), frames=[], inputs=[],
                           exeSha256=sha(self.private / 'app' / self.executable))
        self.app = self.xvfb = self.recorder = None
        self.module = self.started = None
        self.sink = 'redcat_test_'+secrets.token_hex(4)
        print(self.run, flush=True)

    def update(self):
        (self.run / 'result.json').write_text(json.dumps(self.report, indent=2)+'\n')

    def capture(self, label, image=None, **extra):
        if image is None:
            image = self.grab()
        frames = self.report['frames']
        when = STAMP()
        file = f"{len(frames):03}-{label}.png"
        seconds = round(CLOCK()-self.started, 3) if self.started else None
        image.save(self.run / file, compress_level=1)
        frames.append(dict(time=when, elapsed=seconds, name=file, sha256=sha(self.run / file), **extra))
        self.update()
        return file

    def grab(self):
        require(self.xvfb.poll() is None, 'X server closed')
        return ImageGrab.grab(xdisplay=self.display).convert('RGB')

    def input(self, *commands):
        require(self.report.get('firstVisible'), 'Refusing input before a visible opening film')
        require(self.xvfb.poll() is None and self.app.poll() is None, 'Window closed')
        self.report['inputs'].append(dict(time=STAMP(), commands=commands))
        self.update()
        sp.run(['xte', *commands], env=self.env, check=True, timeout=6)
        time.sleep(0.25)

    def prepare_display(self):
        auth = self.private / 'authority'
        os.environ['XAUTHORITY'] = str(auth)  # ImageGrab and XOpenDisplay run in this process
        auth.write_bytes(b'')
        sp.run(['xauth', '-f', auth, 'add', self.display, '.', secrets.token_hex(16)], check=True)
        self.xvfb = sp.Popen(['Xvfb', self.display, '-auth', auth, '-screen', '0', '1280x900x24',
                              '-nolisten', 'tcp', '-noreset'], stderr=(self.run / 'xvfb.log').open('wb'))
        for _ in range(40):
            if sp.run(['xdpyinfo'], env=self.env, stdout=sp.DEVNULL, stderr=sp.DEVNULL).returncode == 0:
                break
            time.sleep(.1)
        self.capture('desktop')
        self.module = sp.check_output(['pactl', 'load-module', 'module-null-sink',
                                       'sink_name='+self.sink], text=True, timeout=10).strip()
        require(self.module.isdigit(), 'No private PulseAudio sink')
        self.recorder = sp.Popen(['parec', '--device='+self.sink+'.monitor', '--channels=1', '--rate=16000',
                                  '--format=s16le', '--raw'], stdout=(self.run / 'monitor.pcm').open('wb'),
                                 stderr=(self.run / 'monitor.log').open('wb'))

    def start(self):
        # The child's filesystem contains the portable package, test data
        # and platform libraries. No game checkout, home or network access.
        path = '/redcat'
        socket = '/tmp/.X11-unix/X'+self.display[1:]
        pulse = Path(os.environ['XDG_RUNTIME_DIR'])/'pulse/native'
        require(pulse.is_socket(), 'Expected a local PulseAudio or PipeWire server')
        env = dict(PATH='/usr/bin:/bin', LANG='C.UTF-8', DISPLAY=self.display, XAUTHORITY=path+'/authority',
                   HOME=path+'/home', XDG_RUNTIME_DIR=path+'/run', XDG_SESSION_TYPE='x11',
                   WINEPREFIX=path+'/prefix', WINEARCH='win64', WINEDEBUG='warn+seh,err+all,fixme-all',
                   WINEDLLOVERRIDES='winemenubuilder.exe=d', PULSE_SERVER='unix:/tmp/sound',
                   PULSE_SINK=self.sink, PULSE_SOURCE=self.sink+'.monitor', CUPS_SERVER=path+'/no-printer',
                   LIBGL_ALWAYS_SOFTWARE='1', LP_NUM_THREADS='2')
        vk = '/usr/share/vulkan/icd.d/lvp_icd.x86_64.json'
        if self.opts.render_node:
            render = self.opts.render_node.resolve()
            require(re.fullmatch('/dev/dri/renderD[0-9]+', str(render)) and render.is_char_device(), 'Need a DRM render node')
            env.pop('LIBGL_ALWAYS_SOFTWARE')
            self.report['renderNode']=str(render)
        elif Path(vk).is_file():
            env.update(VK_ICD_FILENAMES=vk, VK_DRIVER_FILES=vk)
        args = ['bwrap', '--die-with-parent', '--new-session', '--unshare-pid', '--unshare-net', '--clearenv',
                '--ro-bind', '/usr', '/usr', '--ro-bind', '/etc', '/etc', '--symlink', 'usr/lib', '/lib',
                '--symlink', 'usr/lib64', '/lib64', '--symlink', 'usr/bin', '/bin', '--proc', '/proc',
                '--dev', '/dev', '--tmpfs', '/tmp', '--ro-bind', socket, socket,
                '--ro-bind', pulse, '/tmp/sound', '--bind', self.private, path, '--chdir', path+'/app']
        if self.opts.render_node:
            args.extend(['--dev-bind', str(render), str(render), '--ro-bind', '/sys', '/sys'])
        for k, v in env.items():
            args.extend(['--setenv', k, v])
        args.extend(['/bin/sh', '-eu', '-c', '''
wine --version > /redcat/wine-version.txt
if [ ! -f /redcat/initialized ]; then
    wineboot -i > /redcat/init.log 2>&1
    wineserver -w
    touch /redcat/initialized
fi
date -u +%FT%T.%3NZ > /redcat/launched
exec wine redcatsommenrace.exe
'''])
        marker = self.private / 'launched'
        marker.unlink(missing_ok=True)
        self.report.update(settings=env, command='wine redcatsommenrace.exe', isolated=True)
        self.update()
        self.app = sp.Popen(args, stdout=(self.run / 'wine.log').open('wb'), stderr=sp.STDOUT)
        limit = CLOCK()+100
        while not marker.is_file() or marker.stat().st_size == 0:
            require(CLOCK()<limit and self.app.poll() is None, 'Wine initialization failed. Inspect init.log and wine.log')
            time.sleep(.05)
        self.started = CLOCK()
        self.report.update(wine=(self.private / 'wine-version.txt').read_text().strip(),
                           launched=marker.read_text().strip())
        self.update()

    def wait_film(self, name, frames):
        before = name == 'shelltro'
        deadline = CLOCK()+self.opts.timeout
        matched = []
        while CLOCK()<deadline:
            img = self.grab()
            error, timestamp, geometry = locate(img, frames, True)
            file = self.capture(name, img, movieError=round(error, 2), referenceSecond=timestamp, geometry=geometry)
            require(self.app.poll() is None, 'App exited during film startup')
            if error < 16:
                matched.append(file)
                if len(matched) >= 2:
                    if before:
                        self.report['firstVisible'] = matched[0]
                    self.report[name+'Matches'] = matched
                    print('Verified two desktop samples of', name, matched, flush=True)
                    self.update()
                    return
            time.sleep(.35)
        raise TimeoutError('No verified opening frames for '+name)

    def form(self, name):
        samples = [(name, Image.open(self.opts.references/(name+'.ppm')).convert('RGB').resize(
            (48, 36), Image.Resampling.BOX))]
        end = CLOCK()+25
        while CLOCK()<end:
            time.sleep(.22)
            image = self.grab()
            error, _, geometry = locate(image, samples, False)
            if error < 22:
                self.capture(name, image, formError=round(error, 2), geometry=geometry)
                return geometry
            require(self.app.poll() is None, 'App closed before '+name)
        self.capture('missing-'+name)
        raise TimeoutError('Form did not appear: '+name)

    def drive(self, clip):
        self.input('key Return')
        self.wait_film('intro', clip)
        self.input('key e')
        time.sleep(2.5)
        self.capture('briefing')
        self.input('key Return')
        time.sleep(self.opts.load_seconds)
        before=self.grab()
        self.capture('track',before)
        require(sum(ImageStat.Stat(before.crop((300,225,980,660))).stddev)>60,'No track visible')
        self.input('key e')
        self.input('key F11')
        time.sleep(1)
        self.capture('fullscreen')
        self.input('keydown Up')
        time.sleep(5)
        self.capture('racing')
        self.input('keydown Left')
        time.sleep(.5)
        self.input('keyup Left')
        time.sleep(3)
        self.input('keyup Up')
        road=self.grab()
        self.capture('road',road)
        diff=distance(before.crop((300,225,980,660)), road.crop((300,225,980,660)))
        self.report['trackDifference']=diff
        require(diff>4, 'Driving did not change the road image')
        # Check the prompt in the same display mode as the driving sample.
        # Also resize while paused and capture the windowed result.
        self.input('key Escape')
        time.sleep(2)
        self.capture('confirm-quit')
        self.input('key F11')
        time.sleep(2)
        self.capture('windowed')
        # Up twice reaches UFO in the race menu. J answers its question.
        self.input('key Up', 'key Up', 'key Return')
        time.sleep(1)
        self.input('key j')
        time.sleep(6)
        self.capture('after-race')
        self.input('keydown Alt_L', 'key F4', 'keyup Alt_L')

    def exercise(self):
        opening = movie(self.game, 'shelltro')
        mode = self.opts.case
        clip = movie(self.game, 'intro') if mode == 'drive' else None
        self.prepare_display()
        self.start()
        self.wait_film('shelltro', opening)
        if mode == 'cold':
            self.input('keydown Alt_L', 'key F4', 'keyup Alt_L')
        else:
            self.input('key e')
            self.form('new' if mode=='create' else 'pick')
            if mode == 'create':
                self.input('keydown Shift_L', 'key p', 'keyup Shift_L', 'key i', 'key p')
                self.capture('entered-Pip')
            self.input('key Return')
            self.form('main')
            self.input('key Return')
            self.form('game')
            if mode == 'drive':
                self.drive(clip)
            else:
                self.input('key Escape')
                cx,cy,w = self.form('main')
                self.input('key e')  # Allow the greeting to finish before pressing Stop.
                px, py = round(cx-252*w/640), round(cy-185*w/640)
                self.input(f'mousemove {px} {py}', 'usleep 150000', 'mouseclick 1', 'mousemove 20 20')
                cx,cy,w = self.form('exit')
                time.sleep(.8)
                px, py = round(cx-138*w/640), round(cy+162*w/640)
                self.input(f'mousemove {px} {py}', 'usleep 180000', 'mouseclick 1')
        status = self.app.wait(timeout=45)
        self.report.update(exitCode=status, closed=STAMP())
        require(status == 0, 'Nonzero exit '+str(status))

    def close(self):
        for p in (self.app, self.recorder, self.xvfb):
            terminate(p)
        if self.module:
            sp.run(['pactl', 'unload-module', self.module], timeout=10)
        audio = self.run/'monitor.pcm'
        if audio.exists():
            pcm = array.array('h')
            with audio.open('rb') as data:
                pcm.fromfile(data, audio.stat().st_size//2)
            rms = math.sqrt(sum(x*x for x in pcm)/max(1,len(pcm)))
            self.report['sound'] = dict(rate=16000, frames=len(pcm), rms=round(rms,2),
                                        peak=max(map(abs, pcm),default=0), sha256=sha(audio))
        log = self.run/'wine.log'
        if log.exists():
            lines = log.read_text(errors='replace').splitlines()
            self.report['diagnostics'] = dict(
                gpuFailures=sum(bool(re.search('gpu.*(exited|crash|failed|fatal)', line, re.I)) for line in lines),
                fatals=sum('FATAL' in line for line in lines), sha256=sha(log))
        self.report.update(end=STAMP())
        self.update()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('zip', type=Path)
    parser.add_argument('--out', type=Path, required=True, help='Private test directory for this exact ZIP')
    parser.add_argument('--case', choices=['cold','create','resume','drive'], required=True)
    parser.add_argument('--references', type=Path, default=ROOT/'work/shell', help='PPM frames from tools/shell/check-display.mjs')
    parser.add_argument('--render-node',type=Path,help='Allow one DRM render node for Vulkan and read-only sysfs')
    parser.add_argument('--timeout', type=float, default=35, help='Seconds to wait for the real opening movie')
    parser.add_argument('--load-seconds', type=float, default=10, help='Time for first race loading before F11')
    opts=parser.parse_args()
    require(opts.timeout > 0 and opts.load_seconds > 0, 'Expected positive timeout')
    signal.signal(signal.SIGTERM, lambda *_: sys.exit(143))
    run = Run(opts)
    try:
        run.exercise()
    except BaseException as e:
        run.report['error'] = str(e)
        if run.xvfb and run.xvfb.poll() is None:
            run.capture('failure')
        raise
    finally:
        run.close()
    print('Inspect the actual screenshots, sound and diagnostics in', run.run)


if __name__ == '__main__':
    main()
