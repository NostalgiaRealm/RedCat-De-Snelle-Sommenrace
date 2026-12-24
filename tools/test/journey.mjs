/** A single start-to-garage route. Physical inputs go through Playwright.
 * Read-only Wasm telemetry supplies steering and reports balance changes. */
import fs from 'node:fs/promises';
import path from 'node:path';
import {chromium} from 'playwright';
import {makeDriver,telemetry} from './driver.js';
import assert from 'node:assert/strict';

const url=process.argv[2]||'http://127.0.0.1:17262/';
const out=process.argv[3]||'work/journey';
await fs.mkdir(out,{recursive:true});
const userData=await fs.mkdtemp(path.resolve(out,'profile-'));
const startBrowser=()=>chromium.launchPersistentContext(userData,{channel:'chrome',headless:true,args:['--enable-gpu','--use-angle=gl'],viewport:{width:960,height:540},deviceScaleFactor:2});
let browser=await startBrowser();
const errors=[];
const version=browser.browser().version();
let page=browser.pages()[0];
function observe(){
page.on('pageerror',err=>{errors.push(err.message);console.error(err.stack?.slice(0,600))});
page.on('console',m=>{if(m.type()==='error')console.log(m.text().slice(0,250))});
page.setDefaultTimeout(15500);
}
observe();
const screenshot=async name=>{await page.screenshot({path:out+'/'+name+'.png'})};
const shot=async name=>{await page.waitForTimeout(360);await screenshot(name)};
const button=name=>page.getByRole('button',{name,exact:true}).first();
const click=async name=>{
  const el=button(name);await el.waitFor();
  const r=await el.boundingBox();await page.mouse.click(r.x+r.width/2,r.y+r.height/2);
};
const screen=name=>page.locator('[data-screen="'+name+'"]').waitFor();
const key=k=>page.keyboard.press(k,{delay:58});
const player=()=>page.evaluate(()=>{
 const d=window.currentModule,i=a=>d.getInt32(a,true),p=i(0x476244),q=i(0x476238);
 return {cash:i(p),rank:i(p+4),league:i(p+8),paint:i(p+12),upgrade:i(p+16),stage:i(p+0x1c),
   choice:i(q+0x117),answer:i(q+0x1b3),score:i(p+0x74)};
});
const profile=()=>page.evaluate(()=>JSON.parse(localStorage.getItem('redcat.rrr.game.1')).profiles[0]);
const skipMovie=async()=>{await page.locator('video').waitFor();await key('e');};
const capture=async()=>page.evaluate(()=>window.observeRace({view:currentModule,u8:new Uint8Array(currentModule.buffer)}));
const points=await fs.readFile(new URL('../../original-game-decompiled/assets/etappe1-waypoints.csv',import.meta.url),'utf8');
const steer=makeDriver(points);
const control=new Map([[37,'ArrowLeft'],[38,'ArrowUp'],[39,'ArrowRight'],[40,'ArrowDown'],[13,'Enter']]);
const held=new Set();
async function setKeys(want){
  for(const k of held)if(!want.includes(k)){await page.keyboard.up(control.get(k));held.delete(k);}
  for(const k of want)if(!held.has(k)){await page.keyboard.down(control.get(k));held.add(k);}
}
const rows=[],gates=[];
const install=()=>page.addInitScript({content:'window.observeRace='+telemetry.toString()+';'+
   'const originalInstantiate=WebAssembly.instantiate.bind(WebAssembly);'+
   'WebAssembly.instantiate=async(...args)=>{const r=await originalInstantiate(...args);const mem=(r.instance||r).exports.memory;if(mem?.buffer.byteLength>=67108864)window.currentModule=new DataView(mem.buffer);return r;};'});
