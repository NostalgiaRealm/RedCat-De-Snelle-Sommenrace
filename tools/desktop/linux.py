#!/usr/bin/env python3
"""Exercise the actual Linux tarball, one isolated desktop launch per run."""
import argparse
import ctypes as C
import json
import os
from pathlib import Path
import signal
import subprocess as sp
import sys
import tarfile
import time

from PIL import Image, ImageChops, ImageStat

from wine import Run, ROOT, STAMP, CLOCK, movie, require, sha, distance

PROGRAM = 'redcatsommenrace'
TOP = 'RedCat-De-Snelle-Sommenrace'


def prepare(archive, base, mode):
    identity = dict(tarball=archive.name, sha256=sha(archive))
    marker = base / 'linux-test.json'
    if marker.is_file():
        require(json.loads(marker.read_text()) == identity, 'Different build. Choose a new --out.')
        require(mode != 'create', 'Use a fresh --out for creation')
    else:
        require(mode == 'create', 'First create the test player in this folder')
        base.mkdir(mode=0o700, parents=True, exist_ok=True)
        require(not list(base.iterdir()), 'Use a new empty --out per package build')
        private = base / 'private'
        for name in ('home', 'run'):
            (private / name).mkdir(parents=True, mode=0o700)
        with tarfile.open(archive, 'r|gz') as f:
            for info in f:
                path = Path(info.name)
                require(not path.is_absolute() and '..' not in path.parts and path.parts[0] == TOP and
                        (info.isdir() or info.isfile()), 'Unexpected package member')
                dest = private / info.name
                if info.isdir():
                    dest.mkdir(parents=True, exist_ok=True)
                    continue
                dest.parent.mkdir(parents=True, exist_ok=True)
                with f.extractfile(info) as src, dest.open('xb') as out:
                    while data := src.read(1024*1024):
                        out.write(data)
                dest.chmod(info.mode & 0o777)
        (private / TOP).rename(private / 'app')
        require(os.access(private / 'app' / PROGRAM, os.X_OK), 'Expected an executable Linux launcher')
        marker.write_text(json.dumps(identity)+'\n')
    require(not (base / 'private').is_symlink(), 'Test directory cannot be a link')
    return identity


# Bare Xvfb has no window manager to assign keyboard focus or send a close
# message. These are the only two operations we need, both after a film match.
class XClient(C.Structure):
    _fields_ = [('type', C.c_int), ('serial', C.c_ulong), ('send', C.c_int),
                ('display', C.c_void_p), ('window', C.c_ulong), ('message', C.c_ulong),
                ('format', C.c_int), ('data', C.c_long*5), ('padding', C.c_long*24)]


def window_action(display, close=False):
    x = C.CDLL('libX11.so.6')
    X, W, U, I, P = C.c_void_p, C.c_ulong, C.c_uint, C.c_int, C.POINTER
    def declare(name, result, *args):
        f = getattr(x, name)
        f.restype, f.argtypes = result, args
        return f
    conn = declare('XOpenDisplay', X, C.c_char_p)(display.encode())
    require(conn, 'Private X display is unavailable')
    try:
        root = declare('XDefaultRootWindow', W, X)(conn)
        children, count = P(W)(), U()
        query = declare('XQueryTree', I, X, W, P(W), P(W), P(P(W)), P(U))
        geom = declare('XGetGeometry', I, X, W, P(W), P(I), P(I), P(U), P(U), P(U), P(U))
        require(query(conn, root, W(), W(), C.byref(children), count), 'Cannot query window geometry')
        candidates=[]
        for i in range(count.value):
            width, height = U(), U()
            if geom(conn, children[i], W(), I(), I(), width, height, U(), U()):
                if width.value >= 720 and height.value >= 500:
                    candidates.append(children[i])
        if count.value:
            declare('XFree', I, X)(children)
        require(candidates, 'No large desktop application window on private X display')
        win = candidates[-1]
        if close:
            atom = declare('XInternAtom', W, X, C.c_char_p, I)
            event = XClient(type=33, display=conn, window=win, message=atom(conn, b'WM_PROTOCOLS', 0), format=32)
            event.data[0] = atom(conn, b'WM_DELETE_WINDOW', 0)
            sent = declare('XSendEvent', I, X, W, I, C.c_long, P(XClient))
            require(sent(conn, win, 0, 0, event), 'Could not deliver close request')
        else:
            declare('XSetInputFocus', I, X, W, I, W)(conn, win, 2, 0)
        declare('XSync', I, X, I)(conn, 0)
    finally:
        declare('XCloseDisplay', I, X)(conn)


