#!/usr/bin/env node
// Run against the complete export. Observe submitted canvas frames and
// translated state. No test hooks in the game and no writes to game memory.
import assert from 'node:assert/strict';
import fs from 'node:fs/promises';
import {join} from 'node:path';
import {chromium} from 'playwright';
import {route} from './route.mjs';

const url=process.argv[2]||'http://127.0.0.1:8080/';
const out=process.argv[3]||'work/performance';
const viewport={width:800,height:360};
const report={url,viewport,dpr:2,throttle:process.argv.includes('--native')?1:8,intervalMS:8000,ok:false,started:new Date().toISOString()};
const args=process.argv.includes('--swiftshader')
  ? ['--use-angle=swiftshader','--enable-unsafe-swiftshader']
  : ['--enable-gpu','--use-angle=gl'];
if(process.argv.includes('--fast'))args.push('--disable-frame-rate-limit','--disable-gpu-vsync');
const browser=await chromium.launch({channel:process.argv.includes('--chromium')?undefined:'chrome',headless:true,args});
const page=await browser.newPage({viewport,deviceScaleFactor:report.dpr});
const cdp=await page.context().newCDPSession(page);
const r=await route(page,out,{timeout:60000});
const throttle=rate=>cdp.send('Emulation.setCPUThrottlingRate',{rate});
function stats(values){
  const sorted=[...values].sort((a,b)=>a-b);
  return Object.fromEntries([0,50,90,95,99,100].map(p=>['p'+p,sorted[Math.floor((sorted.length-1)*p/100)]]));
}
function observer(){
  const gl=WebGL2RenderingContext.prototype;
  const m=window.raceSample={rows:[],active:false,starts:0,voices:0,frames:0,samples:0};
  const source=AudioBufferSourceNode.prototype, start=source.start;
  source.start=function(...args){
    const value=start.apply(this,args);
    m.audio=this.context;
    m.voices++;m.starts++;
    this.addEventListener('ended',()=>m.voices--,{once:true});
    return value;
  };
  for(const name of ['renderbufferStorage','renderbufferStorageMultisample']){
    const fn=gl[name];
    gl[name]=function(...args){
      const ret=fn.apply(this,args);
      if(this.canvas.classList.contains('road')){
        m.gl=this;
        m.size=args.slice(-2);
        m.samples=name==='renderbufferStorage'?0:args[1];
      }
      return ret;
    };
  }
  // Browser animation callbacks receive the normal rAF timestamp. Measure
  // only callbacks that submit a race frame, including their input and UI.
  const raf=window.requestAnimationFrame.bind(window);
  window.requestAnimationFrame=function(fn){
    return raf(function(ts){
      if(!m.active)return fn.call(this,ts);
      const n=m.rows.length, begin=performance.now();
      const ret=fn.call(this,ts);
      if(m.rows.length>n){
        const row=m.rows.at(-1);
        row.raf=ts;
        row.callbackMS=performance.now()-begin;
      }
      return ret;
    });
  };
  // Count what the camera actually sent to WebGL as well as native ticks.
  // An extra blit of an unchanged scene cannot satisfy this check.
  const names=new WeakMap();
  for(const name of ['getUniformLocation','uniformMatrix4fv','viewport','drawElements']){
    const fn=gl[name];
    gl[name]=function(...args){
      const ret=fn.apply(this,args);
      if(name==='getUniformLocation' && ret)names.set(ret,args[1]);
      if(this!==m.gl)return ret;
      if(name==='viewport')m.world=args[0]===0 && args[1]>0 && args[2]===m.size[0];
      if(name==='uniformMatrix4fv' && names.get(args[0])==='view'){
        const v=args[2];
        m.camera=[v[12],v[13],v[14]];
      }
      if(name==='drawElements' && m.world)m.rendered=m.camera;
      return ret;
    };
  }
  const submit=()=>{
    m.frames++;
    const camera=m.rendered; m.rendered=null;
    if(!m.active)return;
    const time=performance.now();
    const t=window.observeRace({view:currentModule,u8:new Uint8Array(currentModule.buffer)});
    m.rows.push({time,camera,present:m.frames,frame:t.frame,state:t.state,lap:t.lap,chunk:t.chunk,
      x:t.x,z:t.z,steer:t.steer,gas:t.gas,seconds:t.dt,voices:m.voices});
  };
  for(const name of ['blitFramebuffer','drawArrays']){
    const fn=gl[name];
    gl[name]=function(...args){
      const ret=fn.apply(this,args);
      // Auto 1x without MSAA submits one unfiltered framebuffer copy. A
      // multisample resolve would have an extra final screen-space draw.
      if(this===m.gl && (name==='drawArrays'||!m.samples))submit();
      return ret;
    };
  }
}

