#!/usr/bin/env node
// Release-only integration check. Run separately from the throttled benchmark.
// A synthetic standard gamepad exercises browser polling. Touch packets go
// through Chromium's input dispatcher and all game-state access is read-only.
import fs from 'node:fs/promises';
import {join} from 'node:path';
import assert from 'node:assert/strict';
import {chromium} from 'playwright';
import {route} from './route.mjs';

const url=process.argv[2]||'http://127.0.0.1:8080/';
const out=process.argv[3]||'work/graphics';
await fs.mkdir(out,{recursive:true});
const profile=await fs.mkdtemp(join(out,'private-'));
const args=process.argv.includes('--swiftshader')
  ? ['--use-angle=swiftshader','--enable-unsafe-swiftshader']
  : ['--enable-gpu','--use-angle=gl'];
const report={url,started:new Date().toISOString(),ok:false,devices:'Chromium emulated touch and standard gamepad stub',
  settings:[],layouts:[],events:[],errors:[],warnings:[]};
let ctx,p,r,cdp;
const log=(event,data={})=>{report.events.push({event,at:new Date().toISOString(),...data});console.log(event)};
const save=()=>fs.writeFile(join(out,'graphics.json'),JSON.stringify(report,null,2)+'\n');
const wait=(fn,arg,timeout=16000)=>p.waitForFunction(fn,arg,{timeout});
const visible=sel=>p.locator(sel).isVisible();
const frames=()=>p.evaluate(()=>new Promise(resolve=>requestAnimationFrame(()=>requestAnimationFrame(()=>resolve()))));
const checkPrefs=()=>p.evaluate(()=>JSON.parse(localStorage.getItem('redcat.rrr.preferences.1')));
const openPanel=async()=>{await p.locator('#settings').click();await p.locator('#panel').waitFor()};
const closePanel=async()=>{await p.locator('#close').click();await p.locator('#panel').waitFor({state:'hidden'})};
const timeOut=ms=>p.waitForTimeout(ms);

function inspectPage(){
  const m=window.graphicsProbe={pressed:[],frames:0,blits:0,draws:0,allocations:[],fps:[],losses:0,axis:0};
  Object.defineProperty(navigator,'getGamepads',{configurable:true,value:()=>[{
    connected:true,index:0,id:'Standard input test',mapping:'standard',timestamp:performance.now(),
    axes:[m.axis,0,0,0],buttons:Array.from({length:17},(_,i)=>({
      pressed:m.pressed.includes(i),value:+m.pressed.includes(i),touched:m.pressed.includes(i)
    }))
  }]});
  document.addEventListener('DOMContentLoaded',()=>{
    const el=document.querySelector('#fps');
    new MutationObserver(()=>m.fps.push({t:performance.now(),text:el.textContent,visible:!!el.offsetWidth}))
      .observe(el,{childList:true,subtree:true,characterData:true});
  });
  const api=WebGL2RenderingContext.prototype, names=new WeakMap();
  function watch(name,fn){
    const original=api[name];
    api[name]=function(...args){
      const ret=original.apply(this,args);
      if(this.canvas.classList?.contains('road'))fn(this,args,ret);
      return ret;
    };
  }
  for(const name of ['renderbufferStorage','renderbufferStorageMultisample']){
    watch(name,(gl,a)=>{
      if(!m.gl){
        m.gl=gl;
        gl.canvas.addEventListener('webglcontextlost',()=>m.losses++);
        const samples=f=>Array.from(gl.getInternalformatParameter(gl.RENDERBUFFER,f,gl.SAMPLES));
        m.support={color:samples(gl.RGBA8),depth:samples(gl.DEPTH_COMPONENT24)};
        const ext=gl.getExtension('WEBGL_debug_renderer_info');
        m.gpu=gl.getParameter(ext?.UNMASKED_RENDERER_WEBGL||gl.RENDERER);
      }
      const parameter=field=>gl.getRenderbufferParameter(gl.RENDERBUFFER,field);
      const data={width:parameter(gl.RENDERBUFFER_WIDTH),height:parameter(gl.RENDERBUFFER_HEIGHT),
        samples:parameter(gl.RENDERBUFFER_SAMPLES)};
      const target=a.at(-3)===gl.RGBA8?'color':'depth';
      m[target]=data;
      m.allocations.push({target,...data});
    });
  }
  watch('texStorage2D',(gl,a)=>{if(a[2]===gl.RGBA8)m.resolveTexture=a.slice(3,5)});
  watch('getUniformLocation',(gl,a,loc)=>{if(loc)names.set(loc,a[1])});
  watch('uniform1i',(gl,[location,value])=>{if(names.get(location)==='samples')m.grid=value});
  watch('viewport',(gl,a)=>{m.viewport=a});
  watch('uniform4fv',(gl,[loc,vec])=>{
    const v=m.viewport;
    if(names.get(loc)==='clipMap' && v && v[0]===0 && v[1]>0 && v[2]===m.depth.width){
      m.world={viewport:v,clip:Array.from(vec)};
    }
  });
  watch('blitFramebuffer',(gl,a)=>{
    m.blits++;
    m.lastBlit=a.slice(0,8);
    if(!m.depth.samples)m.frames++;
  });
  watch('drawArrays',()=>{m.frames++;m.draws++});
}

