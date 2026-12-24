import {telemetry} from './driver.js';
import fs from 'node:fs/promises';
import assert from 'node:assert/strict';

// Only observe memory exposed by the translated modules. Keep all input in
// the browser. The release page contains no test controls or driver.
export async function route(p,dir,{touch=false,timeout=40000}={}) {
  await fs.mkdir(dir,{recursive:true});
  p.setDefaultTimeout(timeout);
  const errors=[];
  p.on('pageerror',e=>{errors.push(e.message);console.error(e.message,e.stack?.slice(0,320))});
  p.on('console',m=>{if(m.type()==='error')console.log(m.text().slice(0,210))});
  await p.addInitScript({content:'window.observeRace='+telemetry.toString()+';'+
    'const originalInstantiate=WebAssembly.instantiate.bind(WebAssembly);'+
    'WebAssembly.instantiate=async(...args)=>{const r=await originalInstantiate(...args);const mem=(r.instance||r).exports.memory;if(mem?.buffer.byteLength>=67108864)window.currentModule=new DataView(mem.buffer);return r;};'});
  const state=()=>p.evaluate(()=>window.observeRace({view:currentModule,u8:new Uint8Array(currentModule.buffer)}));
  const shot=async label=>{await p.waitForTimeout(140);await p.screenshot({path:dir+'/'+label+'.png'})};
  const button=name=>p.getByRole('button',{name,exact:true}).first();
  const tap=async(el,dx=.5,dy=.5)=>{
    await el.waitFor();
    const r=await el.boundingBox();
    if(typeof touch==='function')await touch(r.x+r.width*dx,r.y+r.height*dy);
    else if(touch)await p.touchscreen.tap(r.x+r.width*dx,r.y+r.height*dy);
    else await p.mouse.click(r.x+r.width*dx,r.y+r.height*dy);
  };
  const click=name=>tap(button(name));
  const screen=name=>p.locator('[data-screen="'+name+'"]').waitFor();
  const key=k=>p.keyboard.press(k,{delay:68});
  const skip=async()=>{if(touch)await tap(p.locator('#skip'));else await key('e')};
  const video=async()=>{await p.locator('video').waitFor();await skip()};
  const name=async(group=3)=>{
    const field=p.locator('#game input');
    await field.waitFor();await field.fill('Pip');
    await click('Groep '+group);await click('Okee');await screen('main');
  };
  const select=async()=>{
    await click('Spel spelen');await screen('game');await click('Spel spelen');await video();
  };
  const start=async()=>{
    await click('Start de race');await p.locator('.road').waitFor();await p.locator('#skip').waitFor();
    await skip();
    await p.waitForFunction(()=>window.currentModule&&currentModule.getInt32(0x500196,true)===0);
  };
  const quit=async()=>{
    if(touch)await tap(p.locator('#stop'));else await key('Escape');
    // The original menu first, then its question behind UFO.
    await button('Spel',{exact:true}).waitFor();
    await click('UFO');
    if(touch)await click('Ja');else await key('j');
    await button('Naar de race').waitFor();
  };
  const drive=async()=>{
    const initial=await state();
    await p.keyboard.down('ArrowUp');await p.waitForTimeout(1650);
    await p.keyboard.down('ArrowRight');await p.waitForTimeout(470);
    const driving=await state();
    await p.keyboard.up('ArrowRight');await p.keyboard.up('ArrowUp');
    assert.equal(driving.state,0);assert.ok(driving.steer>0&&driving.gas>0);
    assert.ok(Math.hypot(driving.x-initial.x,driving.z-initial.z)>1);
    return {start:initial.frame,frame:driving.frame,steer:driving.steer,gas:driving.gas,chunk:driving.chunk};
  };
  const downloads=()=>p.evaluate(()=>{const g=window.redcatLaunch?.gate;return g&&{requests:g.count,bytes:g.bytes,refused:g.refused}});
  const profile=()=>p.evaluate(()=>JSON.parse(localStorage.getItem('redcat.rrr.game.1')).profiles[0]);
  return {state,shot,button,tap,click,screen,key,skip,video,name,select,start,quit,drive,errors,downloads,profile};
}
