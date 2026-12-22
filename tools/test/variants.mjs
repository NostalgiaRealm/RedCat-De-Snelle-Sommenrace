// node tools/test/variants.mjs [URL] [evidence-directory]
// node tools/test/variants.mjs --fixtures-only   (no Playwright process)
//
// Race variants use the unmodified served application and real browser input.
// The separate book test opens the project's RRM browser host at the debrief
// boundary with a fixture game.ini, avoiding a multi-minute race in this smoke.
import assert from 'node:assert/strict';
import fs from 'node:fs/promises';
import {route} from './route.mjs';
import {Files} from '../../source/files.js';
import {storage} from '../../source/storage.js';
import {createMachine} from '../../source/host/runtime.js';
import {RRM} from '../../source/rrm/native.js';
import {Database} from '../../source/rrm/page.js';
import {IniFile} from '../../source/host/vfs.js';

const url=process.argv[2]||'http://127.0.0.1:8080/';
const out=process.argv[3]||'work/variants';
const game='rrrdata/game.ini',slot='rrrdata/slot0.sav';
const source=new URL('../../source/',import.meta.url);
const seed=2344;
const started=Date.now();

// Use the normal storage writer in memory. Nothing is written to a real save.
async function fixture(group,target,startUpgrade=0) {
  const files=new Files({base:new URL('../../public/',import.meta.url)});
  files.gate.request=async path=>new Uint8Array(await fs.readFile(new URL(path)));
  await files.init();
  const {vfs}=files;
  const db=await new Database(files).init();
  const profile={slot:0,savegame:0,name:'Pip',group,stage:0,points:0};
  const data=new Map();
  Object.defineProperty(globalThis,'localStorage',{configurable:true,value:{
    getItem:key=>data.get(key)??null,setItem:(key,value)=>data.set(key,value)
  }});
  const {profiles,save}=storage(vfs,msg=>assert.fail(msg));
  profiles.push(profile);
  const m=await createMachine('rrm',{vfs,profiles});
  const g=new RRM({m,profile,mode:1,seed,play:()=>{}});
  const frames={};
  for (const name of ['bri','debrief','gar']) {
    frames[name]=[...(await db.text(name+'.htm')).matchAll(/<(img|p)\b[^>]*?\bname="([^"]+)"/ig)]
      .map(x=>({name:x[2],tag:x[1].toUpperCase()}));
  }
  const attach=name=>g.attach({html(){},image(){}},[['main',frames[name]]]);
  const set=(section,key,value)=>vfs.iniSet(game,section,key,String(value));
  vfs.iniSet('rrrdata/settings.ini','GAME_SETTINGS','NEW','1');
  g.load();
  let ready=false;
  for(let n=0;n<36;n++) {
    attach('bri');g.brief();g.event('brief_pic_ok');
    assert.ok(g.complete && g.race());
    g.save();
    // Only the result and an affordable budget are simulated. The game
    // picks opponents, applies ranks, promotes and advances the circuit.
    set('PLAYER','Finished',1);
    set('PLAYER','Position',0);
    set('PLAYER','Euro',target===null ? 180 : 2400);
    for(let i=0;i<3;i++)set('RACERS',String(i),[i,1+(i+n)%3,200000+i].join(','));
    if(target===null){ready=true;break;}
    g.mode=4;g.load();
    attach('debrief');g.debrief();g.event('debrief_pic_ok');g.promote();
    assert.notEqual(g.rank,0,'Fixture reached championship before target');
    if(g.stat(0x1c)!==target)continue;
    attach('gar');g.garage();
    if(startUpgrade)assert.equal(g.purchase(),600);
    g.event('garage_pic_ufo');
    assert.ok(g.complete);
    g.leaveGarage();g.save();ready=true;break;
  }
  assert.ok(ready);
  save();
  const [name,value]=[...data][0];
  const saved=JSON.parse(value);
  const ini=new IniFile(saved.files[target===null?game:slot]);
  const info={
    group,track:+ini.get('Etappe','Etappe'),league:+ini.get('Player','League'),
    laps:+ini.get('Options','NrLaps'),upgrade:+ini.get('General','Upgrade'),
    car:+ini.get('Player','car'),cash:+ini.get('Player','Euro'),points:profile.points
  };
  if(target===null){
    assert.equal(ini.get('Player','Finished'),'1');
    assert.equal(info.cash,180);
  } else {
    assert.equal(info.track,target);
    assert.equal(info.league,4-target);
    assert.equal(info.laps,target+2);
    assert.equal(info.upgrade,startUpgrade);
    assert.equal(info.car,3*(3-info.league)+startUpgrade);
    assert.ok(info.points>0);
  }
  console.log('Fixture',info);
  return {info,storage:{name,value}};
}

