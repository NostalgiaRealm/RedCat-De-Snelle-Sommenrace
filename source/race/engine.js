import { installDirectX } from '../host/directx.js';
import { installSound } from '../host/dsound.js';

export class Race {
  constructor(m) {
    this.m = m;
    this.host = m.host;
    installDirectX(m, m.host);
    installSound(m, m.host);
    // 43bcc0 leaves two words in the stack copy of the intro path
    // uninitialized. Its 43d6f0 call calculates them in the live slots.
    // Copy back the duration and current frame before the one initial
    // 43bd50 interpolation. With music off the stale duration can be 0,
    // trapping in the second IDIV at 43d1e3.
    const originalCamera = m.hook(0x43bd50,0,esp=>{
      originalCamera();
      const path=m.view.getInt32(esp+4,true);
      const local=m.view.getUint32(esp+8,true);
      for(let slot=0x504790;slot<0x504920;slot+=40){
        const read=addr=>m.view.getInt32(addr,true);
        if(!read(slot)||read(slot+4)!==1||read(slot+28)!==path)continue;
        m.view.setInt32(local+4,read(slot+8),true);
        m.view.setInt32(local+8,read(slot+12),true);
        break;
      }
      return m.call(0x43bd50,[path,local]);
    });
    // Pause and quit are blocking keyboard loops on Windows. The browser
    // returns to its event queue between arming and completing the dialog.
    m.hook(0x42c200,0,()=>{
      this.dialog = m.view.getUint32(0x5001ce,true);
      for(const timer of [8,9,10,0,3,11]) m.call(0x427a30,[timer]);
      this.host.onDialog?.(this.dialog);
      return 0;
    });
    // The global-key helper polls a key until release within the same
    // WinMain iteration. Report one physical edge there. Leave continuous
    // 486f00 driving input and the original finish delays intact.
    m.api('USER32.DLL!GetAsyncKeyState',1,vk=>{
      if(!m.host.input?.keyDown(vk)) return 0;
      if(vk===68||vk===77||vk===13||vk===27||vk===32) {
        const times=(this.polls[vk]||0)+1;
        this.polls[vk]=times;
        if(times>2 || (times>1&&(vk===68||vk===77||vk===13)))return 0;
      }
      return 0x8000;
    });
    this.polls=new Uint8Array(256);
    for (const [k,v] of Object.entries({resolution:3,focus:0,switch:0,restart:0})) {
      m.vfs.iniSet('rrrdata/raser.ini','PROGRAM',k,String(v));
    }
  }

  boot() {
    const {m,host} = this;
    const ready = new Error('WinMain');
    let argv;
    const remove = m.hook(0x43a900,16, esp => {
      argv = [m.u32[esp+4>>2],m.u32[esp+16>>2]];
      throw ready;
    });
    try { m.call(m.meta.entry); }
    catch (e) { if (e !== ready) throw e; }
    remove();
    if (!argv) throw new Error('No WinMain');
    m.esp = m.layout.STACK_TOP - 0x100;
    host.clock.advance(0.1);
    m.call(0x43a650, argv);
    m.call(0x42c600);
  }

  resume(quit=false) {
    if(!this.dialog) return;
    const {m}=this;
    if(quit && this.dialog===2) m.call(0x42c470,[4]);
    this.dialog=0;
    for(const timer of [8,9,10,0,3,11]) m.call(0x427aa0,[timer]);
    m.call(0x464b30,[],0x509578);
  }

  finish() {
    this.m.call(0x43a7b0);
    this.host.sounds?.stopAll();
  }

  tick(dt) {
    if(this.dialog) return true;
    this.polls.fill(0);
    const {m,host} = this;
    host.clock.advance(dt);
    m.call(0x42c2e0);
    m.call(0x42cc30);
    const quit = m.call(0x43a510);
    return !quit && !!m.u8[0x500192];
  }
}
