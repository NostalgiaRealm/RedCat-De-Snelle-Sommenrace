#!/usr/bin/env node
// Run against the complete release export. Observe the actual media events
// and Web Audio buffers. Only the standard gamepad is simulated. The quick
// run plays the entire opening film at 8x. Use --realtime for the 104 s film.
import assert from 'node:assert/strict';
import fs from 'node:fs/promises';
import {join} from 'node:path';
import {chromium} from 'playwright';
import {route} from './route.mjs';

const url=process.argv[2]||'http://127.0.0.1:8080/';
const out=process.argv[3]||'work/skip';
const filmRate=process.argv.includes('--realtime')?1:8;
const report={url,started:new Date().toISOString(),ok:false,filmRate,
  controls:'Chromium keyboard and touchscreen, simulated standard gamepad button 2',
  intro:[],help:[],errors:[]};
const names=['HLP026','HLP025','HLP017']; // RTTMenu.dat 4105ca
// Raw WAV byte counts and SHA-256 from original-game-decompiled/assets/members.csv.
const cues={
  340084:['HLP030','ec43f10addf51deff35ebcb10c71d9cc588f369fc07f6a83942f7247d6cd8b07'],
  233258:['HLP026','9762b117eae9305f087a3205e35d40e35e8a5a5a107b5195ee64c9f26581af87'],
  135698:['HLP025','b4de980c4b349acbd12536b2a03c56f973cd692d67ace0924cfda545a10b9c20'],
  135886:['HLP017','d93b5c7cb49e17bf5cefe3f6671aff8147d102179b719d2f353e567e140228fc']
};
await fs.mkdir(out,{recursive:true});
let browser,p,r;
const save=()=>fs.writeFile(join(out,'skip.json'),JSON.stringify(report,null,2)+'\n');
const wait=(fn,arg,timeout=14000)=>p.waitForFunction(fn,arg,{timeout});
const frames=()=>p.evaluate(()=>new Promise(resolve=>requestAnimationFrame(()=>requestAnimationFrame(()=>resolve()))));
const snapshot=()=>p.evaluate(()=>({
  movie:skipProbe.movie,voices:skipProbe.voices,inputs:skipProbe.inputs,
  screen:document.querySelector('[data-screen]')?.dataset.screen,
  errors:skipProbe.errors
}));

function inspect(cues){
  const m=window.skipProbe={movie:[],voices:[],inputs:[],errors:[],square:false};
  const now=()=>Math.round(performance.now());
  const screen=()=>document.querySelector('[data-screen]')?.dataset.screen;
  Object.defineProperty(navigator,'getGamepads',{configurable:true,value:()=>[{
    connected:true,index:0,id:'Standard gamepad test',mapping:'standard',timestamp:performance.now(),
    axes:[0,0,0,0],buttons:Array.from({length:17},(_,i)=>({
      pressed:i===2&&m.square,value:+(i===2&&m.square),touched:i===2&&m.square
    }))
  }]});
  for(const kind of ['playing','seeking','ended','error']){
    document.addEventListener(kind,e=>{
      if(!(e.target instanceof HTMLVideoElement))return;
      const v=e.target;
      m.movie.push({kind,at:now(),time:v.currentTime,duration:v.duration,rate:v.playbackRate,
        width:v.videoWidth,height:v.videoHeight,trusted:e.isTrusted});
    },true);
  }
  for(const kind of ['keydown','keyup','pointerdown','pointerup']){
    window.addEventListener(kind,e=>{
      if(e.code!=='KeyE'&&e.pointerType!=='touch')return;
      m.inputs.push({kind,at:now(),key:e.code,repeat:e.repeat,pointer:e.pointerType,
        x:e.clientX,y:e.clientY,screen:screen(),trusted:e.isTrusted});
    },true);
  }
  const clips=new WeakMap(),events=new WeakMap();
  const api=BaseAudioContext.prototype,decode=api.decodeAudioData;
  api.decodeAudioData=function(bytes,...rest){
    const expected=cues[bytes.byteLength];
    const info=expected&&{name:expected[0],verified:false};
    if(info){
      // Capture before the browser transfers the encoded buffer to its decoder.
      crypto.subtle.digest('SHA-256',bytes).then(hash=>{
        info.sha256=Array.from(new Uint8Array(hash),x=>x.toString(16).padStart(2,'0')).join('');
        info.verified=info.sha256===expected[1];
        if(!info.verified)m.errors.push('Unexpected WAV '+info.name);
      }).catch(e=>m.errors.push(String(e)));
    }
    const result=decode.call(this,bytes,...rest);
    if(info)result.then(buf=>clips.set(buf,info),e=>m.errors.push(String(e)));
    return result;
  };
  const proto=AudioBufferSourceNode.prototype,start=proto.start,stop=proto.stop;
  proto.start=function(...args){
    const clip=clips.get(this.buffer);
    if(clip){
      const ctx=this.context;
      const record={clip,at:now(),start:ctx.currentTime,duration:this.buffer.duration,
        screen:screen(),rate:this.playbackRate.value};
      events.set(this,record);
      m.voices.push(record);
      this.addEventListener('ended',e=>{
        record.end=ctx.currentTime;
        record.trusted=e.isTrusted;
      },{capture:true,once:true});
    }
    return start.apply(this,args);
  };
  proto.stop=function(...args){
    const record=events.get(this);
    if(record)record.stop=this.context.currentTime;
    return stop.apply(this,args);
  };
}