const previousStorage=Object.getOwnPropertyDescriptor(globalThis,'localStorage');
const night=await fixture(5,2);
const winter=await fixture(8,3,1);
const quiz=await fixture(3,null);
if(previousStorage)Object.defineProperty(globalThis,'localStorage',previousStorage);
else delete globalThis.localStorage;
if(url==='--fixtures-only')process.exit(0);

function readRRM(page) {
  return page.evaluate(()=>{
    const word=a=>window.currentModule.getInt32(a,true),p=word(0x476244),q=word(0x476238);
    return {cash:word(p),league:word(p+8),upgrade:word(p+16),group:word(p+24),
      track:word(p+28),choice:word(q+0x117),answer:word(q+0x1b3)};
  });
}
async function race(page,r,{info,storage}) {
  await page.goto(url);
  await r.video();await r.screen('pick');await r.click('Okee');await r.screen('main');
  assert.equal((await r.profile()).group,info.group);
  await r.select();
  await r.button('Motor verbeteren').waitFor();
  const before=await readRRM(page);
  for(const field of ['cash','league','upgrade','group','track'])assert.equal(before[field],info[field],field);
  const cost=info.league===2?450:900;
  const balance=info.cash-cost;
  await r.shot('before');
  await r.click('Motor verbeteren');
  await page.locator('[name=garage_par_euro]').filter({hasText:new RegExp('^\\s*'+balance+'\\s*$')}).waitFor();
  await r.shot('after');
  const after=await readRRM(page);
  assert.equal(after.cash,balance);
  assert.equal(after.upgrade,before.upgrade+1);
  await r.click('Naar de race');
  await r.button('Start de race').waitFor();
  await r.shot('brief');
  await r.start();
  const runtime=await page.evaluate(()=>{
    const word=a=>window.currentModule.getInt32(a,true);
    const gl=document.querySelector('.road').getContext('webgl2');
    const debug=gl?.getExtension('WEBGL_debug_renderer_info');
    return {track:word(0x50018e),group:word(0x5005fc),laps:word(0x5001f2),cash:word(0x500650),
      renderer:debug?gl.getParameter(debug.UNMASKED_RENDERER_WEBGL):null};
  });
  assert.equal(runtime.track,info.track);
  assert.equal(runtime.group,info.group);
  assert.equal(runtime.laps,info.laps);
  assert.equal(runtime.cash,balance);
  const driving=await r.drive();
  await r.shot('driving');
  await r.quit();
  const returned=await readRRM(page);
  assert.equal(returned.cash,balance);
  assert.equal(returned.upgrade,after.upgrade);
  await r.click('Terug naar de UFO');await r.screen('main');
  const persisted=await page.evaluate(key=>JSON.parse(localStorage.getItem(key)),storage.name);
  const saved=new IniFile(persisted.files[slot]);
  assert.equal(+saved.get('General','Upgrade'),after.upgrade);
  assert.equal(+saved.get('Player','Car'),info.car+1);
  assert.equal(+saved.get('Player','Euro'),balance);
  assert.equal(+saved.get('Etappe','Etappe'),info.track);
  return {before,after,cost,runtime,driving,returned,downloads:await r.downloads(),
    build:await page.evaluate(()=>document.querySelector('meta[name=redcat-build]')?.content||null)};
}

// Serve only local project UI modules in this separate Playwright page.
// Files reads its release assets from the same directory as the race run.
// The served application above uses only the read-only route observer.
async function quizPage(page,base) {
  const local=new URL('./__variants__/',url).href;
  const script=[
    "import {runRRM} from './rrm/index.js';",
    "import {createMachine} from './host/runtime.js';",
    "import {storage} from './storage.js';",
    "import {Files} from './files.js';",
    "import {AudioBus} from './audio/audio.js';",
    "import {Overlay,$} from './overlay.js';",
    "const notify=m=>{throw Error(m)};",
    "const audio=new AudioBus(notify),ui=new Overlay(audio);",
    "const files=await new Files({base:"+JSON.stringify(base)+"}).init(),{vfs}=files;",
    "const {profiles,save}=storage(vfs,notify),host={files,vfs,profiles,notify};",
    "const m=await createMachine('rrm',host);",
    "ui.host=host;ui.paint();ui.status('');document.body.dataset.scene='rrm';",
    "window.result=await runRRM({root:$('game'),ui,m,signal:new AbortController().signal,",
    "  audio,notify,files,setSkip:ui.setSkip,save,mode:4,profile:profiles[0],seed:"+seed+"});"
  ].join('\n');
  await page.route(local+'**',async req=>{
    const file=req.request().url().slice(local.length);
    if(file==='main.js')return req.fulfill({contentType:'text/javascript',body:script});
    if(file==='game/icon.png')return req.fulfill({status:204});
    if(!/^(?:[a-z0-9-]+\/)*[a-z0-9-]+\.(js|html|css|svg)$/i.test(file))return req.abort();
    const mime={js:'text/javascript',html:'text/html',css:'text/css',svg:'image/svg+xml'};
    return req.fulfill({contentType:mime[file.split('.').pop()]+'; charset=utf-8',
      body:await fs.readFile(new URL(file,source))});
  });
  await page.goto(local+'index.html',{waitUntil:'commit'});
}

