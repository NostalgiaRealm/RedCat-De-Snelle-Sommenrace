// Adapted from RedCat Kleuter and A2 Racer 4. Only use on a dedicated test emulator.
import {chromium} from 'playwright';
import fs from 'node:fs/promises';
import {execFileSync} from 'node:child_process';
import assert from 'node:assert/strict';
import {route} from './route.mjs';
const url=process.argv[2]||'http://127.0.0.1:17263/';
const dir=process.argv[3]||'work/android/check';
const serial=process.env.ANDROID_SERIAL;
assert.match(serial||'',/^emulator-\d+$/);
const adb=(...a)=>execFileSync('adb',['-s',serial,...a],{timeout:10000,maxBuffer:16000000});
const shell=(...a)=>adb('shell',...a).toString().trim();
const rotate=i=>shell('wm','user-rotation','lock',String(i));
const b=await chromium.connectOverCDP(process.env.ANDROID_CDP||'http://127.0.0.1:17269');
const context=b.contexts()[0];
const p=await context.newPage();
const cdp=await context.newCDPSession(p);
async function touch(x,y) {
  await cdp.send('Input.dispatchTouchEvent',{type:'touchStart',touchPoints:[{x,y}]});
  await p.waitForTimeout(76);
  await cdp.send('Input.dispatchTouchEvent',{type:'touchEnd',touchPoints:[]});
}
const r=await route(p,dir,{touch,timeout:140000});
const stats={url,chrome:b.version(),device:shell('getprop','ro.product.model'),android:shell('getprop','ro.build.version.release'),
 screen:shell('wm','size'),density:shell('wm','density'),hardware:shell('getprop','ro.hardware'),cpu:4,mbit:10,rtt:120,marks:[],errors:r.errors};
