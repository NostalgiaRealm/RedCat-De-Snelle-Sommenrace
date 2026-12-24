import {initializeShell} from './native.js';
import {ShellDisplay} from './display.js';
import {NamePad} from './namepad.js';

const intro={main:'hlp036.wav',new:'hlp030.wav'};
const back={main:0,exit:1,again:0,delete:0,pick:1,keys:1,credits:1,finished:1};
const confirm={main:2,new:1,pick:1,game:4,restart:4,keys:0,exit:0,delete:1,again:1,credits:1,finished:1,players:6,chat:3};
const at=(el,styles)=>Object.assign(el.style,styles);
const node=(tag,parent,styles={})=>{
  const el=document.createElement(tag);at(el,styles);parent.appendChild(el);return el;
};
const between=(n,a,b)=>Math.max(a,Math.min(n,b));

// The shell stack is single-owner. Only this invocation's controls are
// removed at return. The caller retains the game root and the VFS.
export async function runShell({
  root,m,signal,files,audio,notify=console.warn,save=()=>{},first=true,
  openBook,setSkip=()=>{}
}){
  if(signal?.aborted)throw signal.reason;
  const life=new AbortController(), listen={signal:life.signal};
  const stopped=()=>life.signal.aborted;
  const wrap=node('div',root,{position:'absolute',inset:'0',overflow:'hidden',background:'#000'});
  const area=node('div',wrap,{position:'absolute',width:'640px',height:'480px',top:'50%',left:'50%',
    transformOrigin:'center',userSelect:'none',touchAction:'none',outline:'none'});
  area.tabIndex=0;
  area.setAttribute('role','group');
  area.setAttribute('aria-label','RedCat');
  const canvas=node('canvas',area,{display:'block',width:'640px',height:'480px'});
  canvas.width=640;canvas.height=480;
  const targets=node('div',area,{position:'absolute',inset:'0',pointerEvents:'none'});
  const input=node('input',area,{position:'absolute',left:'108px',top:'105px',width:'418px',height:'30px',
    border:'0',background:'transparent',padding:'0',font:'20px sans-serif',color:'transparent',
    caretColor:'white',outline:'none',touchAction:'manipulation',userSelect:'text',boxShadow:'none'});
  input.setAttribute('aria-label','Schrijf hier jouw naam');
  input.setAttribute('autocomplete','off');
  input.setAttribute('enterkeyhint','done');
  input.setAttribute('autocapitalize','words');
  input.spellcheck=false;input.maxLength=25;
  input.hidden=true;
  const fit=()=>{
    const k=Math.min(wrap.clientWidth/640,wrap.clientHeight/480);
    area.style.transform='translate(-50%, -50%) scale('+(k||1)+')';
  };
  const observer=new ResizeObserver(fit);
  observer.observe(wrap);
  fit();
  let active,display,resolve,reject,frame,waiting=true,book=false;
  const result=new Promise((yes,no)=>{resolve=yes;reject=no});
  // Abort may arrive during the initial resource loads, before await result.
  result.catch(()=>{});
  const muted=()=>book||stopped()||!!m.host.suspended;
  const blocked=()=>muted()||waiting||!display?.ready;
  const end=()=>reject(signal.reason||new DOMException('Afgebroken','AbortError'));
  signal?.addEventListener('abort',end,{once:true});
  const sound=new Map(),seq=new Map();
  let narration=0,hoverTimer,held=null,pointer=null;
  function stop(channel){
    seq.set(channel,(seq.get(channel)||0)+1);
    sound.get(channel)?.stop();
    sound.delete(channel);
  }
  async function play(name,channel='effect',loop=false){
    if(!name||!audio||stopped())return;
    if(channel!=='music'&&!active?.effects&&!/^src00(7|8_1)/i.test(name))return;
    stop(channel);
    const ticket=seq.get(channel);
    try{
      const data=await files.get('rcmfiles',name.toLowerCase());
      if(ticket!==seq.get(channel)||stopped()||book)return;
      const handle=audio.play(data,{loop,channel,volume:loop?0.32:1});
      if(handle){
        sound.set(channel,handle);
        await handle.ended;
        if(sound.get(channel)===handle)sound.delete(channel);
      }
    }catch(error){if(!stopped())notify(name+' — '+error.message)}
  }
  let music=false;
  function updateMusic(){
    const on=active.music&&!book;
    if(music===on)return;
    music=on;
    if(on)void play('shlmus22.wav','music',true);
    else stop('music');
  }
  function quiet(){
    narration++;
    setSkip(null);
    clearTimeout(hoverTimer);
    stop('voice');
    if(display)display.guide=null;
  }
  async function speak(lines){
    quiet();
    if(!active.effects||!lines?.length)return;
    const token=narration;
    for(const entry of lines){
      if(stopped()||token!==narration||book)return;
      display.guide=entry.voice?entry:null;
      display.draw();
      let next;
      const skipped=new Promise(resolve=>{next=resolve});
      const skip=()=>{
        if(stopped()||token!==narration||!next)return;
        stop('voice');
        next();next=null;
      };
      setSkip(skip);
      await Promise.race([play(entry.voice||entry,'voice'),skipped]);
      next=null;
    }
    if(!stopped()&&token===narration){
      setSkip(null);
      display.guide=null;
      display.draw();
    }
  }
  function cue(id){
    clearTimeout(hoverTimer);
    if(!['pick','main'].includes(active.mode))return;
    const base=active.mode==='pick'?0x459ba0:0x456d60;
    for(let i=0,a=base;i<12&&active.get(a)>=0;i++,a+=269){
      if(active.get(a)===id){
        const name=m.cstr(a+8);
        if(name)hoverTimer=setTimeout(()=>{if(!muted())void speak([name])},1500);
        return;
      }
    }
  }
  function installTargets(){
    const current=active.mode;
    area.dataset.screen=current;
    input.hidden=current!=='new';
    if(current==='new'&&input.value!==active.name)input.value=active.name;
    if(current!=='new'&&document.activeElement===input)input.blur();
    targets.replaceChildren();
    for(const c of display.controls){
      const b=node('button',targets,{position:'absolute',left:c.x+'px',top:c.y+'px',width:c.w+'px',
        height:c.h+'px',opacity:'0',pointerEvents:'none'});
      b.type='button';
      b.dataset.control=c.id;
      b.setAttribute('aria-label',c.label);
      b.addEventListener('focus',()=>focus(c.id));
      b.addEventListener('click',()=>void activate(c.id));
    }
  }
  function padName(){
    quiet();
    area.focus({preventScroll:true});
    display.focus=display.hover=-1;display.cursor=null;
    display.padUsed=true;
    display.namepad=new NamePad(active.name);
    area.dataset.namepad='open';
    display.draw();
  }
  function updateName(close=false){
    input.value=active.name=display.namepad.value;
    if(close){
      display.namepad=null;
      delete area.dataset.namepad;
      focus(active.group);
    }else display.draw();
  }
  async function refresh(changed){
    if(changed){
      display.namepad=null;
      display.padUsed=false;
      delete area.dataset.namepad;
    }
    await display.show();
    if(stopped())return;
    installTargets();
    if(changed){
      pointer=null;
      display.cursor=null;
      display.draw();
    }
    area.style.cursor=active.mode==='new'&&input===document.activeElement?'auto':'none';
    updateMusic();
    if(active.help?.length){
      const lines=active.help;
      active.help=null;
      void speak(lines);
    }else if(active.mode==='chat')void speak(active.chat.voice);
    else if(changed&&intro[active.mode])void speak([intro[active.mode]]);
  }
  function focus(id){
    display.focus=id;display.hover=-1;display.cursor=null;
    cue(id);
    display.draw();
  }
  async function activate(id){
    if(blocked())return;
    waiting=true;
    const old=active.mode;
    quiet();
    try{
      if(active.capture){
        if(id===1)active.typeKey(27);
      }else{
        if(old==='new'){
          active.name=input.value.trim();
          if(id===1&&!active.name){input.focus();void play('s004.wav');return}
        }
        active.press(id);
      }
      if(active.done){
        await save();
        resolve(active.done);
        return;
      }
      if(active.mode==='book'){
        await save();
        book=true;
        updateMusic();
        stop('effect');
        wrap.hidden=true;
        try{
          if(!openBook)throw Error('Het zoekboek ontbreekt');
          await openBook({root,profile:active.profile,signal,files,audio,notify,m});
        }finally{
          book=false;wrap.hidden=false;fit();
        }
        if(stopped())return;
        active.press(0);
        area.focus({preventScroll:true});
      }
      if(['players','controls','sound','keys','new','delete','chat','pick'].includes(old))await save();
      if(!stopped()){
        await refresh(old!==active.mode);
        if(active.mode==='new'&&id>=3&&display.padUsed)focus(1);
      }
    }catch(error){reject(error)}
    finally{waiting=false}
  }
  const position=e=>{
    const rect=canvas.getBoundingClientRect();
    return {x:Math.floor((e.clientX-rect.left)*640/rect.width),y:Math.floor((e.clientY-rect.top)*480/rect.height)};
  };
  function scrollTo(value){
    value=between(value,0,5);
    if(value===active.scroll)return;
    active.scroll=value;
    display.arrange();
    display.draw();
    installTargets();
  }
  function move(e){
    if(blocked()||e.target===input||display.namepad)return;
    if(held&&held.pointer!==e.pointerId)return;
    const p=position(e),id=display.hit(p.x,p.y)?.id??-1;
    if(held?.drag!=null){
      const bar=display.bar();
      scrollTo(Math.round((p.y-held.drag-bar.top)/bar.range*5));
    }
    if(display.hover!==id)cue(id);
    display.hover=id;display.focus=-1;
    pointer=e.pointerType==='touch'?null:p;
    display.cursor=pointer;
    display.draw();
  }
  area.addEventListener('pointermove',move,listen);
  area.addEventListener('pointerleave',()=>{
    if(!display||held)return;
    display.hover=-1;display.cursor=null;pointer=null;clearTimeout(hoverTimer);display.draw();
  },listen);
  area.addEventListener('pointerdown',e=>{
    if(blocked()||held||e.button!==0)return;
    if(display.namepad){
      const p=position(e),pad=display.namepad;
      if(pad.hit(p.x,p.y)){
        e.preventDefault();
        updateName(pad.enter());
        return;
      }
      updateName(true);
    }
    if(e.target===input)return;
    e.preventDefault();
    if(display.guide){quiet();display.draw();return}
    const p=position(e);
    const c=display.hit(p.x,p.y);
    if(!c){input.blur();return}
    area.focus({preventScroll:true});
    // The thumb follows the pointer. The arrows and the track move one row.
    const bar=display.bar(),scroll=bar?.id===c.id;
    const grip=scroll?p.y-bar.y:-1,drag=grip>=0&&grip<bar.height?grip:null;
    if(scroll&&drag===null)scrollTo(active.scroll+(grip<0?-1:1));
    held={pointer:e.pointerId,id:c.id,scroll,drag};
    area.setPointerCapture?.(e.pointerId);
    display.down=c.id;
    move(e);
  },listen);
  function release(){
    held=null;
    if(display){display.down=-1;display.draw()}
  }
  area.addEventListener('pointercancel',release,listen);
  window.addEventListener('blur',release,listen);
  area.addEventListener('pointerup',e=>{
    if(!held||held.pointer!==e.pointerId)return;
    const p=position(e),c=display.hit(p.x,p.y),prev=held;
    release();
    if(c?.id===prev.id&&!blocked()){
      if(!prev.scroll)void activate(c.id);
    }
  },listen);
  area.addEventListener('wheel',e=>{
    if(blocked()||!['players','pick'].includes(active.mode))return;
    e.preventDefault();
    scrollTo(active.scroll+Math.sign(e.deltaY));
  },{...listen,passive:false});
  input.addEventListener('input',()=>{
    if(blocked())return;
    input.value=input.value.replace(/[^\x20-\x7e\xa0-\xff]/g,'');
    active.name=input.value;
    display.draw();
  },listen);
  input.addEventListener('focus',()=>{
    if(!display)return;
    display.cursor=null;display.focus=-1;display.draw();
    area.style.cursor='auto';
  },listen);
  input.addEventListener('blur',()=>{area.style.cursor='none'},listen);
  function direction(dx,dy){
    if(blocked()||active.capture)return;
    const list=display.controls;
    const from=list.find(c=>c.id===display.focus);
    if(!from){focus(confirm[active.mode]??list[0]?.id);return}
    let best=null,score=Infinity;
    for(const c of list){
      const x=c.x+c.w/2-from.x-from.w/2,y=c.y+c.h/2-from.y-from.h/2;
      if(dx*x+dy*y<1)continue;
      const value=Math.hypot(x,y)+2*Math.abs(dx*y-dy*x);
      if(value<score){score=value;best=c}
    }
    if(best)focus(best.id);
    else if((active.mode==='pick'||active.mode==='players')&&dy){
      scrollTo(active.scroll+dy);
    }
  }
  function accept(){void activate(display.focus>=0?display.focus:(confirm[active.mode]??0))}
  function cancel(){
    if(display.guide){quiet();display.draw();return}
    void activate(back[active.mode]??0);
  }
  window.addEventListener('keydown',e=>{
    if(blocked()||e.repeat||e.defaultPrevented||e.metaKey||e.key==='F9')return;
    const k=e.key;
    if(display.namepad){
      updateName(true);
      display.padUsed=false;
      display.focus=-1;
    }
    if(active.capture){
      e.preventDefault();
      active.typeKey(e.keyCode);
      waiting=true;
      Promise.resolve(save()).then(()=>refresh(false)).catch(reject).finally(()=>{waiting=false});
      return;
    }
    if(k==='Escape'){e.preventDefault();cancel();return}
    if(k==='Enter'){e.preventDefault();accept();return}
    if(e.target===input||e.ctrlKey||e.altKey)return;
    if(k===' '){e.preventDefault();accept();return}
    if(k.startsWith('Arrow')){
      e.preventDefault();
      direction(+(k==='ArrowRight')-+(k==='ArrowLeft'),+(k==='ArrowDown')-+(k==='ArrowUp'));
    }else if(active.mode==='new'&&k.length===1){
      if(!/^[\x20-\x7e\xa0-\xff]$/.test(k))return;
      e.preventDefault();
      input.focus();
      input.value=active.name=k;
      input.setSelectionRange(1,1);
      display.draw();
    }
  },listen);
  let prevPad=null,clock=0;
  function tick(time){
    if(stopped())return;
    frame=requestAnimationFrame(tick);
    if(!blocked()&&display.head&&time-clock>220){
      display.frame=(display.frame+1)%5;clock=time;
      display.draw();
    }
    const pad=navigator.getGamepads?.()?.find?.(p=>p?.connected);
    if(!pad){prevPad=null;return}
    const buttons=pad.buttons;
    const state=[buttons[0]?.pressed,buttons[1]?.pressed,
      buttons[12]?.pressed||pad.axes[1]<-0.55,buttons[13]?.pressed||pad.axes[1]>0.55,
      buttons[14]?.pressed||pad.axes[0]<-0.55,buttons[15]?.pressed||pad.axes[0]>0.55,buttons[3]?.pressed];
    const hit=i=>state[i]&&!prevPad[i];
    if(prevPad&&!blocked()){
      const move=hit(2)||hit(3)||hit(4)||hit(5);
      const board=display.namepad;
      if(board){
        if(hit(6))updateName(board.finish());
        else if(hit(0))updateName(board.enter());
        else if(hit(1))updateName(board.back());
        else if(move){
          board.move(+hit(5)-+hit(4),+hit(3)-+hit(2));
          updateName();
        }
      }else if(active.mode==='new'&&(hit(6)||(!display.padUsed&&(hit(0)||move)))){
        padName();
      }else if(hit(0))accept();
      else if(hit(1))cancel();
      else if(move)direction(+hit(5)-+hit(4),+hit(3)-+hit(2));
    }
    prevPad=state;
  }
  try{
    const chat=m.vfs.read('redchat.ini')||await files.get('disc','RTTMenu/redchat.ini');
    if(signal?.aborted)throw signal.reason;
    if(!m.vfs.read('redchat.ini'))m.vfs.add('redchat.ini',chat);
    active=initializeShell(m,{first,play,notify});
    display=new ShellDisplay(canvas,active,files);
    await display.prepare();
    await refresh(true);
    waiting=false;
    area.focus({preventScroll:true});
    frame=requestAnimationFrame(tick);
    return await result;
  }finally{
    life.abort();observer.disconnect();
    signal?.removeEventListener('abort',end);
    cancelAnimationFrame(frame);
    quiet();
    for(const channel of seq.keys())stop(channel);
    wrap.remove();
  }
}
