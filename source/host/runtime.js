import { Machine } from './machine.js';
import { installWin32, VirtualClock } from './win32.js';
import { installEh } from './eh.js';
import { Vfs } from './vfs.js';
import { edition } from '../edition.js';

const modules = { shell:'RTTMenu.dat', rrm:'rrm.exe', spel:'spel.dat', motor:'motor.exe',
  redcat:'Redcat.exe', inet:'Inet.exe', movie:'RCMovie.dat' };

export async function createMachine(slug, host = {}) {
  const load = async ext => {
    const file = slug + '.' + ext;
    if (host.files?.get) return host.files.get('runtime', file);
    const fs = await import('node:fs/promises');
    return fs.readFile(new URL('../../public/game/' + file, import.meta.url));
  };
  const [meta, wasm, codeMap] = await Promise.all(['meta.json','wasm','codemap.bin'].map(load));
  const m = new Machine(JSON.parse(new TextDecoder().decode(meta)));
  await m.instantiate(wasm, codeMap);
  m.host = host;
  m.vfs = host.vfs ||= new Vfs();
  host.screen ||= { width:640, height:480, bits:16 };
  host.clock ||= new VirtualClock();
  host.onMessageBox ||= (title, text) => (host.notify || console.warn)(title + ' — ' + text);
  host.log ||= console.log;
  host.profiles ||= [];
  host.moduleName = modules[slug];
  host.cmdLine ||= host.moduleName;
  host.gameDir = edition.gameDir;
  host.winFiles = m.vfs;
  if (['rrm','motor','spel'].includes(slug)) {
    host.gameDir += '\\RRRDATA';
    host.winFiles = m.vfs.inDirectory('rrrdata');
  }
  installWin32(m, host);
  m.heap = host.heap;
  installEh(m, host);
  return m;
}
