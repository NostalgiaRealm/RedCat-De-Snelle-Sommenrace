// The race's own Escape menu: Help, Beeld, Geluid, UFO and Spel. The pages
// come from dialogs.dat (manager 461fa0) and the final question from
// Raser.ini STOPPEN (4535d0). The executable runs both as blocking loops, so
// they are drawn here while the translated race waits between two updates.
const SETTINGS=['rrrdata/settings.ini','GAME_SETTINGS'];
const LABELS={btnHelp:'Help',btnDisplay:'Beeld',btnSound:'Geluid',btnUFO:'UFO',btnGame:'Spel',btnBack:'Terug',
  btnLow:'320 × 200 pixels',btnMed:'640 × 480 pixels',btnMax:'640 × 480 pixels met 3D-kaart'};
const LEVEL=['zacht','2','3','4','hard'];

// 8-bit PCX with its palette in the last 768 bytes. Artwork for the menu is
// opaque. Only the pointer has a key color.
export function pcx(bytes,key){
  const view=new DataView(bytes.buffer,bytes.byteOffset,bytes.byteLength);
  if(bytes[0]!==10||bytes[3]!==8||bytes[65]!==1||bytes[bytes.length-769]!==12)throw Error('Onbekende afbeelding in het racemenu');
  const w=view.getUint16(8,true)-view.getUint16(4,true)+1,h=view.getUint16(10,true)-view.getUint16(6,true)+1;
  const stride=view.getUint16(66,true),pal=bytes.length-768,data=new Uint8ClampedArray(w*h*4);
  let src=128;
  for(let y=0;y<h;y++)for(let x=0;x<stride;){
    let v=bytes[src++],n=1;
    if(v>=192){n=v&63;v=bytes[src++]}
    for(;n--;x++)if(x<w){
      const p=pal+v*3,to=(y*w+x)*4;
      data[to]=bytes[p];data[to+1]=bytes[p+1];data[to+2]=bytes[p+2];
      data[to+3]=key&&key.every((c,i)=>c===bytes[p+i])?0:255;
    }
  }
  return {w,h,data};
}

// One dialogs.dat section: its background, image lists and ordered items.
export function form(text,section){
  const page={items:[]},lists={};
  let inside=false;
  for(const raw of text.split(/\r?\n/)){
    const line=raw.trim();
    if(line[0]==='['){inside=line.toLowerCase()==='['+section+']';continue}
    if(!inside||!line||line[0]===';')continue;
    const [name,value]=line.split('=').map(s=>s.trim()),args=value.split(',');
    if(name==='background')page.background=value;
    else if(args[0]==='IMAGELIST')lists[name]=args.slice(1);
    else page.items.push({name,type:args[0],list:args[1],box:args.slice(2).map(Number)});
  }
  for(const item of page.items)item.art=lists[item.list];
  return page;
}