try{
  report.browser=browser.version();
  report.flags=args;
  await page.addInitScript(observer);
  await page.goto(url);
  await r.video();await r.name();await r.select();
  report.beforeRace=await r.downloads();
  const transition=Date.now();
  await r.start();
  report.toActiveMS=Date.now()-transition;
  report.raceFiles=await r.downloads();
  await page.keyboard.down('ArrowUp');
  await page.waitForFunction(()=>window.observeRace({view:currentModule,u8:new Uint8Array(currentModule.buffer)}).gas>50);
  report.info=await page.evaluate(()=>{
    const m=window.raceSample, gl=m.gl, ext=gl.getExtension('WEBGL_debug_renderer_info');
    const box=gl.canvas.getBoundingClientRect();
    return {build:document.querySelector('meta[name=redcat-build]')?.content,
      dpr:devicePixelRatio,css:[box.width,box.height],drawingBuffer:[gl.drawingBufferWidth,gl.drawingBufferHeight],
      target:m.size,samples:m.samples,device:ext?gl.getParameter(ext.UNMASKED_RENDERER_WEBGL):gl.getParameter(gl.RENDERER),
      resolution:document.querySelector('#resolution').value,scale:+document.querySelector('#scale').value,
      msaa:+document.querySelector('#msaa').value,actual:document.querySelector('#details').textContent,
      status:gl.getError(),audio:m.audio?.state,starts:m.starts,voices:m.voices,wasmBytes:currentModule.byteLength};
  });
  const info=report.info;
  for(const attr of ['drawingBuffer','target'])assert.deepEqual(info[attr],[1600,720],attr);
  assert.deepEqual(info.css,[800,360]);
  assert.match(info.build,/^[a-f0-9]{64}$/);
  assert.equal(info.resolution,'auto');assert.equal(info.scale,1);
  assert.equal(info.dpr,2);assert.equal(info.msaa,0);assert.equal(info.samples,0);
  assert.equal(info.status,0);
  assert.equal(info.audio,'running');
  await throttle(report.throttle);
  await page.waitForTimeout(2300);
  await page.screenshot({path:join(out,'before.png')});
  await page.waitForTimeout(700);
  const rows=await page.evaluate(async duration=>{
    const m=window.raceSample;
    m.active=true;
    await new Promise(resolve=>setTimeout(resolve,duration));
    m.active=false;
    return m.rows;
  },report.intervalMS);
  await fs.writeFile(join(out,'frames.json'),JSON.stringify(rows)+'\n');
  await page.screenshot({path:join(out,'after.png')});
  await throttle(1);
  const first=rows[0],last=rows.at(-1);
  assert(rows.length>1,'No race frame samples');
  const times=rows.slice(1).map((v,i)=>v.time-rows[i].time);
  const elapsedMS=last.time-first.time;
  const fps=1000*(rows.length-1)/elapsedMS;
  report.measurement={fps,elapsedMS,count:rows.length,first,last,
    gameSeconds:rows.slice(1).reduce((sum,r,i)=>sum+r.seconds*(r.frame-rows[i].frame),0),
    cameras:new Set(rows.map(v=>v.camera?.join(','))).size,
    interleaved:rows.slice(1).filter((r,i)=>r.frame===rows[i].frame&&r.camera?.join(',')!==rows[i].camera?.join(',')).length,
    presents:new Set(rows.map(v=>v.present)).size,updates:new Set(rows.map(v=>v.frame)).size,
    poses:new Set(rows.map(v=>v.x+','+v.z)).size,chunks:new Set(rows.map(v=>v.chunk)).size,
    minVoices:Math.min(...rows.map(v=>v.voices)),maxVoices:Math.max(...rows.map(v=>v.voices)),
    frameMS:stats(times),callbackMS:stats(rows.map(v=>v.callbackMS)),
    over50MS:times.filter(t=>t>50).length,over100MS:times.filter(t=>t>100).length,
    rafFPS:(rows.length-1)*1000/(last.raf-first.raf)};
  console.log(JSON.stringify({info,measurement:report.measurement}));
  // Exercise physical steering after the repeatable, straight-ahead sample.
  await page.keyboard.down('ArrowRight');await page.waitForTimeout(380);
  report.steering=await r.state();
  await page.keyboard.up('ArrowRight');await page.keyboard.up('ArrowUp');
  await page.keyboard.down('ArrowDown');await page.waitForTimeout(540);
  report.braking=await r.state();
  await page.keyboard.up('ArrowDown');await page.waitForTimeout(240);
  report.released=await r.state();
  const quit=Date.now();
  await r.quit();
  report.toGarageMS=Date.now()-quit;
  report.after=await r.downloads();
  assert(report.braking.brake>5 && report.released.brake===0,'Brake failed to engage or release');
  assert(rows.every(v=>v.camera?.every(Number.isFinite)), 'Missing camera matrices');
  assert(report.measurement.cameras>0.95*rows.length,'Repeated camera frames');
  assert(Math.abs(report.measurement.gameSeconds-elapsedMS/1000)<.09,'Unstable game time');
  if(fps>40)assert(report.measurement.interleaved>rows.length*.15,'No genuine between-tick motion');
  if(process.argv.includes('--fast'))assert(fps>80,'High refresh check needs >80 FPS');
  else if(report.throttle===1)assert(fps>50,'Display rate check needs >50 FPS');
  assert.equal(report.measurement.presents,rows.length);
  assert(report.measurement.poses>1 && report.measurement.chunks>1,'Expected a moving car');
  assert(rows.every(v=>v.state===0 && v.gas>0 && Number.isFinite(v.callbackMS)),'Inactive or missing frames');
  assert(report.measurement.maxVoices>0,'Expected playing audio');
  assert(report.steering.steer>0,'Steering input did not register');
  assert.equal(r.errors.length,0);
  assert(fps>=30,'Below 30 FPS: '+fps);
  report.ok=true;
}catch(error){
  report.error=String(error);
  console.error(error);
  process.exitCode=1;
}finally{
  await throttle(1).catch(()=>{});
  report.errors=r.errors;
  report.finished=new Date().toISOString();
  await fs.writeFile(join(out,'performance.json'),JSON.stringify(report,null,2)+'\n');
  await browser.close();
}
