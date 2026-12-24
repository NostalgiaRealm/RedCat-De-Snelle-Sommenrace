import {CutsceneSkipInput} from './input/skip.js';
import {TouchControls} from './input/touch.js';
import {RESOLUTIONS} from './render/targets.js';
export const $=id=>document.getElementById(id);
const settingsKey='redcat.rrr.preferences.1';
const capture={capture:true,passive:false};
const eat=e=>{e.preventDefault();e.stopImmediatePropagation();};
const editable=e=>e.target.matches?.('input,textarea,select,[contenteditable=true]');
const fmt=n=>Number(n.toFixed(2)).toLocaleString('nl')+'×';

export class Overlay{
  constructor(audio){
    this.audio=audio;
    this.opts={resolution:'auto',scale:1,msaa:0,showFps:false,showSkip:true,mute:false,touch:'auto'};
    try{Object.assign(this.opts,JSON.parse(localStorage.getItem(settingsKey)))}catch{}
    this.touched=matchMedia('(pointer:coarse)').matches;
    this.touch=new TouchControls($('drive'),()=>this.host?.input);
    this.skipper=new CutsceneSkipInput(fn=>fn());
    this.setSkip=fn=>{this.skip=fn;this.paint()};
    this.notify=msg=>{
      $('toast').textContent=msg;$('toast').hidden=false;
      clearTimeout(this.timer);this.timer=setTimeout(()=>$('toast').hidden=true,4200);
    };
    this.status=msg=>{$('status').textContent=msg;$('status').hidden=!msg};
    for(const n of RESOLUTIONS.slice(1))$('resolution').add(new Option(n+'p',String(n)));
    for(const k of ['resolution','scale','msaa','showFps','showSkip','touch']){
      const el=$(k),prop=el.type==='checkbox'?'checked':'value';
      el[prop]=this.opts[k];
      el.oninput=()=>{
        this.opts[k]=['msaa','scale'].includes(k)?Number(el.value):el[prop];
        if(['resolution','scale','msaa'].includes(k))this.resize();
        this.save();this.paint();
      };
    }
    $('mute').onclick=()=>{this.opts.mute=!this.opts.mute;this.save();this.paint()};
    $('settings').onclick=()=>this.settings(true);
    $('close').onclick=()=>this.settings(false);
    $('full').onclick=async()=>{
      try{
        if(document.fullscreenElement)await document.exitFullscreen();
        else await document.documentElement.requestFullscreen();
      }catch{this.notify('Volledig scherm is niet beschikbaar.')}
    };
    document.addEventListener('fullscreenchange',()=>{$('full').textContent=document.fullscreenElement?'Volledig scherm verlaten':'Volledig scherm';this.resize()});
    $('skip').onclick=()=>this.skipper.click(this.skip);
    $('pause').onclick=()=>this.host?.input?.pulse(80);
    $('stop').onclick=()=>this.host?.input?.pulse(27);
    $('continue').onclick=()=>this.host?.input?.pulse(13);
    const fingers=new Set(),blocked=new Set();
    let pending=null,lastTap=null;
    window.addEventListener('pointerdown',e=>{
      this.audio.unlock();
      if(e.pointerType!=='touch')return;
      if(!this.touched){this.touched=true;this.paint()}
      fingers.add(e.pointerId);
      if(fingers.size>1)pending=null;
      if(fingers.size===3){
        this.toggle();for(const id of fingers)blocked.add(id);
        eat(e);return;
      }
      lastTap=null;
      if(!this.suspended&&this.skip&&e.composedPath().includes($('game'))){
        if(fingers.size===1)pending={id:e.pointerId,fn:this.skip};
        blocked.add(e.pointerId);
        eat(e);
      }
    },capture);
    for(const kind of ['pointerup','pointercancel'])window.addEventListener(kind,e=>{
      fingers.delete(e.pointerId);
      if(!blocked.delete(e.pointerId))return;
      if(pending?.id===e.pointerId){
        if(kind==='pointerup'&&this.skip===pending.fn)this.skipper.click(this.skip);
        pending=null;
      }
      lastTap={x:e.clientX,y:e.clientY,time:performance.now()};eat(e);
    },capture);
    document.addEventListener('click',e=>{
      // Only suppress the compatibility click caused by this release.
      if(lastTap&&e.detail>0&&e.pointerType!=='mouse'&&performance.now()-lastTap.time<380&&
         Math.hypot(lastTap.x-e.clientX,lastTap.y-e.clientY)<8&&e.composedPath().includes($('game'))){
        lastTap=null;eat(e);
      }
    },capture);
    for(const kind of ['keydown','keyup'])window.addEventListener(kind,e=>{
      const down=kind==='keydown';
      if(down)this.audio.unlock();
      if(e.code==='F9'){
        if(down&&!e.repeat)this.toggle();
        eat(e);return;
      }
      if(e.code==='KeyE'&&(!down||!editable(e))&&this.skipper.update('key',down,this.suspended?null:this.skip,e.repeat)){
        eat(e);return;
      }
      if(this.open&&e.code==='Escape'){
        if(down&&!e.repeat)this.settings(false);
        eat(e);return;
      }
      if(this.answer&&down&&!e.repeat){
        const option=this.dialogKeys?.[e.key.toLowerCase()];
        if(option!==undefined){eat(e);this.answer(option);return}
      }
    },capture);
    window.addEventListener('blur',()=>{fingers.clear();blocked.clear();pending=null;this.skipper.blur();this.release()});
    window.addEventListener('resize',()=>this.resize());
    window.visualViewport?.addEventListener('resize',()=>this.resize());
    document.addEventListener('visibilitychange',()=>{
      this.release();
      if(document.hidden)this.audio.ctx.suspend().catch(()=>{});
      else this.audio.unlock();
      this.onSuspend?.(this.suspended||document.hidden);
    });
    this.paint();
    requestAnimationFrame(()=>this.pollPad());
  }
  save(){try{localStorage.setItem(settingsKey,JSON.stringify(this.opts))}catch{this.notify('Instellingen konden niet worden bewaard.')}}
  // The race menu is part of the game, so it stays usable under the settings.
  get modal(){return !!(this.open||this.answer)}
  get suspended(){return !!(this.modal||this.menu)}
  release(){this.touch.releaseAll();this.host?.input?.releaseAll?.()}
  toggle(){
    this.hidden=!this.hidden;
    if(this.hidden){
      if(this.open)this.settings(false);
      if($('overlay').contains(document.activeElement))document.activeElement.blur();
      this.touch.releaseAll();
    }
    this.paint();
  }
  settings(open){
    if(open&&this.answer)return;
    this.open=open;
    this.release();
    this.paint();
    if(open)$('resolution').focus({preventScroll:true});
    else if($('panel').contains(document.activeElement))document.activeElement.blur();
  }
  ask(question,items,keys={}){
    if(this.open)this.settings(false);
    this.release();
    $('question').textContent=question;
    $('actions').replaceChildren();
    this.dialogKeys=keys;
    return new Promise(resolve=>{
      this.answer=i=>{
        this.answer=null;this.dialogKeys=null;
        this.release();this.paint();resolve(i);
      };
      items.forEach((text,i)=>{
        const b=document.createElement('button');
        b.textContent=text;b.onclick=()=>this.answer?.(i);
        if(!i)b.className='action';
        $('actions').append(b);
      });
      this.paint();
      $('actions').firstChild.focus();
    });
  }
  resize(){
    const rect=$('game').getBoundingClientRect();
    const effective=this.host?.render?.resize(rect.width,rect.height,devicePixelRatio,this.opts);
    if(effective){
      const {renderWidth:w,renderHeight:h,actualScale:s,msaa,supportedMSAA}=effective;
      $('details').textContent=w+' × '+h+' · '+fmt(s)+' · MSAA '+(msaa?msaa+'×':'uit')+(effective.reason?' · '+effective.reason:'');
      for(const opt of $('msaa').options)opt.disabled=!supportedMSAA.includes(+opt.value);
      $('msaa').value=String(msaa);
    }else $('details').textContent='De beeldinstellingen gelden tijdens de race.';
    this.touch.relayout();
  }
  paint(){
    const o=this.opts,race=!!this.host?.render;
    $('overlay').hidden=!!this.hidden;
    $('panel').hidden=!this.open;
    $('dialog').hidden=!this.answer;
    $('tools').hidden=this.modal;
    $('skip').hidden=!(this.skip&&o.showSkip&&!this.suspended);
    $('fps').hidden=!(o.showFps&&race&&!this.suspended);
    $('mute').setAttribute('aria-pressed',String(o.mute));
    $('mute').title=o.mute?'Geluid aan':'Geluid uit';
    $('mute').setAttribute('aria-label',$('mute').title);
    $('scaleValue').textContent=fmt(o.scale);
    this.audio.mute(o.mute);
    this.touch.setVisible(!this.hidden&&!this.suspended&&race&&(o.touch==='yes'||(o.touch==='auto'&&this.touched)));
    if(this.host)this.host.suspended=this.suspended;
    $('game').inert=this.modal;
    this.onSuspend?.(this.suspended||document.hidden);
  }
  pollPad(){
    requestAnimationFrame(()=>this.pollPad());
    const pad=navigator.getGamepads?.()?.find?.(p=>p?.connected);
    const b=pad?.buttons.map(k=>k.pressed)||[];
    const hit=i=>b[i]&&!this.prev?.[i];
    if(b.some(Boolean)&&!this.prev?.some(Boolean))this.audio.unlock();
    this.skipper.update('pad',!!b[2],this.suspended?null:this.skip);
    if(this.host)this.host.skipHeld=this.skipper.owns('pad');
    const both=b[10]&&b[11];
    if(both&&!this.both)this.toggle();
    else if(hit(8)&&!this.hidden)this.settings(!this.open);
    else if(this.modal?!this.hidden:this.menu){
      const scope=this.open?$('panel'):$('dialog');
      const list=this.modal?[...scope.querySelectorAll('button,input,select,summary')].filter(el=>!el.disabled):this.menu.buttons();
      const item=document.activeElement,idx=list.indexOf(item);
      const delta=hit(13)?1:hit(12)?-1:0;
      if(delta)list[(idx+list.length+delta)%list.length]?.focus();
      if(hit(0))item?.click();
      if(hit(1)){if(this.open)this.settings(false);else if(this.answer)this.answer(0);else this.menu.back();}
      const step=hit(15)?1:hit(14)?-1:0;
      if(step&&idx>=0){
        if(item.tagName==='SELECT'){
          const options=[...item.options].filter(o=>!o.disabled);
          const target=options[options.indexOf(item.selectedOptions[0])+step];
          if(target)item.value=target.value;
        }else if(item.type==='range')item.stepUp(step);
        else if(item.type==='checkbox')item.checked=!item.checked;
        item.dispatchEvent(new Event('input'));
      }
    }
    this.both=both;this.prev=b;
  }
}