const shot=async label=>{await p.waitForTimeout(300);await fs.writeFile(dir+'/'+label+'.png',adb('exec-out','screencap','-p'))};
let last,base=Date.now();
async function mark(label){
 const now=Date.now();
 const record=await p.evaluate(()=>{
   const res=performance.getEntriesByType('resource').concat(performance.getEntriesByType('navigation')).filter(t=>t.name.startsWith(location.origin));
   const bytes=k=>res.reduce((n,r)=>n+(r[k]||0),0);
   return {pageMS:Math.round(performance.now()),requests:res.length,transferred:bytes('transferSize'),encoded:bytes('encodedBodySize'),
      decoded:bytes('decodedBodySize'),cache:res.filter(t=>!t.transferSize&&t.encodedBodySize).length,
      viewport:[innerWidth,innerHeight,devicePixelRatio],heap:performance.memory?.usedJSHeapSize,
      longTasks:window.busy?.splice(0),dpr:devicePixelRatio,
      frame:window.currentModule?.getInt32(0x5001d2,true),build:document.querySelector('meta[name=redcat-build]')?.content};
 });
 console.log(label,now-base,now-(last||base),record.requests,record.transferred,record.viewport);
 stats.marks.push({...record,label,ms:now-base,delta:now-(last||base)});last=now;
}
async function archive(name){
 const net=await p.evaluate(()=>performance.getEntriesByType('resource').map(e=>[e.name.replace(location.origin,''),e.startTime,e.duration,e.transferSize,e.encodedBodySize,e.decodedBodySize]));
 await fs.writeFile(dir+'/'+name+'.json',JSON.stringify(net,null,1));
}
async function geometry(label){
 const g=await p.evaluate(()=>{
   const bounds={};
   for(const node of document.querySelectorAll('#tools button,#fps,#skip,#drive button,#touch-wheel')){
      const {x,y,right,bottom,width,height}=node.getBoundingClientRect();
      if(width&&height)bounds[node.id||node.ariaLabel]=[x,y,right,bottom];
   }
   const collisions=[];
   for(const [an,a] of Object.entries(bounds))for(const [bn,b] of Object.entries(bounds))
     if(an<bn&&Math.max(a[0],b[0])<Math.min(a[2],b[2])&&Math.max(a[1],b[1])<Math.min(a[3],b[3]))collisions.push([an,bn]);
   const scene=document.querySelector('.road');
   const gl=scene.getContext('webgl2');
   return {bounds,collisions,viewport:[innerWidth,innerHeight,devicePixelRatio],css:[scene.clientWidth,scene.clientHeight],
     buffer:[scene.width,scene.height],gl:[gl.drawingBufferWidth,gl.drawingBufferHeight],renderer:gl.getParameter(gl.getExtension('WEBGL_debug_renderer_info').UNMASKED_RENDERER_WEBGL)};
 });
 stats[label]=g;
 console.log(label,g.viewport,g.gl,g.collisions);
 await shot(label);
 assert.deepEqual(g.css,g.viewport.slice(0,2));assert.deepEqual(g.buffer,g.gl);
}
async function hold(label){
 const wheel=await p.locator('#touch-wheel').boundingBox();
 const gas=await p.getByRole('button',{name:'Gas geven',exact:true}).boundingBox();
 const before=await r.state();
 await cdp.send('Input.dispatchTouchEvent',{type:'touchStart',touchPoints:[
   {id:1,x:wheel.x+wheel.width*.18,y:wheel.y+wheel.height*.5},
   {id:2,x:gas.x+gas.width/2,y:gas.y+gas.height/2}]});
 await p.waitForTimeout(1250);
 const during=await r.state();await shot(label);
 await cdp.send('Input.dispatchTouchEvent',{type:'touchEnd',touchPoints:[]});
 stats[label]={before,during};console.log(label,before.frame,during.frame,during.gas,during.steer);
 assert.ok(during.frame>before.frame&&during.steer<0&&during.gas>0);
}
try{
 rotate(0);
 await cdp.send('Network.enable');
 await cdp.send('Network.clearBrowserCache');
 await cdp.send('Storage.clearDataForOrigin',{origin:new URL(url).origin,storageTypes:'all'});
 await p.addInitScript(()=>{window.busy=[];performance.setResourceTimingBufferSize(1500);new PerformanceObserver(list=>busy.push(...list.getEntries().map(e=>[e.startTime,e.duration]))).observe({type:'longtask'})});
 await cdp.send('Emulation.setCPUThrottlingRate',{rate:stats.cpu});
 await cdp.send('Network.emulateNetworkConditions',{offline:false,latency:stats.rtt,downloadThroughput:stats.mbit*125000,uploadThroughput:150000,connectionType:'cellular3g'});
 for(const pass of ['cold','warm']){
   base=Date.now();last=null;
   await p.goto(url,{waitUntil:'domcontentloaded'});
   await p.locator('video').waitFor();
   await mark(pass+'-film');await r.skip();await mark(pass+'-skip');
   await p.locator('#game input').waitFor();await mark(pass+'-menu');
   await archive(pass);
   if(await p.locator('#skip').isVisible())await r.skip();
   if(pass==='cold')await p.waitForFunction(()=>window.redcatLaunch.gate.active===0);
 }
 await shot('name');await r.name();await mark('registered');await shot('cockpit');
 if(await p.locator('#skip').isVisible())await r.skip();
 await p.waitForTimeout(380);
 await r.click('Spel spelen');await r.screen('game');await r.click('Spel spelen');
 await p.locator('video').waitFor();await mark('intro');await r.skip();
 await r.button('Start de race').waitFor();await mark('brief');
 await shot('brief');
 if(await p.locator('#skip').isVisible())await r.skip();
 await p.waitForTimeout(390);await mark('start');
 await r.start();await mark('active');
 await geometry('portrait');await hold('dual');
 rotate(1);await p.waitForFunction(()=>innerWidth>innerHeight);await p.waitForTimeout(600);
 await geometry('landscape');await hold('turn');
 rotate(0);await p.waitForFunction(()=>innerWidth<innerHeight);await p.waitForTimeout(600);
 await geometry('return');await hold('steer');
 await mark('exit');await r.quit();await mark('garage');
 await shot('garage');if(await p.locator('#skip').isVisible())await r.skip();
 await p.waitForTimeout(390);await r.click('Terug naar de UFO');await r.screen('main');await mark('saved');
 stats.profile=await r.profile();assert.equal(stats.profile.name,'Pip');
 assert.deepEqual(r.errors,[]);
 for(const label of ['portrait','landscape','return'])assert.deepEqual(stats[label].collisions,[]);
 console.log('PASS');
}catch(e){console.error(e.message.slice(0,650));await shot('failure').catch(()=>{});process.exitCode=1}
finally{
 await archive('net').catch(()=>{});
 await fs.writeFile(dir+'/results.json',JSON.stringify(stats,null,2));
 await cdp.send('Emulation.setCPUThrottlingRate',{rate:1}).catch(()=>{});
 await p.close().catch(()=>{});await b.close();rotate(0);
}