async function startBrowser(){
  ctx=await chromium.launchPersistentContext(profile,{headless:true,
    channel:process.argv.includes('--chromium')?undefined:'chrome',args,hasTouch:true,
    viewport:{width:800,height:360},deviceScaleFactor:2});
  report.browser=ctx.browser()?.version();
  p=ctx.pages()[0]||await ctx.newPage();
  cdp=await ctx.newCDPSession(p);
  r=await route(p,out,{timeout:60000});
  p.on('pageerror',e=>report.errors.push(e.message));
  p.on('console',msg=>{if(msg.type()==='error')report.errors.push(msg.text().slice(0,250))});
  p.on('response',resp=>{if(resp.status()>=400)report.errors.push(resp.status()+' '+resp.url())});
  await p.addInitScript(inspectPage);
  await p.goto(url);
  await p.locator('video').waitFor();
  const build=await p.locator('meta[name=redcat-build]').getAttribute('content');
  if(report.build)assert.equal(report.build,build);
  report.build=build;
}
async function pad(buttons,axis=0){
  await p.evaluate(([keys,x])=>{graphicsProbe.pressed=keys;graphicsProbe.axis=x},[buttons,axis]);
  await frames();
}
async function hit(...buttons){await pad(buttons);await pad([])}
async function touch(type,points=[]){
  await cdp.send('Input.dispatchTouchEvent',{type,touchPoints:points.map(({x,y,id},i)=>({x,y,id:id??i+1,force:1}))});
}
async function chord(){
  const {width:w,height:h}=p.viewportSize();
  await touch('touchStart',[.4,.5,.6].map(k=>({x:w*k,y:h*.44})));
  await frames();await touch('touchEnd');await frames();
}
async function f9(){
  const hidden=await p.locator('#overlay').evaluate(el=>el.hidden);
  await p.keyboard.down('F9');
  await p.keyboard.down('F9');
  await frames();
  assert.equal(await p.locator('#overlay').evaluate(el=>el.hidden),!hidden,'Repeated F9 toggled twice');
  await p.keyboard.up('F9');
  assert.equal(await p.locator('#overlay').evaluate(el=>el.hidden),!hidden);
}
async function hidden(){
  const result=await p.evaluate(()=>{
    const root=document.querySelector('#overlay');
    return [root.hidden,root.querySelectorAll(':focus').length,
      Array.from(root.querySelectorAll('button,select,input,output,#touch-wheel')).filter(el=>el.getClientRects().length).length,
      root.contains(document.elementFromPoint(innerWidth-25,innerHeight-30))];
  });
  assert.deepEqual(result,[true,0,0,false]);
}
async function setScale(value){
  const input=p.locator('#scale');
  await input.focus();
  if(value===5)await p.keyboard.press('End');
  else{
    await p.keyboard.press('Home');
    for(let i=1;i<Math.round(value*4);i++)await p.keyboard.press('ArrowRight');
  }
  assert.equal(+await input.inputValue(),value);
}
async function setupAndRestart(){
  await startBrowser();
  assert(await visible('#skip'));
  await p.locator('#mute').click();
  await openPanel();
  assert.equal(await p.locator('#showFps').isChecked(),false);
  assert.equal(await p.locator('#showSkip').isChecked(),true);
  const defs=await p.locator('#scale').evaluate(e=>[+e.min,+e.max,+e.step,+e.value]);
  assert.deepEqual(defs,[.25,5,.25,1]);
  await p.locator('#showFps').check();
  await p.locator('#showSkip').uncheck();
  await p.locator('#touch').selectOption('yes');
  await p.locator('#resolution').selectOption('480');
  await setScale(.75);await closePanel();
  report.saved=await checkPrefs();
  assert.equal(report.saved.mute,true);
  assert(!await visible('#skip'));
  await f9();await hidden();
  await pad([2]);
  await r.screen('new');
  await timeOut(170);await pad([]);
  await hidden();
  assert(await visible('#game input'),'Held Square advanced a choice');
  await hit(10,11);
  assert(await visible('#settings'));
  assert.equal(await p.locator('#mute').getAttribute('aria-pressed'),'true');
  assert.deepEqual(await checkPrefs(),report.saved);
  await r.shot('first-square');
  log('Square skip with setting off and F9 hidden, L3 + R3 restore');
  await ctx.close();ctx=null;
  await startBrowser();
  assert.deepEqual(await checkPrefs(),report.saved);
  assert(!await visible('#skip'));
  await f9();await hidden();await chord();
  assert(await visible('#settings') && !await visible('#skip') && await visible('video'));
  await p.locator('#mute').click();
  await openPanel();
  assert(await p.locator('#showFps').isChecked());
  assert.equal(await p.locator('#resolution').inputValue(),'480');
  assert.equal(+await p.locator('#scale').inputValue(),.75);
  await p.locator('#showSkip').check();
  await closePanel();
  assert(await visible('#skip'));
  await f9();await hidden();await hit(10,11);
  assert(await visible('#skip'));
  await p.keyboard.down('e');await r.screen('new');
  const field=p.locator('#game input'),before=await field.inputValue();
  await p.keyboard.down('e');await p.keyboard.up('e');
  assert.equal(await field.inputValue(),before,'Held E reached the player name');
  await r.name();
  await r.click('Spel spelen');await r.screen('game');await r.click('Spel spelen');
  await p.locator('video').waitFor();
  await f9();await hidden();
  await p.touchscreen.tap(400,165);
  await r.button('Start de race').waitFor();
  await timeOut(330);
  await hidden();
  assert(!await visible('.road'),'Skip tap entered the following race');
  await chord();
  assert(await visible('#settings'));
  assert(await r.button('Start de race').isVisible());
  log('Relaunch, held E, screen tap, three-finger restore and no click-through');
  await r.start();
  await wait(()=>graphicsProbe.frames>0&&graphicsProbe.fps.filter(e=>e.visible).length>=2);
  report.restored=await snapshot();
  assert.deepEqual(report.restored.target,[800,360],'480p at 0.75× must survive a relaunch');
  assert.equal(report.restored.settings.mute,false);
  assert.equal(report.restored.settings.showFps,true);
}
async function snapshot(){
  return p.evaluate(()=>{
    const m=graphicsProbe,g=m.gl;
    return {css:[innerWidth,innerHeight],dpr:devicePixelRatio,canvas:[g.drawingBufferWidth,g.drawingBufferHeight],
      target:[m.depth.width,m.depth.height],texture:m.resolveTexture,samples:m.depth.samples,color:m.depth.samples?m.color:null,
      frames:m.frames,blits:m.blits,draws:m.draws,lastBlit:m.lastBlit,grid:m.grid,world:m.world,
      losses:m.losses,glError:g.getError(),shown:document.querySelector('#details').textContent,
      settings:JSON.parse(localStorage.getItem('redcat.rrr.preferences.1')),
      supported:m.support,gpu:m.gpu,screen:!!document.fullscreenElement};
  });
}
async function nextFrame(){
  const n=await p.evaluate(()=>graphicsProbe.frames);
  await wait(i=>graphicsProbe.frames>i,n);
}
async function checkStage(label){
  const a=await snapshot();
  const [w,h]=a.css;
  assert.deepEqual(a.canvas,[Math.round(w*a.dpr),Math.round(h*a.dpr)]);
  const preset=a.settings.resolution==='auto'?0:Number(a.settings.resolution);
  const base=preset?[Math.round(preset*w/h),preset]:a.canvas;
  const expected=base.map(n=>Math.round(n*a.settings.scale));
  assert.deepEqual(a.target,expected,label+' allocated size');
  assert.deepEqual(a.texture,expected,label+' resolve texture');
  assert.equal(a.samples,a.settings.msaa);
  if(a.samples)assert.deepEqual(a.color,{width:expected[0],height:expected[1],samples:a.samples});
  assert(a.shown.includes(expected.join(' × ')));
  assert(a.shown.includes(a.samples?'MSAA '+a.samples+'×':'MSAA uit'));
  assert.equal(a.losses,0);assert.equal(a.glError,0);
  await closePanel();await nextFrame();
  const b=await snapshot();
  assert(b.frames>a.frames);
  if(b.samples)assert(b.blits>a.blits && b.draws>a.draws,'Missing multisample resolve');
  if(expected[1]>b.canvas[1]){
    assert(b.draws>a.draws && b.grid>=2,'Missing above-native filter');
  }
  if(a.settings.scale===5)await r.shot('scale-5');
  report.settings.push({label,...b});
  console.log(label,b.shown);
  await openPanel();
}
async function graphics(){
  const fps=await p.evaluate(()=>graphicsProbe.fps.filter(e=>e.visible));
  assert(fps.length>=2 && fps.slice(-2).every(e=>parseFloat(e.text)>0));
  report.fps=fps;
  await f9();await hidden();await f9();
  assert(await visible('#fps'));
  await openPanel();await p.locator('#showFps').uncheck();await closePanel();
  await f9();await f9();assert(!await visible('#fps'));
  await hit(8);assert(await visible('#panel'));
  await hit(13);assert.equal(await p.evaluate(()=>document.activeElement.id),'scale');
  await hit(15);assert.equal(+await p.locator('#scale').inputValue(),1);
  await hit(8);assert(!await visible('#panel'));
  await openPanel();await p.locator('#showFps').check();
  await p.locator('#resolution').selectOption('auto');
  await checkStage('auto-1');
  for(const scale of [.25,.75,1,2,5,1]){
    await setScale(scale);await checkStage('scale-'+scale);
  }
  const resolutions=await p.locator('#resolution option').evaluateAll(options=>options.map(o=>o.value));
  assert.deepEqual(resolutions,['auto','360','480','600','720','900','1080','1440']);
  for(const v of resolutions.slice(1)){
    await p.locator('#resolution').selectOption(v);
    await checkStage('preset-'+v);
  }
  const saved=await snapshot();
  await setScale(5);const fallback=await snapshot();
  assert.deepEqual(fallback.target,saved.target);
  assert.match(fallback.shown,/Vorige beeldinstelling/);
  report.fallback=fallback;
  await setScale(1);
  await p.locator('#resolution').selectOption('auto');
  const options=await p.locator('#msaa option').evaluateAll(opts=>opts.map(o=>[+o.value,o.disabled]));
  const {color,depth}=saved.supported;
  assert.deepEqual(options.map(x=>x[0]),[0,2,4,8]);
  report.msaa=options;
  for(const [sample,disabled] of options){
    assert.equal(disabled,!!sample&&!(color.includes(sample)&&depth.includes(sample)),'Unsupported sample option');
    if(disabled)continue;
    await p.locator('#msaa').selectOption(String(sample));
    await checkStage('msaa-'+sample);
  }
  await p.locator('#msaa').selectOption('0');
  await checkStage('auto-restored');
  await closePanel();
  await wait(()=>parseFloat(document.querySelector('#fps').textContent)>0);
  log('Settings, FPS, F9, scale, MSAA, presets and unavailable target fallback');
}

