// Host boundary for the translated RTTMenu.dat. Each synchronous menu handler
// receives a real control ID. At the next poll it yields to the browser. The
// native state lives in module memory across polls. See docs/shell.md.
const pause = Symbol('next menu input');
const MENU=0x40b352, PICK=0x40e97b, SLOT=0x45b0c8, PLAYER=0x454a30, ROW=0x471d80;
const SETTINGS='rrrdata/settings.ini', RED='redcat.ini', SECTION='GAME_SETTINGS';
const pages = {players:0x40cc27,controls:0x40d972,sound:0x40c927,
  scores:0x40f5fc,result:0x40f835,keys:0x40a1cb};
const defaultKeys = [38,40,37,39,17,18];
const bytes=s => Uint8Array.from(s, c=>c.charCodeAt(0));
const shellInstances=new WeakMap();

export function initializeShell(m, options={}) {
  let shell=shellInstances.get(m);
  if (!shell) {
    shell=new NativeShell(m);
    shellInstances.set(m,shell);
  }
  shell.init(options);
  return shell;
}

class NativeShell {
  constructor(m) {
    this.m=m;
    this.vfs=m.vfs;
    this.get=p=>m.view.getInt32(p,true);
    this.put=(p,v)=>m.view.setInt32(p,v,true);
    this.bind();
  }

  init({first=true,play=()=>{},redchat='',notify=()=>{}}) {
    this.notify=notify;
    this.play=play;
    this.profiles=this.m.host.profiles;
    this.redchat=redchat;
    this.mode='main';
    this.capture=null;
    this.help=null;
    this.first=first;
    this.done=null;
    this.scroll=0;
    this.name='';
    this.group=3;
    this.origin='main';
    const setting=(key)=>this.vfs.iniGet(SETTINGS,SECTION,key);
    const ini=(section,key)=>this.vfs.iniGet(RED,section,key);
    const pref=(a,b,fallback)=> +(a||b||fallback);
    const keys=(ini('GAMES','RRRkeysetting')||setting('KEYS')||'').split(';').map(Number);
    this.keys=keys.length===6 && keys.every(k=>k>0 && k<=255)?keys:[...defaultKeys];
    this.put(0x45b0cc,pref(ini('geluid','muziek'),setting('MUSIC'),1));
    this.put(0x45b0d0,pref(ini('geluid','effecten'),setting('EFFECTS'),1));
    this.put(0x46f920,4);
    this.put(0x472088,0);
    this.put(0x46fa28,pref(ini('GAMES','RRRcontrol'),setting('CONTROL'),0));
    this.put(0x471b70,1);
    this.m.writeCStr(0x46f924,'De Snelle Sommenrace',260);
    this.m.u8.fill(0,0x46e11c,0x46e11c+65);
    this.refreshRows();
    let slot=+(ini('settings','curslot')||0);
    if (!this.profiles[slot]) slot=0;
    this.select(slot);
    this.first=first || !this.profiles[slot];
    this.main([]);
  }
  get slot(){return this.get(SLOT)}
  get profile(){return this.profiles[this.slot]}
  get music(){return !!this.get(0x45b0cc)}
  get effects(){return !!this.get(0x45b0d0)}
  get control(){return this.get(0x46fa28)}
  get completed(){return (this.profile?.stage||0)>=12}
  get mandatory(){return this.origin==='main'}
  get free(){return this.m.call(0x40e05e)}
  get total(){return this.profile?this.m.call(0x40122c):0}

  refreshRows(){
    const m=this.m;
    m.u8.fill(0,ROW,ROW+10*77);
    for(let i=0;i<10;i++){
      const p=this.profiles[i], row=ROW+77*i;
      if (!p) {this.put(row+69,-1); continue}
      m.writeCStr(row,p.name,65);
      this.put(row+65,p.group);
      this.put(row+69,(p.savegame??i)+1);
      this.put(row+73,p.shellPoints||0);
    }
  }