export class RaceMenu{
  constructor({m,files,root,ui,audio}){
    Object.assign(this,{m,files,ui,audio});
    this.art=new Map();
    this.el=document.createElement('div');
    this.el.className='racemenu';this.el.hidden=true;
    this.el.setAttribute('role','dialog');this.el.setAttribute('aria-label','Racemenu');
    this.area=document.createElement('div');
    this.canvas=document.createElement('canvas');
    this.canvas.width=640;this.canvas.height=480;
    this.ctx=this.canvas.getContext('2d');
    this.area.append(this.canvas);this.el.append(this.area);root.append(this.el);
    this.life=new AbortController();
    const listen={signal:this.life.signal};
    this.observer=new ResizeObserver(()=>this.fit());this.observer.observe(this.el);
    this.area.addEventListener('pointermove',e=>{
      const r=this.area.getBoundingClientRect(),k=r.width/640||1;
      this.pointer=e.pointerType==='mouse'?{x:(e.clientX-r.left)/k,y:(e.clientY-r.top)/k}:null;
      this.paint();
    },listen);
    this.area.addEventListener('pointerleave',()=>{this.pointer=null;this.paint()},listen);
    window.addEventListener('keydown',e=>this.key(e),listen);
  }
  fit(){
    const k=Math.min(this.el.clientWidth/640,this.el.clientHeight/480)||1;
    this.area.style.transform='translate(-50%,-50%) scale('+k+')';
  }
  get(key){return this.m.vfs.iniGet(...SETTINGS,key)}
  set(key,value){this.m.vfs.iniSet(...SETTINGS,key,String(value))}
  // 45e520 reads one of five notches from the 0–100 volume.
  notch(on,volume){
    return this.get(on)==='0'?0:Math.min(4,Math.max(0,Math.trunc(Number(this.get(volume)??100)/25)));
  }
  async load(names){
    await Promise.all(names.filter(n=>!this.art.has(n)).map(async name=>{
      const cursor=name==='mncursor.pcx';
      const {w,h,data}=pcx(await this.files.get('rcs',name),cursor&&[255,0,127]);
      const canvas=document.createElement('canvas');canvas.width=w;canvas.height=h;
      canvas.getContext('2d').putImageData(new ImageData(data,w,h),0,0);
      this.art.set(name,canvas);
    }));
  }
  // Resolves true for UFO and Ja, false for Spel, Nee and the matching Esc.
  async open(){
    this.dialogs??=new TextDecoder('windows-1252').decode(await this.files.get('disc','rrrdata/dialogs.dat'));
    this.effects=this.notch('EFFECTS','FX_VOLUME');this.music=this.notch('MUSIC','MX_VOLUME');
    const done=new Promise(resolve=>{this.resolve=resolve});
    this.el.hidden=false;this.ui.menu=this;this.ui.release();this.ui.paint();this.fit();
    try{await this.show('options');return await done}
    finally{this.leave()}
  }
  leave(){
    if(this.ui.menu!==this)return;
    this.el.hidden=true;this.ui.menu=null;this.page=null;this.pointer=null;
    this.ui.release();this.ui.paint();
  }
  dispose(){this.life.abort();this.observer.disconnect();this.resolve?.(false);this.leave();this.el.remove()}
  async show(name){
    this.busy=true;
    let page;
    if(name==='stop')page=this.question();
    else{
      page=form(this.dialogs,name);
      // 45cfe0 chooses the drawing for the active control type.
      if(name==='help')page.background=['key_bck.pcx','joy_back.pcl','pad_bck.pcx'][Number(this.get('CONTROL'))]||'key_bck.pcx';
      if(page.background.endsWith('.pcl'))page.background='key_bck.pcx';
    }
    page.name=name;
    await this.load([page.background,'mncursor.pcx',...page.items.flatMap(i=>i.art),...(page.cats||[]).flatMap(i=>i.art)]);
    if(!this.ui.menu)return;
    this.page=page;this.hot=null;this.down=null;
    this.area.replaceChildren(this.canvas);
    for(const item of page.items){
      const button=item.button=document.createElement('button');
      const [x,y,w,h]=item.box;
      Object.assign(button.style,{left:x+'px',top:y+'px',width:w+'px',height:h+'px'});
      button.setAttribute('aria-label',this.label(item));
      if(item.type==='ITEM'){button.className='option';button.setAttribute('aria-pressed',String(this.chosen(item)))}
      const over=on=>{if(on)this.hot=item;else if(this.hot===item)this.hot=null;this.paint()};
      button.onpointerenter=e=>{if(e.pointerType==='mouse')over(true)};
      button.onpointerleave=()=>{this.down=null;over(false)};
      button.onfocus=()=>over(true);button.onblur=()=>over(false);
      button.onpointerdown=e=>{if(e.button===0){this.down=item;this.paint()}};
      button.onpointerup=button.onpointercancel=()=>{this.down=null;this.paint()};
      button.onclick=()=>this.choose(item);
      this.area.append(button);
    }
    this.busy=false;
    this.paint();
  }
  // Order and coordinates are the H entries of STOPPEN in Raser.ini. The
  // Redcat figure beside each paw lights up with it and can be clicked too.
  question(){
    const get=key=>this.m.vfs.iniGet('rrrdata/raser.ini','STOPPEN',key).split(',');
    const item=(name,keys)=>{
      const rows=keys.map(get);
      return {name,type:'BUTTON',art:rows.map(r=>r[0]+'.pcx'),box:[Number(rows[0][1]),Number(rows[0][2]),0,0]};
    };
    const yes=item('ja',['HYES_NORMAL','HYES_FOCUS','HYES_PRESSED']),no=item('nee',['HNO_NORMAL','HNO_FOCUS','HNO_PRESSED']);
    const catYes=item('ja',['HRC_YES_NORMAL','HRC_YES_FOCUS']),catNo=item('nee',['HRC_NO_NORMAL','HRC_NO_FOCUS']);
    for(const it of [yes,no])it.box.splice(2,2,88,78);
    catYes.box.splice(2,2,125,199);catNo.box.splice(2,2,176,218);
    return {background:get('HBACKGROUND')[0]+'.pcx',items:[yes,no,catYes,catNo],pairs:true};
  }
  label(item){
    const level=/^b(eff|mus)(\d)$/.exec(item.name);
    if(level)return 'Volume '+(level[1]==='eff'?'effecten':'muziek')+' '+LEVEL[level[2]];
    return LABELS[item.name]||{ja:'Ja',nee:'Nee'}[item.name];
  }
  chosen(item){
    if(item.name==='btnMax')return true;
    return item.name==='beff'+this.effects||item.name==='bmus'+this.music;
  }
  paint(){
    const {page,ctx}=this;
    if(!page)return;
    ctx.drawImage(this.art.get(page.background),0,0);
    const same=(a,b)=>a&&(a===b||page.pairs&&a.name===b.name);
    for(const item of page.items){
      const hot=same(this.hot,item),down=same(this.down,item);
      // An option only shows whether it is chosen, not that the hand is there.
      const state=item.type==='ITEM'?(this.chosen(item)?item.art.length-1:0):hot&&down?2:hot?1:0;
      ctx.drawImage(this.art.get(item.art[Math.min(state,item.art.length-1)]),item.box[0],item.box[1]);
    }
    if(this.pointer)ctx.drawImage(this.art.get('mncursor.pcx'),Math.round(this.pointer.x),Math.round(this.pointer.y));
  }
  click(){
    if(!this.effects)return;
    this.files.get('rcs','click4.wav').then(bytes=>this.audio.play(bytes,{volume:this.effects/4,channel:'fx'})).catch(e=>this.ui.notify(e.message));
  }
  choose(item){
    if(this.busy||!this.ui.menu||this.ui.open||this.ui.answer)return;
    const level=/^b(eff|mus)(\d)$/.exec(item.name);
    if(level){this[level[1]==='eff'?'effects':'music']=Number(level[2]);this.volume();this.click();this.show('sound').catch(this.fail);return}
    this.click();
    const next={btnHelp:'help',btnDisplay:'display',btnSound:'sound',btnUFO:'stop',btnBack:'options'}[item.name];
    if(next)this.show(next).catch(this.fail);
    else if(item.name==='btnGame'||item.name==='nee')this.resolve(false);
    else if(item.name==='ja')this.resolve(true);
    // The port always has the 3D card. Its other picture options are here.
    else if(item.name!=='btnMax')this.ui.settings(true);
  }
  fail=e=>{this.ui.notify(e.message);this.resolve(false)};
  // 45ed90 and 45ef10 pass 25 per notch to the mixer. 45e7f0 stores it.
  volume(){
    for(const [n,on,level,set] of [[this.effects,'EFFECTS','FX_VOLUME',0x4338b0],[this.music,'MUSIC','MX_VOLUME',0x433a70]]){
      this.set(on,n?1:0);this.set(level,n*25);
      this.m.call(set,[n*25],this.m.call(0x432960));
    }
  }
  back(){
    const {page}=this;
    const item=page?.items.find(i=>i.name===({options:'btnGame',stop:'nee'}[page.name]||'btnBack'));
    if(item)this.choose(item);
  }
  key(e){
    if(!this.page||this.busy||this.ui.open||this.ui.answer||e.ctrlKey||e.altKey||e.metaKey)return;
    const k=e.key.toLowerCase(),answer=this.page.name==='stop'&&{j:'ja',y:'ja',n:'nee'}[k];
    const step={arrowdown:1,arrowright:1,arrowup:-1,arrowleft:-1}[k];
    if(k!=='escape'&&!answer&&!step)return;
    e.preventDefault();
    if(step)this.step(step);
    else if(e.repeat)return;
    else if(answer)this.choose(this.page.items.find(i=>i.name===answer));
    else this.back();
  }
  buttons(){return this.page?this.page.items.filter((it,i)=>!this.page.pairs||i<2).map(i=>i.button):[]}
  step(delta){
    const list=this.buttons(),i=list.indexOf(document.activeElement);
    list[(i<0?(delta>0?0:list.length-1):i+delta+list.length)%list.length]?.focus();
  }
}