async function square(down){
  await p.evaluate(held=>{
    skipProbe.square=held;
    skipProbe.inputs.push({kind:held?'square-down':'square-up',at:Math.round(performance.now())});
  },down);
  await frames();
}
async function configure(show,hidden){
  const overlay=p.locator('#overlay'),box=p.locator('#showSkip');
  if(await overlay.evaluate(el=>el.hidden))await r.key('F9');
  if(await box.isChecked()!==show){
    await p.locator('#settings').click();
    await box.setChecked(show);
    await p.locator('#close').click();
    await p.locator('#panel').waitFor({state:'hidden'});
  }
  if(hidden)await r.key('F9');
  await frames();
  assert.equal(await box.isChecked(),show);
  assert.equal(await overlay.evaluate(el=>el.hidden),hidden);
}
async function onScreen(expected){
  assert.equal(await p.locator('[data-screen]').getAttribute('data-screen'),expected);
  assert.equal(await p.locator('video,.road').count(),0,'Unexpected game launch after skip');
  assert.equal(await p.locator('#dialog').isVisible(),false);
}
async function skip(method,point,arrived){
  if(method==='tap')await p.touchscreen.tap(...point);
  else if(method==='E')await p.keyboard.down('e');
  else if(method==='Square')await square(true);
  else throw Error('Invalid skip input');
  await arrived();
  // Repeat after the next line has registered its own skip callback.
  if(method==='E')await p.keyboard.down('e');
  await p.waitForTimeout(140);
  if(method==='E')await p.keyboard.up('e');
  if(method==='Square')await square(false);
  await p.waitForTimeout(method==='tap'?290:100);
}
async function opening(method,show,hidden){
  await p.goto(url);
  const build=await p.locator('meta[name=redcat-build]').getAttribute('content');
  assert.match(build,/^[a-f0-9]{64}$/);
  if(report.build)assert.equal(build,report.build);
  report.build=build;
  await p.locator('video').waitFor();
  await p.keyboard.press('Shift'); // A real gesture unlocks audio without skipping.
  await configure(show,hidden);
  await wait(()=>{const v=document.querySelector('video');return v&&!v.paused&&v.currentTime>.07});
  assert.equal(await p.locator('#skip').isVisible(),show&&!hidden);
  const arrived=()=>wait(()=>document.querySelector('[data-screen="new"]')&&
    skipProbe.voices.some(v=>v.clip.name==='HLP030'&&v.clip.verified),null,
    method==='natural'?(filmRate===1?135000:39000):16000);
  const video=await p.locator('video').evaluate(v=>({duration:v.duration,time:v.currentTime}));
  assert.ok(video.duration>103&&video.duration<106,'Wrong first movie');
  if(method==='natural'){
    if(filmRate!==1)await p.locator('video').evaluate((v,rate)=>{v.playbackRate=rate},filmRate);
    await arrived();
  }else{
    // At 800x450 this position falls directly above Okee on the next screen.
    await skip(method,[265,380],arrived);
  }
  await onScreen('new');
  const field=p.locator('#game input');
  const name=await field.inputValue();
  const obs=await snapshot();
  const ended=obs.movie.filter(e=>e.kind==='ended');
  assert.ok(obs.movie.some(e=>e.kind==='playing'&&e.trusted&&e.width===320&&e.height===200));
  assert.ok(!obs.movie.some(e=>e.kind==='error'||e.kind==='seeking'));
  assert.equal(ended.length,method==='natural'?1:0);
  if(ended.length){
    assert.ok(ended[0].trusted&&Math.abs(ended[0].time-video.duration)<.1);
    assert.equal(ended[0].rate,filmRate);
  }
  assert.equal(name,'Speler 1','Skip changed the player name');
  assert.deepEqual(obs.voices.map(v=>v.clip.name),['HLP030']);
  assert.ok(obs.voices[0].stop==null&&obs.voices[0].end==null,'Skip also ended the name prompt');
  assert.deepEqual(obs.errors,[]);
  report.intro.push({method,show,hidden,video,name,...obs});
  await r.shot('intro-'+method);
  await save();
  console.log('Intro',method,'→',name);
}