  fillPlayer(slot,a){
    const p=this.profiles[slot];
    this.m.u8.fill(0,a,a+125);
    if(!p){this.put(a,-1);return 0}
    this.put(a,p.savegame+1);
    this.m.writeCStr(a+4,p.name,65);
    this.put(a+0x45,p.points);
    this.put(a+0x49,p.stage);
    this.put(a+0x4d,p.savegame);
    this.put(a+0x51,p.group);
    this.put(a+0x55,slot);
    return 1;
  }
  select(i){
    this.put(SLOT,i);
    this.fillPlayer(i,PLAYER);
    
    if(this.profiles[i]){
      this.m.writeCStr(0x471b20,this.profiles[i].name,65);
      this.put(0x471b61,this.profiles[i].group);
      this.put(0x459fd4,i);
    }
    this.scroll=Math.max(0,Math.min(5,i-4));
  }
  saveShell(){
    const v=this.vfs;
    const set=(s,k,x)=>v.iniSet(RED,s,k,String(x));
    set('settings','curslot',this.slot);
    set('settings','curgame',0);
    set('geluid','muziek',+this.music);
    set('geluid','effecten',+this.effects);
    set('GAMES','SELECT','RRR');
    set('GAMES','RRRcontrol',this.control);
    set('GAMES','RRRkeysetting',this.keys.join(';'));
    const data=new Uint8Array(8+77*10);
    data.set(bytes('MOES'));
    data.set(this.m.u8.subarray(ROW,ROW+770),8);
    v.write('rcmscore.dat',data);
  }
  create(i){
    const name=this.m.cstr(ROW+i*77), group=this.get(ROW+i*77+65);
    // 43e0c0 stops before ID 9. Allocate the tenth free file rather
    // than allowing an existing slot0.sav to be reused on exhaustion.
    const savegame=Array.from({length:10},(_,i)=>i)
      .find(id=>!this.profiles.some(p=>p?.savegame===id));
    if(savegame===undefined||i<0||i>9||this.profiles[i])throw Error('Geen vrij spelerprofiel');
    this.resetSlot(savegame);
    this.profiles[i]={name,group,slot:i,savegame,stage:0,points:0};
    this.refreshRows();
    this.select(i);
    this.saveShell();
    return 1;
  }
  resetSlot(id){
    const template=this.vfs.read('rrrdata/gamenew.sav');
    if(template)this.vfs.write('rrrdata/slot'+id+'.sav',template.slice());
  }
  deleteSlot(){
    if(!this.profile)return;
    this.resetSlot(this.profile.savegame);
    this.profiles.splice(this.slot,1);
    this.profiles.forEach((p,i)=>{if(p)p.slot=i});
    this.refreshRows();
    this.select(Math.max(0,this.slot-1));
    this.saveShell();
  }
  // 40efdd copies profiles, 401241 combines database and shell points,
  // and comparator 40f08b sorts descending, including equal scores.
  ranking(){
    this.m.call(0x40efdd);
    const rows=[];
    for(let i=0;i<10;i++){
      const row=0x46f170+i*77, name=this.m.cstr(row);
      if(name) rows.push({name,group:this.get(row+65),points:this.get(row+73)});
    }
    return rows;
  }
  go(mode){
    this.captured=false;
    this.mode=mode;
  }
  openNew(){
    this.go('new');
    if (!this.name) this.name='Speler '+(this.free+1);
  }
  run(fn, input=[], args=[]){
    const m=this.m, before=m.esp, tib=m.layout.TIB_BASE;
    const prev=this.get(tib);
    this.queue=[...input];
    try{
      return m.call(fn,args);
    }catch(error){
      if(error!==pause)throw error;
    }finally{
      m.esp=before;
      this.put(tib,prev);
      this.queue=[];
    }
  }
  main(input){
    this.m.u8[0x47208c]=+this.first;
    const ret=this.run(MENU,input);
    this.first=false;
    if(ret===0x28||ret===0xff){
      this.saveShell();
      this.done={action:ret===0x28?'race':'exit',slot:this.slot,profile:this.profile};
    }
  }
  press(id){
    if(this.done)return;
    const old=this.mode,m=this.m;
    if(old==='new'){
      if(this.mandatory && id===0){this.play('s004.wav');return}
      if(id===1 && !this.name.trim()){this.play('s004.wav');return}
      const events=id>=3?[id]:id===1?[this.group,1]:[0];
      // Feed the current radio choice once on submit. This fixes the
      // original first-selection latch at 40bfbf without altering disc data.
      if(this.origin==='main')this.run(0x40b223,events);
      else this.run(this.origin==='pick'?0x40e7f3:0x40d22d,events,[this.free]);
      if(id>=3){this.group=this.get(0x46dc84);return}
      this.mode=this.origin;
      this.name='';
      this.group=3;
      return;
    }
    if(old==='main'){this.origin=old;this.main([id]);return}
    if(old==='pick'){
      this.origin=old;
      const ret=this.run(PICK,[id]);
      if(ret===1) {this.go('main');this.saveShell()}
      return;
    }
    if(old==='delete'){
      if(this.run(0x411155,[id])===1)this.deleteSlot();
      this.go(this.origin);
      if(!this.profiles[0]){this.origin='main';this.openNew()}
      return;
    }
    if(old==='exit'){this.main([0,id]);return}
    if(old==='again'){this.main([2,2,4,id]);return}
    if(old==='game'||old==='restart'){
      if(id===4)this.main(old==='game'?[2,4]:[2,2,4]);
      else if(this.run(old==='game'?0x4105ca:0x410a9d,[id])===1)this.go('main');
      return;
    }
    if(old==='credits'||old==='finished'||old==='book'){this.go(old==='finished'?'game':'main');return}
    if(old==='chat'){this.chatPress(id);return}
    if(!pages[old])throw Error('Onbekend menu '+old);
    this.origin=old;
    const ret=this.run(pages[old],[id]);
    if(old==='keys'){
      if(id===1)this.go('controls');
    }else if((old==='scores'||old==='result'?ret===0:ret===1) && [0,10000].includes(id)){
      this.select(this.slot);
      this.go('main');
    }
    this.saveShell();
  }
  typeKey(code){
    if(this.capture===null)return;
    if(code===27){this.capture=null;return}
    if(!this.m.call(0x40a434,[code])){this.play('s004.wav');return}
    const ret=this.run(0x409e53,[...this.capture,code]);
    if(ret===1){
      this.capture=null;
      this.captured=true; // 409e53 ends with "Okidoki!"
      this.saveShell();
    }else{
      const used=defaultKeys.map((_,i)=>this.get(0x455924+i*16)).filter(Boolean);
      if(used.length===this.capture.length)this.play('s004.wav');
      this.capture=used;
    }
  }
  bind(){
    const m=this.m;
    const arg=(s,i=1)=>this.get(s+4*i);
    const str=(s,i=1)=>m.cstr(arg(s,i));
    const hook=(address,fn,pop=0)=>m.hook(address,pop,fn);
    const ui=(addr,name)=>hook(addr,()=>{this.go(name);return 0});
    const silent=()=>0;
    // Rendering, modal teardown, cursor, timing, static CD presence,
    // input and direct-sound boundaries. All IDs come from the PE.
    for(const a of [
      0x423b10,0x426c00,0x409098,0x4133c2,0x413225,0x412b80,0x426b60,
      0x411baf,0x411e70,0x41301f,0x4122e9,0x412fb8,0x42adf0,0x40b1fb,
      0x406b65,0x411c4f,0x412048,0x42cef0,0x42caa0,0x40bb20,0x40bd63,
      0x406dfc,0x405bd6,0x40e96f,0x404820,0x40e2a4,0x40e508,0x40e7b9,
      0x4012d2,0x401452,0x40132a,0x409473,0x410104,0x401870,0x409527,
      0x4014ee,0x40133d,0x41007d,0x4027d0,0x41862c,0x42c400,0x4121ae,
      0x40ba31,0x411121,0x414d27,0x42be20,0x40c323,0x40c305,0x40c7ca,
      0x40c845,0x40d3a1,0x4126ef,0x41270c,0x407e94,0x40dd1c,0x40f0d7,
      0x40f1ee,0x40f22d,0x40a1bf,0x409b84,0x40a0fc,0x41097b
    ])hook(a,silent);
    hook(0x41586a,silent,4);
    hook(0x41592c,silent,4);
    hook(0x415a92,silent);
    hook(0x4163a2,(s,ecx)=>{this.put(ecx+28,arg(s));if(ecx===0x46f4a8)this.go(arg(s)?'restart':'game')},8);
    hook(0x423d00,s=>{throw Error('RTTMenu.dat '+str(s))});
    hook(0x407f01,()=>0); // default RedCat.ini internet=0, no system changes
    hook(0x407692,()=>1); // bundled RRRData, eg 4104ca
    hook(0x406fd8,()=>+this.completed);
    hook(0x4127ea,()=>{
      if(!this.queue.length)throw pause;
      return this.queue.shift();
    });
    hook(0x4160c3,()=>-1);
    hook(0x413183,()=>1);
    for(const a of [0x41607e,0x416011,0x41619a,0x4299a0]){
      hook(a,s=>{
        const file=str(s).toLowerCase();
        if(file!=='shlmus22.wav' && file!=='s020.wav')this.play(file);
        return 0;
      });
    }
    hook(0x412606,s=>{this.play(str(s,3));return 0});
    hook(0x40911f,s=>{
      this.help=[];
      for(let i=0,p=arg(s);i<15&&this.get(p)!==-1;i++,p+=24){
        const voice=m.cstr(this.get(p+16));
        if(!/^[a-z0-9_]+[.]wav$/i.test(voice))continue;
        this.help.push({x:this.get(p),y:this.get(p+4),w:this.get(p+8),h:this.get(p+12),voice});
      }
      return 0;
    });
    hook(0x43f2ae,s=>{
      let j=3;
      const text=str(s,2).replace(/%[ds]/g,x=>x==='%d'?String(arg(s,j++)):str(s,j++));
      m.writeCStr(arg(s),text);
      return text.length;
    });
    ui(0x40b119,'main');
    ui(0x40e470,'pick');
    ui(0x40c270,'players');
    ui(0x411070,'delete');
    ui(0x414cc0,'exit');
    ui(0x40b980,'again');

    hook(0x40bcce,()=>{this.openNew();return 0});
    hook(0x42ce90,s=>m.writeCStr(arg(s,3),this.name.trim(),65));
    hook(0x43dde0,s=>{
      const p=this.profiles[arg(s)];
      this.put(arg(s,2),p?p.savegame+1:0);
      return +!!p;
    });
    hook(0x43dfc0,s=>this.fillPlayer(arg(s),arg(s,2)));
    hook(0x406768,s=>this.create(arg(s)));
    hook(0x40682d,s=>this.fillPlayer(arg(s),PLAYER));
    hook(0x4048d0,()=>this.scroll+1);
    hook(0x415c65,()=>1);
    hook(0x40e6c8,()=>{this.go('delete');throw pause});
    hook(0x40d139,()=>this.go('delete'));
    hook(0x40ffb8,()=>{this.go('game');this.put(0x46f4c4,0);return 0});
    hook(0x410280,s=>{
      this.put(0x46f4c4,arg(s));
      this.go(arg(s)?'restart':'game');
      return 0;
    });
    hook(0x40aea1,()=>{this.go('finished');throw pause});
    hook(0x408158,s=>m.writeCStr(arg(s),SETTINGS,260));
    hook(0x409ab6,s=>this.vfs.iniSet(SETTINGS,str(s,2),str(s,3),this.keys.join(';')));
    for(const a of [0x42be80,0x42bec0]){
      hook(a,s=>{this.vfs.iniSet(SETTINGS,str(s),str(s,2),a===0x42be80?str(s,3):String(arg(s,3)));return 1});
    }
    hook(0x40b0d0,s=>{
      this.go(({[0x40fabb]:'scores',[0x40d7c6]:'players',[0x40ae27]:'credits'})[arg(s)]);
      throw pause;
    });
    hook(0x4028c4,()=>{this.go('book');throw pause});
    hook(0x40c638,s=>this.go(['','players','controls','sound'][arg(s)]));
    hook(0x40f4ea,s=>this.go(arg(s)===1?'scores':'result'));
    hook(0x42c1b0,()=>1); // browser joystick and gamepad adapter
    ui(0x40a146,'keys');
    // 409e53 iterates all six actions, rejecting duplicate bindings at
    // 409fed. Restore the accepted prefix when another key arrives.
    hook(0x40a0fc,()=>{this.capture=[];this.captured=false;throw pause});
    hook(0x409d70,()=>{if(!this.queue.length)throw pause;return this.queue.shift()});
    hook(0x4099c5,()=>{this.keys=defaultKeys.map((_,i)=>this.get(0x455924+i*16))});
    for(const a of [0x40a02a,0x409c19,0x423d90,0x40a290,0x426cc0])hook(a,silent);
    hook(0x409965,()=>{this.keys=[...defaultKeys]});
    hook(0x401930,()=>{this.startChat();throw pause});
    this.bindChat(hook,arg,str);
  }

