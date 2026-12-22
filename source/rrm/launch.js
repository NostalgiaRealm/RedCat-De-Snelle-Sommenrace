// The two launchers construct child process requests and wait for each one.
// Run those decisions synchronously and let the web host await their results.
// Never pass a game command line to a real process or a browser URL.
import {createMachine} from '../host/runtime.js';

const key = path => path.replace(/^[a-z]:[\\/]/i,'').replace(/\\/g,'/').toLowerCase();
const drive = 'D:\\';
const noop = () => 0;

export async function route(program, ctx, arg) {
  const {files,vfs,profiles} = ctx;
  const media = ctx.media || files?.index?.media;
  if (!media) throw Error('RedCat: ontbrekende medialijst');
  const m = await createMachine(program,{files,vfs,profiles});
  const get = p => m.view.getUint32(p,true);
  const put = (p,v) => m.view.setUint32(p,v,true);
  const str = p => p ? m.cstr(p) : '';
  const cdecl = (addr,fn=noop) => m.hook(addr,0,esp => fn(n => get(esp + n * 4)) ?? 0);
  const api = (name,n,fn) => m.api('KERNEL32.DLL!' + name,n,fn);
  const result = {target:'exit',args:'',movie:'',calls:[]};

  if (program === 'movie') {
    // The guest opens the source by its CD name and tests the first three
    // bytes. These signatures are the exact prefixes of the four disc files.
    const path = key(arg);
    const signature = {
      'rrrdata/intro.mov':'SMK','rrrdata/intro.avi':'RIF',
      'rttmenu/shelltro.mov':'SMK','rttmenu/shelltro.avi':'RIF'
    }[path];
    result.target = 'skip';
    const name = m.heap.alloc(512,true);
    m.writeCStr(name,arg,512);
    cdecl(0x41f4c6,a => key(str(a(1))) === path && media[path] && signature ? 1 : 0);
    cdecl(0x41f3be,a => {
      if (a(2) * a(3) !== 3 || a(4) !== 1) return 0;
      for (let i=0;i<3;i++) m.u8[a(1) + i] = signature.charCodeAt(i);
      return a(3);
    });
    cdecl(0x41f368);
    cdecl(0x4056d0);
    cdecl(0x40584a,a => Number(m.vfs.iniGet('movie.ini',str(a(1)),str(a(2)))) || 0);
    cdecl(0x4015a6);
    // Enumerate the DirectDraw display modes the original player asks for.
    cdecl(0x401160,() => {
      put(0x437da0,5);
      [320,240,8, 320,200,16, 640,480,8, 640,480,16].forEach((v,i) => put(0x437da8 + i*4,v));
    });
    // The browser supplies the window, frame decoding and end-of-stream.
    for (const va of [0x401e18,0x403f60,0x4010f0,0x40a0e0,0x41e730,0x41e760,0x40a088,0x406d14,0x40173e]) cdecl(va);
    function play(format, ptr) {
      const file = key(str(ptr));
      result.target = 'play';
      result.args = file.slice(file.lastIndexOf('/') + 1,file.lastIndexOf('.'));
      result.format = format;
      result.movie = str(ptr);
      return 1;
    }
    cdecl(0x40a616,a => play('smk',a(1)));
    cdecl(0x41e4e0,a => play('avi',a(2)));
    result.status = m.call(0x401400,[1,0,name,1]);
    result.mode = get(0x4383a8) | 0;
    return result;
  }

  if (program !== 'redcat' && program !== 'motor') throw Error('RedCat: onbekend startprogramma');
  const motor = program === 'motor';
  const {first = true, code = 0} = arg || {};
  // A virtual drive exposes just the files in the disc inventory.
  api('GetLogicalDriveStringsA',2,(n,p) => m.writeCStr(p,drive + '\0',n));
  api('CreateFileA',7,p => media[key(str(p))] ? 1 : -1);
  api('CloseHandle',1,() => 1);
  api('SetCurrentDirectoryA',1,() => 1);
  cdecl(motor ? 0x401c1e : 0x401c2e,a => {
    const path = str(a(2)) + str(a(3)) + '\\' + str(a(4)) + str(a(5));
    m.writeCStr(a(1),path,260);
    return a(1);
  });
  cdecl(motor ? 0x4055e6 : 0x405fa6,a => {
    m.writeCStr(a(1),m.host.gameDir,a(2));
    return a(1);
  });
  cdecl(motor ? 0x401acb : 0x401cbf,a => {
    let i = 3;
    return m.writeCStr(a(1),str(a(3)).replace(/%s/g,() => str(a(++i))),a(2));
  });
  cdecl(motor ? 0x405701 : 0x4060c1,a => {
    const file = str(a(2)), args = str(get(a(3) + 4));
    result.calls.push({file,args});
    switch (key(file)) {
      case 'rcmovie.dat': result.movie = args; break;
      case 'rttmenu.dat':
        result.target = 'shell';
        result.args = args;
        return code;
      case 'motor.exe': result.target = 'motor'; result.args = args; break;
      case 'rrm.exe': result.target = 'rrm'; result.args = args; break;
      default: throw Error('RedCat: onbekend programma ' + file);
    }
    return 0;
  });
  cdecl(motor ? 0x401530 : 0x401550,() => { result.target = 'web'; });
  if (motor) {
    // Run WinMain up to the named event wait. On the web the calling scene
    // retains ownership until RRM returns to the shell.
    cdecl(0x401a79,a => m.writeCStr(a(1),String(a(3) | 0),100));
    api('CreateEventA',4,(_sa,_manual,_state,name) => { result.event = str(name); return 1; });
    api('WaitForSingleObject',2,noop);
    m.api('GDI32.DLL!GetStockObject',1,() => 1);
    m.api('USER32.DLL!RegisterClassExA',1,() => 1);
    m.api('USER32.DLL!SendMessageA',4,noop);
    m.api('USER32.DLL!TranslateAcceleratorA',3,noop);
    let polls = 0;
    m.api('USER32.DLL!PeekMessageA',5,p => {
      if (!polls++) return 0;
      put(p+4,0x12);
      put(p+8,0);
      return 1;
    });
    result.status = m.call(0x401730,[1,0,0,1]);
  } else {
    cdecl(0x401a76,a => media[key(str(a(1)))] ? 1 : 0);
    cdecl(0x401a00);
    m.call(0x4011f0);
    result.status = m.call(0x401570,[Number(first)]);
    if (code === 0xff) result.target = 'exit';
  }
  return result;
}