async function help(methods,show,hidden){
  await configure(show,hidden);
  const before=await snapshot(),offset=before.voices.length;
  await r.click('Help');
  const active=index=>wait(i=>skipProbe.voices[i]?.clip.verified,offset+index);
  const checkActive=async index=>{
    await onScreen('game');
    assert.equal(await p.locator('#skip').isVisible(),show&&!hidden);
    const {voices}=await snapshot(),voice=voices[offset+index];
    assert.equal(voices.length,offset+index+1,'More than one spoken line advanced');
    assert.equal(voice.clip.name,names[index]);
    assert.ok(voice.stop==null&&voice.end==null,'Next line ended before a fresh input');
    // 4105ca points to title, play, and UFO. Sample the live gold outline
    // at its top edge, away from text and the mouse cursor.
    const color=await p.locator('[data-screen="game"] canvas').evaluate((c,[x,y])=>
      Array.from(c.getContext('2d').getImageData(x,y,1,1).data),[[304,18],[306,379],[51,394]][index]);
    assert.deepEqual(color,[255,223,56,255],'Wrong help highlight for '+names[index]);
  };
  await active(0);
  await checkActive(0);
  const play=await r.button('Spel spelen').boundingBox();
  assert.ok(play);
  const point=[play.x+play.width/2,play.y+play.height/2];
  const natural=methods.length===0;
  for(let i=0;i<names.length;i++){
    const arrived=()=>i+1<names.length?active(i+1):
      wait(n=>skipProbe.voices[n]?.end!=null&&document.querySelector('#skip').hidden,offset+i);
    if(natural){
      await r.shot('natural-'+names[i]);
      await arrived();
    }else{
      await skip(methods[i],point,arrived);
    }
    if(i+1<names.length)await checkActive(i+1);
    else await onScreen('game');
  }
  await p.waitForTimeout(220);
  const after=await snapshot(),voices=after.voices.slice(offset),inputs=after.inputs.slice(before.inputs.length);
  assert.deepEqual(after.errors,[]);
  assert.deepEqual(voices.map(v=>v.clip.name),names);
  for(const v of voices){
    assert.ok(v.clip.verified&&v.trusted&&v.rate===1&&v.screen==='game');
    const elapsed=v.stop-v.start;
    if(natural)assert.ok(elapsed>=v.duration-.06,'Speech cut short '+v.clip.name);
    else assert.ok(elapsed>=0&&elapsed<v.duration-.15,'No early stop '+v.clip.name);
  }
  if(!natural){
    assert.equal(inputs.filter(e=>e.kind==='keydown'&&e.repeat&&e.trusted).length,1);
    assert.equal(inputs.filter(e=>e.kind==='pointerup'&&e.trusted).length,1);
    assert.equal(inputs.filter(e=>e.kind==='square-up').length,1);
  }
  assert.equal(await p.locator('#skip').isVisible(),false);
  await onScreen('game');
  assert.deepEqual(await r.profile(),report.profile,'Help affected the saved game');
  report.help.push({methods:natural?['natural']:methods,show,hidden,inputs,voices,screen:after.screen});
  await save();
  console.log('Help',natural?'natural':methods.join(' / '),{show,hidden});
}

try{
  browser=await chromium.launch({headless:true,
    channel:process.argv.includes('--chromium')?undefined:'chrome'});
  report.browser=browser.version();
  const ctx=await browser.newContext({hasTouch:true,viewport:{width:800,height:450}});
  p=await ctx.newPage();
  r=await route(p,out,{timeout:18000});
  await p.addInitScript(inspect,cues);
  p.on('response',resp=>{if(resp.status()>=400)report.errors.push(resp.status()+' '+resp.url())});
  p.on('pageerror',e=>report.errors.push(e.message));
  await opening('natural',true,false);
  await opening('E',false,false);
  await opening('Square',false,true);
  await opening('tap',true,true);
  await configure(true,false);
  await p.locator('#skip').click();
  await wait(()=>skipProbe.voices[0]?.end!=null);
  await onScreen('new');
  await r.name();
  await r.click('Spel spelen');
  await r.screen('game');
  report.profile=await r.profile();
  assert.equal(report.profile.name,'Pip');
  assert.equal(report.profile.group,3);
  await help([],true,false);
  await help(['E','Square','tap'],true,false);
  await help(['tap','E','Square'],false,false);
  await help(['Square','tap','E'],true,true);
  await help(['E','Square','tap'],false,true);
  assert.deepEqual(report.errors,[]);
  report.ok=true;
  console.log('PASS natural intro, skip inputs, distinct help speech and protected choices');
}catch(error){
  report.failure=error.stack;
  if(p){
    report.last=await snapshot().catch(()=>null);
    await p.screenshot({path:join(out,'failure.png')}).catch(()=>{});
  }
  throw error;
}finally{
  report.finished=new Date().toISOString();
  await save();
  await browser?.close();
}