async function point(sel,dx=.5,dy=.5){
  const box=await p.locator(sel).boundingBox();
  assert(box,'Control not visible: '+sel);
  return {x:Math.round(box.x+dx*box.width),y:Math.round(box.y+dy*box.height)};
}
async function held(count){
  await wait(n=>document.querySelectorAll('#drive .held').length===n,count,4000);
}
async function inspectLayout(label){
  await nextFrame();await nextFrame();
  const g=await snapshot(), state=await r.state();
  const [w,h]=g.css,[rw,rh]=g.target;
  assert.deepEqual(g.target,[Math.round(w*g.dpr),Math.round(h*g.dpr)]);
  assert.deepEqual(g.canvas,g.target);
  const {viewport:v,clip:c}=g.world;
  const scale=Math.min(rw/640,rh/480);
  assert.equal(v[0],0);
  assert.equal(v[2],rw);
  assert(Math.abs(v[1]-90*scale)<=1,'Dashboard edge moved');
  assert(Math.abs(rh-v[1]-v[3]-29*scale)<=1,'Course strip edge moved');
  assert(Math.abs(c[0]*v[2]-c[1]*v[3])<=1,'Non-proportional projection');
  assert.equal(state.state,0);
  const previous=report.layouts.at(-1);
  if(previous)assert(state.frame>previous.frame,'Race frame did not advance');
  const controls=await p.evaluate(()=>{
    const list=[...document.querySelectorAll('#tools button,#drive button,#touch-wheel,#fps,#skip')];
    return list.filter(el=>el.getClientRects().length).map(el=>{
      const r=el.getBoundingClientRect();
      const id=el.id||el.getAttribute('aria-label')||el.textContent;
      const at=document.elementFromPoint(r.x+r.width/2,r.y+r.height/2);
      return {id,x:r.x,y:r.y,w:r.width,h:r.height,hit:el===at||el.contains(at),label:el.ariaLabel};
    });
  });
  const conflicts=[];
  for(const name of ['stop','settings','mute','fps','touch-wheel','pause']){
    if(!controls.some(c=>c.id===name))conflicts.push('Missing control '+name);
  }
  for(const [i,a] of controls.entries()){
    if(a.x<-.5||a.y<-.5||a.x+a.w>w+.5||a.y+a.h>h+.5)conflicts.push('Clipped '+a.id);
    if(a.id!=='fps'&&!a.hit)conflicts.push('Wrong hit target '+a.id);
    const y0=(rh-v[1]-v[3])/g.dpr,y1=(rh-v[1])/g.dpr;
    if(a.y<y0-1||a.y+a.h>y1+1)conflicts.push('Intersects HUD '+a.id);
    for(const b of controls.slice(i+1)){
      const dx=Math.min(a.x+a.w,b.x+b.w)-Math.max(a.x,b.x);
      const dy=Math.min(a.y+a.h,b.y+b.h)-Math.max(a.y,b.y);
      if(dx>.5&&dy>.5)conflicts.push('Overlap '+a.id+' / '+b.id);
    }
  }
  report.layouts.push({label,frame:state.frame,controls,conflicts,...g});
  await r.shot(label);
  if(conflicts.length)report.warnings.push({label,conflicts});
  log('layout-'+label,{css:g.css,target:g.target,conflicts});
}
async function simultaneous(){
  const right=await point('#touch-wheel',.84,.5);
  const gas=await point('#pedals [data-button="2"]');
  await touch('touchStart',[right,gas]);
  await held(2);
  await wait(()=>{
    const t=window.observeRace({view:currentModule,u8:new Uint8Array(currentModule.buffer)});
    return t.steer>8&&t.gas>25;
  },null,8000);
  const sample=await r.state();
  await touch('touchEnd');await held(0);
  assert.equal(await p.locator('#touch-wheel').getAttribute('data-steer'),'0');
  return sample;
}
async function releaseChecks(){
  const prefs=await checkPrefs();
  await touch('touchStart',[await point('#touch-wheel',.8,.5),await point('#pedals [data-button="2"]')]);
  await held(2);
  await f9();await hidden();
  await held(0);await touch('touchEnd');
  await r.shot('race-hidden');
  await chord();
  assert(await visible('#fps') && await visible('#touch-wheel') && await visible('#pedals'));
  await held(0);
  await pad([10,11]);await hidden();await frames();await hidden();await pad([]);
  await hit(10,11);
  assert(await visible('#fps'));
  assert.deepEqual(await checkPrefs(),prefs);
  await pad([7],-.9);
  await wait(()=>{
    const t=window.observeRace({view:currentModule,u8:new Uint8Array(currentModule.buffer)});
    return t.gas>20&&t.steer< -10;
  },null,8000);
  const gamepad=await r.state();
  await pad([]);
  await p.locator('#pause').tap();
  await p.locator('#dialog').waitFor();
  await r.shot('paused');
  await r.button('Verder').tap();
  await p.locator('#dialog').waitFor({state:'hidden'});
  await nextFrame();
  log('Held touch release, three-finger and stick chord, controller driving and pause',{gamepad});
}
async function layout(){
  await inspectLayout('landscape');
  await releaseChecks();
  await p.locator('#settings').tap();await p.locator('#full').click();
  await wait(()=>!!document.fullscreenElement);
  await closePanel();await inspectLayout('fullscreen');
  await openPanel();await p.locator('#full').click();
  await wait(()=>!document.fullscreenElement);
  await closePanel();
  // Keep the session alive across a sequence of resize notifications.
  for(const width of [1050,900,740,620,510]){
    await p.setViewportSize({width,height:480});
    await nextFrame();
  }
  await inspectLayout('narrow');
  await p.setViewportSize({width:1344,height:378});
  await inspectLayout('ultrawide');
  for(const [label,width,height] of [
    ['portrait-1',360,800],['landscape-2',800,360],['portrait-2',360,800],['landscape-3',800,360]
  ]){
    await p.setViewportSize({width,height});
    await held(0);
    await inspectLayout(label);
    const sample=await simultaneous();
    log('steer-and-gas-'+label,{steer:sample.steer,gas:sample.gas});
    // A gesture at the old coordinates must end on rotation.
    if(label!=='landscape-3'){
      await touch('touchStart',[await point('#touch-wheel',.19,.5)]);
      await held(1);
      await p.setViewportSize({width:height,height:width});
      await held(0);
      await touch('touchEnd');
    }
  }
  const end=await snapshot();
  assert.equal(end.losses,0);
  assert.equal(end.glError,0);
  assert.equal(end.settings.showFps,true);
  assert.equal(end.settings.scale,1);
  assert.equal(end.settings.resolution,'auto');
  assert.equal(end.settings.msaa,0);
  report.final=end;
  report.allocations=await p.evaluate(()=>graphicsProbe.allocations);
  await r.quit();
  await r.shot('garage');
  report.guest=await r.profile();
  assert.equal(report.guest.name,'Pip');
  assert.equal(report.guest.group,3);
  assert.deepEqual(report.warnings,[]);
  assert.deepEqual(report.errors,[]);
}

try{
  await setupAndRestart();await save();
  await graphics();await save();
  await layout();
  report.ok=true;
  console.log('PASS',report.settings.length,'settings checks and',report.layouts.length,'layouts');
}catch(e){
  report.failure=String(e);
  console.error(e);
  if(p&&!p.isClosed()){
    await p.screenshot({path:join(out,'failure.png')}).catch(()=>{});
    report.last=await snapshot().catch(()=>null);
  }
  process.exitCode=1;
}finally{
  report.end=new Date().toISOString();
  await save();
  await ctx?.close();
  await fs.rm(profile,{recursive:true,force:true});
}