async function questions(page,r,base) {
  await quizPage(page,base);
  await r.button('Verder').waitFor();
  await r.click('Verder');
  await r.button('Zoekboek').waitFor();
  await r.shot('question');
  const prompt=page.locator('[name=par_edu_process]');
  const original=await prompt.innerText();
  const before=await readRRM(page);
  assert.equal(before.group,3);
  assert.equal(before.cash,180);
  await r.click('Zoekboek');
  const topic=page.getByRole('link',{name:'Erbij tot 20',exact:true});
  await topic.waitFor();
  await r.shot('book');
  await topic.click();
  const body=page.locator('[name=subjBody]');
  await body.filter({hasText:'20-veld'}).waitFor();
  const diagram=page.locator('[name=imgContent][data-asset="20veld.jpg"]');
  await diagram.waitFor();
  await diagram.evaluate(el=>el.decode());
  await r.shot('book-add');
  await r.click('Terug naar de som');
  await r.button('Zoekboek').waitFor();
  assert.equal(await prompt.innerText(),original);
  assert.deepEqual(await readRRM(page),before);
  const responses=[];
  for(let i=0;i<5;i++) {
    const q=await readRRM(page),correct=i!==1;
    const text=await prompt.innerText();
    const input=correct?q.answer:q.choice?(q.answer===0?1:0):q.answer+1;
    if(q.choice) {
      // Click the body of the row, where the image and text layers overlap.
      const option='abc'[input];
      await r.tap(page.locator('[name=edu_img_'+option+']'),.45,.55);
    } else {
      await page.keyboard.type(String(input),{delay:40});
      await r.key('Enter');
    }
    await page.waitForFunction(previous=>{
      const view=window.currentModule;
      const cash=view.getInt32(view.getInt32(0x476244,true),true);
      const root=document.querySelector('#game [role=group]')?.shadowRoot;
      const next=root?.querySelector('[name=par_edu_process]');
      return previous.right?cash===previous.cash+15:next?.innerText!==previous.text;
    },{cash:q.cash,right:correct,text});
    const result=await readRRM(page);
    assert.equal(result.cash,q.cash+(correct?15:0));
    responses.push({text,choice:q.choice,input,correct,before:q.cash,after:result.cash});
    if(await page.locator('#skip').isVisible())await r.skip();
  }
  assert.equal(new Set(responses.map(q=>q.choice)).size,2);
  await r.button('Naar de race').waitFor();
  assert.equal((await readRRM(page)).cash,240);
  await r.shot('garage');
  await r.click('Terug naar de UFO');
  await page.waitForFunction(()=>window.result?.action==='shell');
  return {source:'RRM host with synthetic finished game.ini',book:'ch01pa01',responses};
}

const {chromium}=await import('playwright');
const browser=await chromium.launch({channel:'chrome',headless:true,args:['--enable-gpu','--use-angle=gl']});
const report={url,version:browser.version(),fixtures:'Recompiled RRM with synthetic finishes',cases:{}};
let base;
try{
  for(const [name,fixture] of [['night',night],['winter',winter],['quiz',quiz]]) {
    const dir=out+'/'+name;
    const context=await browser.newContext({
      viewport:{width:960,height:540},
      storageState:{cookies:[],origins:[{origin:new URL(url).origin,localStorage:[fixture.storage]}]}
    });
    const page=await context.newPage();
    const r=await route(page,dir,{timeout:Number(process.env.TIMEOUT)||12000});
    const result=report.cases[name]={fixture:fixture.info,errors:r.errors};
    const start=Date.now();
    try{
      if(name==='quiz') {
        Object.assign(result,await questions(page,r,base));
      } else {
        Object.assign(result,await race(page,r,fixture));
        base=await page.evaluate(()=>window.redcatLaunch?.base||new URL('./',document.baseURI).href);
      }
      assert.deepEqual(r.errors,[]);
      result.ok=true;
      console.log('PASS',name,result.runtime||result.responses);
    } catch (error) {
      result.error=error.message;
      await r.shot('failure').catch(()=>{});
      throw error;
    } finally {
      result.ms=Date.now()-start;
      await fs.writeFile(dir+'/evidence.json',JSON.stringify(result,null,2));
      await context.close();
    }
  }
} finally {
  await browser.close();
  report.ms=Date.now()-started;
  await fs.writeFile(out+'/evidence.json',JSON.stringify(report,null,2));
  console.log('Elapsed',report.ms,'ms');
}