try {
 await install();
 await page.goto(url);
 await skipMovie();
 await page.locator('#settings').click();await page.locator('#showFps').check();await page.locator('#close').click();
 await page.locator('#game input').fill('Pip');
 await click('Groep 3');await shot('01-name');await click('Okee');
 await screen('main');await shot('02-cockpit');
 await click('Spel spelen');await screen('game');await shot('03-selection');
 await click('Spel spelen');await skipMovie();
 await button('Start de race').waitFor();await shot('04-brief');
 console.log('BRIEF',await profile(),await player());
 await click('Start de race');await page.locator('.road').waitFor({timeout:60000});
 await shot('05-start');await key('F9');await key('e');
 const start=Date.now();
 let prev={},last=-1000,finish=0;
 const captures=new Set();
 while(Date.now()-start<435000){
   const t=await capture();
   if(t.state===3||t.state===6){
     if(!finish){finish=Date.now();await setKeys([]);await key('F9');await shot('finish');console.log('FINISH',t)}
     if(Date.now()-finish>2100){await key('Enter');break;}
   }else{
     await setKeys(steer(t));
   }
   if(prev.frame!==t.frame){
     if(prev.lap!==t.lap||prev.cash!==t.cash||prev.q!==t.q||t.frame-last>480){
       console.log('RACE',t.frame,t.state,t.lap,t.chunk,Math.round(t.steer),Math.round(t.gas),t.cash,t.q,t.a,t.b,t.correct,t.given);
       last=t.frame;
     }
     if(prev.q&&!t.q){
       gates.push({lap:t.lap,chunk:t.chunk,lhs:t.lhs,rhs:t.rhs,op:String.fromCharCode(t.op),correct:t.correct,
         given:t.given,before:prev.cash,after:t.cash});
     }
     rows.push([t.frame,t.state,t.lap,t.chunk,t.x,t.z,t.steer,t.gas,t.cash,t.q,t.a,t.b,t.correct,t.given,...held]);
     for(const c of [21,102,136,144]){
       if(t.chunk===c&&!captures.has(t.lap+'-'+c)){
         captures.add(t.lap+'-'+c);await screenshot('lap'+t.lap+'-'+c);
       }
     }
     prev=t;
   }
   await page.waitForTimeout(44);
 }
 await setKeys([]);
 console.log('GATES',gates);
 await button('Verder').waitFor();await shot('results');console.log('RESULTS',await player());
 await key('Enter');
 await button('Zoekboek').waitFor();
 const quiz=[];
 for(let n=0;n<5;n++){
    await shot('quiz-'+n);
    const q=await player();
    const solution=n===0?(q.choice?(q.answer===0?1:0):q.answer+1):q.answer;
    if(q.choice)await key('abc'[solution]);
    else{await page.keyboard.type(String(solution),{delay:85});await key('Enter');}
    await page.waitForTimeout(460);
    const after=await player();
    quiz.push([q.choice,q.answer,solution,q.cash,after.cash]);console.log('QUESTION',n,quiz.at(-1));
 }
 await button('Naar de race').waitFor();await shot('garage');
 const balance=await player();
 await click('Motor verbeteren');await shot('cost');
 await click('Spuitbus 3');await page.waitForTimeout(850);await shot('paint');
 const painted=await player();console.log('BLUE',balance,painted);
 await click('Naar de race');await button('Start de race').waitFor();await shot('austria');
 console.log('AUSTRIA',await player());
 await fs.writeFile(out+'/earned.json',await page.evaluate(()=>localStorage.getItem('redcat.rrr.game.1')));
 await click('Start de race');await page.locator('.road').waitFor({timeout:30000});
 await page.waitForTimeout(550);
 await key('e');
 await page.waitForFunction(()=>currentModule.getInt32(0x500196,true)===0,null,{timeout:35000});
 await page.keyboard.down('ArrowUp');await page.waitForTimeout(4400);
 await screenshot('austria-driving');console.log('SECOND',await capture());
 await page.keyboard.up('ArrowUp');await key('Escape');await click('UFO');await button('Nee').first().waitFor();await key('j');
 await button('Naar de race').waitFor();await click('Terug naar de UFO');
 await screen('main');await shot('back');const saved=await profile();
 console.log('SAVED',saved);
 await fs.writeFile(out+'/saved.json',await page.evaluate(()=>localStorage.getItem('redcat.rrr.game.1')));
 await click('Stop');await click('Ja').catch(e=>{if(!page.isClosed())throw e});
 if(!page.isClosed())await button('Opnieuw spelen').waitFor().catch(e=>{if(!page.isClosed())throw e});
 await browser.close();browser=await startBrowser();page=browser.pages()[0];observe();await install();
 await page.goto(url);await skipMovie();
 assert.equal(await page.evaluate(()=>JSON.parse(localStorage.getItem('redcat.rrr.preferences.1')).showFps),true);
 await screen('pick');await shot('pick');await click('Okee');await screen('main');await shot('reopened');
 await click('Spel spelen');await screen('game');await shot('resumed-level');
 await click('Spel spelen');await skipMovie();
 await button('Naar de race').waitFor();await shot('reopened-garage');
 const reopened=await player();console.log('REOPEN',reopened);
 const data={version,gates,quiz,balance,painted,saved,reopened,errors};
 await fs.writeFile(out+'/evidence.json',JSON.stringify(data,null,2));
 assert.equal(gates.length,3);
 assert.deepEqual(gates.map(g=>g.after-g.before),[0,50,50]);
 assert.deepEqual(quiz.map(q=>q[4]-q[3]),[0,15,15,15,15]);
 assert.equal(balance.cash-painted.cash,20);
 assert.equal(painted.paint,2);
 assert.equal(reopened.cash,painted.cash);
 assert.equal(reopened.paint,painted.paint);
 assert.equal(saved.group,3);
 assert.equal(saved.name,'Pip');
 assert.equal(saved.points,8);
 assert.equal(reopened.stage,0);
 assert.equal(errors.length,0);
 console.log('PASS');
}catch(e){
 await screenshot('failure').catch(()=>{});console.error(e);process.exitCode=1;
}finally{
 await fs.writeFile(out+'/telemetry.json',JSON.stringify(rows));await browser.close();
}