class Linux(Run):
    prepare = staticmethod(prepare)
    executable = PROGRAM

    def start(self):
        socket = '/tmp/.X11-unix/X'+self.display[1:]
        pulse = Path(os.environ['XDG_RUNTIME_DIR'])/'pulse/native'
        require(pulse.is_socket(), 'Expected a local PulseAudio or PipeWire server')
        env = dict(PATH='/usr/bin:/bin', LANG='C.UTF-8', DISPLAY=self.display, XAUTHORITY='/redcat/authority',
                   HOME='/redcat/home', XDG_RUNTIME_DIR='/redcat/run', XDG_SESSION_TYPE='x11',
                   PULSE_SERVER='unix:/tmp/sound', PULSE_SINK=self.sink, PULSE_SOURCE=self.sink+'.monitor',
                   LP_NUM_THREADS='2')
        command = ['./'+PROGRAM]
        if self.opts.mesa:
            env.update(LIBGL_ALWAYS_SOFTWARE='1', GALLIUM_DRIVER='llvmpipe')
            command.extend(['--enable-gpu', '--use-angle=gl', '--ignore-gpu-blocklist'])
        args = ['bwrap', '--die-with-parent', '--new-session', '--unshare-pid', '--unshare-net', '--clearenv',
                '--ro-bind', '/usr', '/usr', '--ro-bind', '/etc', '/etc', '--symlink', 'usr/lib', '/lib',
                '--symlink', 'usr/lib64', '/lib64', '--symlink', 'usr/bin', '/bin', '--proc', '/proc',
                '--dev', '/dev', '--tmpfs', '/tmp', '--ro-bind', socket, socket,
                '--ro-bind', pulse, '/tmp/sound', '--bind', self.private, '/redcat',
                '--ro-bind', self.private/'app', '/redcat/app', '--chdir', '/redcat/app']
        for k, v in env.items():
            args.extend(['--setenv',k,v])
        args.extend(command)
        self.report.update(settings=env, command=command, isolated=True, launched=STAMP())
        self.started=CLOCK()
        self.app=sp.Popen(args, stdout=(self.run / 'desktop.log').open('wb'), stderr=sp.STDOUT)
        self.update()

    def control_window(self, close=False):
        require(self.report.get('firstVisible'), 'No confirmed opening movie')
        self.report['inputs'].append(dict(time=STAMP(), commands=['WM_DELETE_WINDOW' if close else 'focus']))
        self.update()
        window_action(self.display, close)

    def form(self, name):
        self.center = super().form(name)
        return self.center

    def click(self, x, y):
        cx, cy, width = self.center
        px, py = round(cx+(x-320)*width/640), round(cy+(y-240)*width/640)
        self.input(f'mousemove {px} {py}', 'mouseclick 1', 'mousemove 20 20')

    def crop(self, region):
        x,y,w = self.center
        box = [round((y if i%2 else x)+(p-(240 if i%2 else 320))*w/640)
               for i,p in enumerate(region)]
        return self.grab().crop(tuple(box)).resize((160,64), Image.Resampling.BOX)

    def progress(self, new):
        self.click(87,341)
        self.form('chat')
        topics = self.crop((382,272,610,452))
        topics.save(self.run / 'topics.png')
        baseline = self.base / 'first-topics.png'
        if new:
            topics.save(baseline)
            self.click(345,290)
            self.form('chat')
            self.capture('conversation')
        else:
            delta = distance(topics, Image.open(baseline))
            self.report['topicDifference'] = delta
            require(delta > 1, 'Expected a different available topic list after saving a response')
        self.input('key Escape')
        self.form('main')
        self.click(240,390)
        self.form('players')
        self.click(56,212)
        self.form('sound')
        music = (215,44,392,220)
        sound = self.base/'music-off.png'
        if new:
            old = self.crop(music)
            self.click(301,108)
            time.sleep(.45)
            self.capture('music-off')
            off = self.crop(music)
            off.save(sound)
            delta = distance(old, off)
            self.report['musicChange'] = delta
            require(delta > .4, 'Music indicator did not change')
        else:
            delta = distance(self.crop(music), Image.open(sound))
            self.report['musicRestoreDifference'] = delta
            require(delta < 2, 'Different music option on restart')
        self.input('key Escape')
        self.form('main')

    def exercise(self):
        new = self.opts.case == 'create'
        drive = self.opts.case == 'drive'
        opening = movie(self.game, 'shelltro')
        clip = movie(self.game, 'intro') if drive else None
        self.prepare_display()
        self.start()
        self.wait_film('shelltro',opening)
        self.control_window()
        self.input('key e')
        self.form('new' if new else 'pick')
        if new:
            self.input('keydown Shift_L', 'key p', 'keyup Shift_L', 'key i', 'key p')
            self.capture('entered-Pip')
            self.click(134,266)
        self.input('key Return')
        self.form('main')
        self.progress(new)
        self.input('key Return')
        self.form('game')
        pip = self.crop((505,252,605,332))
        pip.save(self.run/'name-and-group.png')
        first = self.base / 'name-and-group.png'
        if new:
            first.write_bytes((self.run/'name-and-group.png').read_bytes())
        else:
            delta = distance(pip, Image.open(first))
            self.report['profileDifference'] = delta
            require(delta < 3, 'Name or group changed on restart')
        if drive:
            self.input('key Return')
            self.wait_film('intro',clip)
            self.input('key e')
            time.sleep(2.5)
            self.capture('briefing')
            self.input('key Return')
            time.sleep(self.opts.load_seconds)
            before = self.grab()
            self.capture('track',before)
            self.input('key e')
            self.input('keydown Up')
            time.sleep(5)
            self.capture('accelerating')
            self.input('keydown Left')
            time.sleep(.6)
            self.input('keyup Left')
            time.sleep(3)
            self.input('keyup Up')
            after = self.grab()
            self.capture('driving',after)
            movement = distance(before.crop((300,225,980,660)), after.crop((300,225,980,660)))
            self.report['trackDifference'] = movement
            require(movement>4, 'Driving did not change the road image')
            self.input('key Escape')
            time.sleep(.5)
            self.capture('confirm-quit')
            # Up twice reaches UFO in the race menu. J answers its question.
            self.input('key Up', 'key Up', 'key Return')
            time.sleep(.5)
            self.input('key j')
            time.sleep(2)
            self.capture('after-race')
            self.control_window(close=True)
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
        status=self.app.wait(timeout=30)
        self.report.update(exitCode=status, closed=STAMP())
        require(status==0, 'Nonzero exit '+str(status))

    def close(self):
        super().close()
        log=self.run/'desktop.log'
        if log.exists():
            lines=log.read_text(errors='replace').splitlines()
            self.report['diagnostics']=dict(fatals=sum('FATAL' in s for s in lines),sha256=sha(log))
            self.update()


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('tarball',type=Path)
    parser.add_argument('--out',type=Path,required=True,help='Private directory retained across these launches')
    parser.add_argument('--case',choices=['create','drive','resume'],required=True)
    parser.add_argument('--references',type=Path,default=ROOT/'work/shell')
    parser.add_argument('--timeout',type=float,default=35)
    parser.add_argument('--load-seconds',type=float,default=10)
    parser.add_argument('--mesa',action='store_true',help='Use Mesa llvmpipe with GL for the private Xvfb test only')
    opts=parser.parse_args()
    opts.zip=opts.tarball
    signal.signal(signal.SIGTERM, lambda *_:sys.exit(143))
    test=Linux(opts)
    try:
        test.exercise()
    except BaseException as e:
        test.report['error']=str(e)
        if test.xvfb and test.xvfb.poll() is None:
            test.capture('failure')
        raise
    finally:
        test.close()
    require(test.report['sound']['peak']>0,'Silent game monitor')
    print('Inspect the actual gameplay screenshots and private audio in', test.run)


if __name__ == '__main__':
    main()