  bindChat(hook,arg){
    const m=this.m;
    hook(0x404c80,()=>m.writeCStr(0x46c858,'redchat.ini'));
    // Keep the 64 native 16-byte branch structures. Persist the low/high
    // masks and their population, excluding the relocated vtable.
    hook(0x405c2e,()=>{
      this.profile.chat?.forEach((item,i)=>{
        if(i>=64)return;
        item.forEach((value,k)=>this.put(0x46caa4+16*i+4*k,value));
      });
    });
    hook(0x405d96,()=>this.saveChat());
    hook(0x405c1b,()=>{delete this.profile.chat});
    for(const a of [0x402002,0x4019e2,0x401fd6,0x4021e7,0x401fcc,0x4024c5])
      hook(a,()=>0);
    hook(0x401eff,s=>{m.u8[0x46c290]=arg(s)&1});
  }
  saveChat(){
    this.profile.chat=Array.from({length:64},(_,i)=>
      [4,8,12].map(k=>this.get(0x46caa0+16*i+k)));
  }
  startChat(){
    const m=this.m;
    if(!this.vfs.read('redchat.ini'))this.vfs.add('redchat.ini',bytes(this.redchat));
    this.go('chat');
    this.put(0x46c29c,0);
    this.put(0x46c298,0);
    m.u8[0x46c290]=0;
    m.call(0x404b25);
    this.readChat();
  }
  chatPress(id){
    const ret=this.run(this.chat.binary?0x402329:0x4026c0,[],[id]);
    this.saveChat();
    if(ret&255){
      if(this.get(0x46c298))this.main([2]);
      else this.go('main');
    }else this.readChat();
  }
  readChat(){
    const m=this.m,binary=!!m.u8[0x46c290];
    this.chat={
      binary,
      text:[m.cstr(0x46c338),binary?m.cstr(0x46c438):''].filter(Boolean).join(' '),
      choices:binary?['Ja','Nee']:[0,1,2].map(i=>m.cstr(0x46c53c+i*256)),
      // The old dialog requests O1A30JA/NEE. The CD has O1A3JA/NEE.
      voice:[m.cstr(0x46c83c),binary?m.cstr(0x46c849):''].filter(Boolean)
        .map(n=>n.replace(/^o1a30(ja|nee)\.wav$/i,'o1a3$1.wav'))
    };
  }
}
