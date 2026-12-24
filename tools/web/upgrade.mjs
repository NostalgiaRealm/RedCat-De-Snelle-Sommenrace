#!/usr/bin/env node
// Run via stage.py, which owns the HTTPS loopback server and the atomic switch.
// Adapted from A2 Racer 4 tools/check-upgrade.mjs and this game's journey.mjs.
// Only the Playwright host resolver maps the production hostname to loopback.
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
import {createInterface} from 'node:readline';
import {readFile, writeFile} from 'node:fs/promises';
import {join} from 'node:path';
import {chromium} from 'playwright';
import {telemetry} from '../test/driver.js';

const [out,port,pin,channel] = process.argv.slice(2);
assert.match(port || '',/^\d{1,5}$/,'Use python3 tools/web/stage.py');
assert.match(pin || '',/^[\w/+]{43}=$/);
assert(['chrome','chromium'].includes(channel));
const privateDir = join(out,'private'), evidence = join(out,'evidence');
const builds = JSON.parse(await readFile(join(evidence,'builds.json'),'utf8'));
const base = new URL(builds.url);
assert.equal(base.href,'https://games.nostalgiarealm.com/redcatsommenrace/');
const report = {start:new Date().toISOString(),channel,base:base.href,ok:false,errors:[],
  events:[],requests:[],ranges:[],sessions:[],workers:[]};
const sha = data => createHash('sha256').update(data).digest('hex');
const event = (name, data={}) => {
  report.events.push({time:new Date().toISOString(),session:active?.name,event:name,...data});
  console.log(active?.name || 'server',name);
};
const record = ()=>writeFile(join(evidence,'upgrade.json'),JSON.stringify(report,null,2)+'\n');
const delay = ms => new Promise(resolve=>setTimeout(resolve,ms));
let active;
const shot = async name=>active.page.screenshot({path:join(evidence,active.name+'-'+name+'.png')});
const key = k => active.page.keyboard.press(k,{delay:55});
const screen = mode => active.page.locator('[data-screen="'+mode+'"]').waitFor();
const button = name => active.page.getByRole('button',{name,exact:true}).first();
async function click(target){
  const el=typeof target==='string'?button(target):target;
  await el.waitFor();
  const r=await el.boundingBox();
  assert(r && r.width>0 && r.height>0,'Missing click target '+target);
  await active.page.mouse.click(r.x+r.width/2,r.y+r.height/2);
}
async function waitFor(fn,arg,timeout=18000){
  await active.page.waitForFunction(fn,arg,{timeout});
}
async function open(name,profile,version){
  console.log('Opening',name);
  assert(!active);
  const flags=['--no-proxy-server','--disable-background-networking','--disable-quic',
    '--host-resolver-rules=MAP '+base.hostname+' 127.0.0.1:'+port+', MAP * ~NOTFOUND',
    '--ignore-certificate-errors-spki-list='+pin];
  if(process.argv.includes('--swiftshader'))flags.push('--use-angle=swiftshader','--enable-unsafe-swiftshader');
  else flags.push('--enable-gpu','--use-angle=gl');
  const context = await chromium.launchPersistentContext(join(privateDir,'profile-'+profile),{
    headless:true,viewport:{width:960,height:540},args:flags,
    ...(channel==='chrome'?{channel:'chrome'}:{})
  });
  const page=context.pages()[0]||await context.newPage();
  const build=builds[version], route='r/'+build.build+'/';
  const session={name,profile,version,route,browser:context.browser()?.version(),requests:0,diskHits:0};
  report.sessions.push(session);
  active={name,context,page,version,build,route,session};
  page.setDefaultTimeout(20000);
  const error=text=>report.errors.push({session:name,error:String(text).slice(0,480)});
  page.on('pageerror',e=>error(e.message));
  page.on('crash',()=>error('Page crash'));
  page.on('console',m=>{if(m.type()==='error')error(m.text())});
  page.on('worker',worker=>report.workers.push({session:name,event:'created',scheme:new URL(worker.url()).protocol}));
  page.on('requestfailed',r=>{if(r.url().startsWith(base.href))error(r.url()+': '+r.failure()?.errorText)});
  const cdp=await context.newCDPSession(page);
  await cdp.send('Network.enable');
  const pending=new Map();
  cdp.on('Network.requestWillBeSent',({requestId,request})=>{
    if(!/^https?:/.test(request.url))return;
    if(!request.url.startsWith(base.href)){error('Unexpected URL '+request.url);return;}
    const relative=request.url.slice(base.href.length);
    if(relative && !relative.startsWith(route))error('Mixed release: '+relative);
    const entry={session:name,path:relative||'/',range:request.headers.Range||request.headers.range};
    pending.set(requestId,entry);
    report.requests.push(entry);
    session.requests++;
  });
  cdp.on('Network.responseReceived',({requestId,response:r})=>{
    const row=pending.get(requestId);
    if(!row)return;
    const h=Object.fromEntries(Object.entries(r.headers).map(([k,v])=>[k.toLowerCase(),v]));
    Object.assign(row,{status:r.status,disk:!!r.fromDiskCache,serviceWorker:!!r.fromServiceWorker,
      etag:h.etag,modified:h['last-modified'],contentRange:h['content-range'],length:h['content-length'],
      encoding:h['content-encoding']||'identity',remote:r.remoteIPAddress});
    if(row.disk)session.diskHits++;
    if(r.remoteIPAddress && r.remoteIPAddress!=='127.0.0.1')error('Non-loopback response');
    if(r.status>=400 || r.fromServiceWorker)error('Unexpected game response '+r.status+' '+row.path);
  });
  cdp.on('Network.loadingFinished',({requestId,encodedDataLength})=>{
    const row=pending.get(requestId);
    if(row)row.transferIncludingHeaders=encodedDataLength;
  });
  // Observe addresses only. The driver never changes a Wasm byte, preference or save.
  await page.addInitScript({content:
    'window.observeRace='+telemetry.toString()+';'+
    'const originalInstantiate=WebAssembly.instantiate.bind(WebAssembly);'+
    'WebAssembly.instantiate=async(...args)=>{const r=await originalInstantiate(...args);'+
    'const mem=(r.instance||r).exports.memory;if(mem?.buffer.byteLength>=67108864)'+
    'window.currentModule=new DataView(mem.buffer);return r;};'});
  const response=await page.goto(base.href,{waitUntil:'domcontentloaded'});
  assert.equal(response.status(),200);
  assert.equal(sha(await response.body()),build.html[1],'Wrong entry document');
  await movie('shelltro');
  await assertVersion();
  event('started',{build:build.build});
}

async function assertVersion(){
  const {page,build,route}=active;
  const v=await page.evaluate(()=>({
    marker:document.querySelector('meta[name=redcat-build]').content,
    base:globalThis.redcatLaunch.base,expected:globalThis.redcatLaunch.expectedIndex,
    secure:isSecureContext && !!crypto.subtle,gate:globalThis.redcatLaunch.gate.refused
  }));
  assert(v.secure);
  assert.equal(v.marker,build.build);
  assert.deepEqual(v.expected,build.index);
  assert.equal(v.base,new URL(route,base).href);
  assert.equal(v.gate,0);
}

async function close(){
  const {context,page,name,session,route}=active;
  const stats=await page.evaluate(()=>{
    const gate=globalThis.redcatLaunch.gate;
    return {requests:gate.count,verifiedBytes:gate.bytes,refused:gate.refused};
  });
  session.gate=stats;
  const rows=report.requests.filter(r=>r.session===name);
  assert(rows.some(r=>r.path===route+'main.js'&&r.status===200),'Missing release module');
  assert(rows.some(r=>r.path===route+'game/index.json'&&r.status===200),'Missing game index');
  assert(!rows.some(r=>r.range && r.status!==206),'Range unexpectedly transferred the full asset');
  await context.close();
  event('closed',{diskHits:session.diskHits,gate:stats});
  active=null;
  await record();
}

async function movie(label){
  await waitFor(()=>{const v=document.querySelector('video');return v && v.readyState>=2 && v.currentTime>.08 && !v.paused;});
  const time=await active.page.locator('video').evaluate(v=>v.currentTime);
  event('played-'+label,{seconds:time});
  await key('e');
  await active.page.locator('video').waitFor({state:'detached'});
}

async function inspect(){
  const data=await active.page.evaluate(()=>{
    const state=JSON.parse(localStorage.getItem('redcat.rrr.game.1'));
    const pref=JSON.parse(localStorage.getItem('redcat.rrr.preferences.1'));
    const p=state?.profiles[0];
    return {profile:p,preference:pref,slot:state?.files['rrrdata/slot'+p?.savegame+'.sav']};
  });
  const {name,group,slot,savegame,points,stage,chat}=data.profile;
  assert.equal(group,3);
  assert.equal(data.preference.showFps,true);
  assert(data.slot?.length,'Missing saved slot');
  assert(chat?.some(row=>row.some(Boolean)),'Missing dialogue progress');
  return {name,group,slot,savegame,points,stage,conversation:sha(JSON.stringify(chat)),
    nonzero:chat.filter(row=>row.some(Boolean)).length,settings:data.preference,
    slotBytes:data.slot.length,slotSHA256:sha(Buffer.from(data.slot,'latin1'))};
}

async function chat(control){
  await click('Praten met RedCat');
  await screen('chat');
  const before=await active.page.evaluate(()=>JSON.stringify(JSON.parse(localStorage.getItem('redcat.rrr.game.1')).profiles[0].chat)||'');
  await click(active.page.locator('[data-screen="chat"] [data-control="'+control+'"]'));
  await waitFor(prev=>{
    const p=JSON.parse(localStorage.getItem('redcat.rrr.game.1')).profiles[0];
    return p.chat && JSON.stringify(p.chat)!==prev;
  },before);
  await delay(120);
  await click('UFO');
  await screen('main');
}
async function create(name){
  const page=active.page;
  await page.locator('#game input').fill(name);
  await click('Groep 3');
  await click('Okee');
  await screen('main');
  await page.locator('#settings').click();
  await page.locator('#showFps').check();
  await page.locator('#close').click();
  await chat(3);
  const state=await inspect();
  assert.equal(state.name,name);
  event('guest-created',state);
  await shot('guest');
  return state;
}
async function restore(expected){
  // RTTMenu presents the saved slot picker on a fresh process. The live
  // tab stays in the cockpit throughout the server switch.
  if(active.name!=='open-tab'){
    await screen('pick');
    await button(expected.name).waitFor();
    await shot('pick');
    await click('Okee');
    event('picked-saved-player',{name:expected.name});
  }
  await screen('main');
  const current=await inspect();
  assert.deepEqual(current,expected,'Guest, progress, slot or settings changed on restart');
  event('restored',current);
  await shot('restored');
}

async function ranges(phase, files=['intro.webm','etappe2.bin']){
  const {page,route,name}=active;
  for(const file of files){
    const source=await readFile(join(privateDir,'candidate',route,'game',file));
    const start=phase==='before'?32768:131072, end=start+16383;
    assert(source.length>end);
    const result=await page.evaluate(async({file,start,end})=>{
      const path=new URL('game/'+file,globalThis.redcatLaunch.base);
      const response=await fetch(path,{headers:{Range:'bytes='+start+'-'+end},redirect:'error'});
      const data=await response.arrayBuffer();
      return {url:path.href,status:response.status,etag:response.headers.get('etag'),
        modified:response.headers.get('last-modified'),range:response.headers.get('content-range'),
        length:response.headers.get('content-length'),bytes:data.byteLength,
        digest:Array.from(new Uint8Array(await crypto.subtle.digest('SHA-256',data)),
          n=>n.toString(16).padStart(2,'0')).join('')};
    },{file,start,end});
    const row={session:name,phase,file,requested:'bytes='+start+'-'+end,...result};
    report.ranges.push(row);
    if(result.status===200){
      // A stale If-Range can refill the complete film. Check the full
      // representation and require it to be reused when played below.
      assert(name==='open-tab'&&phase==='after'&&file==='intro.webm');
      assert.equal(result.range,null);
      assert.equal(result.bytes,source.length);
      assert.equal(result.digest,sha(source));
      row.refill=true;
    }else{
      assert.equal(result.status,206);
      assert.equal(result.range,'bytes '+start+'-'+end+'/'+source.length);
      assert.equal(result.bytes,end-start+1);
      assert.equal(result.digest,sha(source.subarray(start,end+1)));
    }
    assert.equal(Number(result.length),result.bytes);
    assert(result.etag && result.modified);
    if(name==='open-tab'&&phase==='after'){
      const prior=report.ranges.find(x=>x.session===name&&x.phase==='before'&&x.file===file);
      assert.equal(prior.url,row.url);
      const compare=file==='intro.webm'?assert.notEqual:assert.equal;
      compare(prior.etag,row.etag);
      compare(prior.modified,row.modified);
    }
    row.byteMatch=true;
  }
  event('partial-reads-'+phase);
}

async function book(){
  await click('Catcomputer');
  await button('Volgende bladzijde').waitFor();
  await active.page.locator('[data-page="index_grp03_blz01.html"]').waitFor();
  await click('Volgende bladzijde');
  const title=active.page.locator('[name="subjTitle"]').first();
  await title.waitFor();
  const article=(await title.innerText()).trim();
  assert(article,'Missing book article');
  await shot('book');
  await click('Terug naar de UFO');
  await screen('main');
  await delay(120);
  event('first-book-visit',{article});
}

async function play(){
  const {page,name,route}=active;
  await click('Spel spelen');await screen('game');
  await click('Spel spelen');await movie('intro');
  await click('Start de race');
  await page.locator('.road').waitFor({timeout:60000});
  if(await page.locator('#skip').isVisible())await key('e');
  const current=()=>page.evaluate(()=>window.observeRace({view:currentModule,u8:new Uint8Array(currentModule.buffer)}));
  await page.keyboard.down('ArrowUp');
  await waitFor(()=>{const t=window.observeRace({view:currentModule,u8:new Uint8Array(currentModule.buffer)});
    return t.state===0 && t.gas>50;},null,48000);
  const before=await current();
  await page.keyboard.down('ArrowRight');
  await waitFor(start=>{const t=window.observeRace({view:currentModule,u8:new Uint8Array(currentModule.buffer)});
    return Math.abs(t.steer)>10 && Math.hypot(t.x-start.x,t.z-start.z)>5;},before);
  const after=await current();
  await page.keyboard.up('ArrowRight');
  await page.keyboard.up('ArrowUp');
  event('driving',{before,after});
  await shot('drive');
  await key('Escape');
  // 1.0.1 asks at once. Later versions open the original race menu first.
  await page.locator('#dialog:not([hidden]),.racemenu:not([hidden]) button').first().waitFor();
  if(await page.locator('.racemenu:not([hidden])').count())await button('UFO').click();
  await key('j');
  await button('Naar de race').waitFor();
  await shot('garage');
  await click('Terug naar de UFO');
  await screen('main');
  await assertVersion();
  const rows=report.requests.filter(r=>r.session===name);
  for(const path of ['book.bin','intro.webm','spel.wasm','etappe1.bin']){
    assert(rows.some(r=>r.path===route+'game/'+path && r.status===200),'Missing '+path);
  }
  const state=await inspect();
  event('saved-after-garage',state);
  return state;
}

async function continueGame(before){
  await restore(before);
  await assertVersion();
  await ranges('after',['etappe2.bin']);
  await book();
  await chat(4);
  const progressed=await inspect();
  assert.notEqual(progressed.conversation,before.conversation);
  const saved=await play();
  // The actual loader plays the complete verified film. After a sparse
  // cache and a validator change, let it do that first. An artificial
  // speculative range here would download the same film twice in Chrome.
  await ranges('after',['intro.webm']);
  assert.equal(saved.conversation,progressed.conversation);
  return saved;
}
async function reopen(profile,expected){
  await open(profile+'-restart',profile,'current');
  await restore(expected);
  await close();
  if(profile==='tab'){
    // This profile has only cached the predecessor. Its first relaunch
    // must use the new URLs. Relaunch once more to verify warm reuse.
    await open('tab-warm',profile,'current');
    await restore(expected);
    await close();
  }
  assert(report.sessions.at(-1).diskHits>0,'No disk cache reuse on restart');
}

try{
  await open('return-before','returning','old');
  const returning=await create('Puk');
  await ranges('before');
  await close();

  await open('open-tab','tab','old');
  const tab=await create('Raf');
  await ranges('before');
  const oldCount=report.requests.length;
  assert(!report.requests.some(r=>r.session==='open-tab'&&/\/(book.bin|spel.wasm)$/.test(r.path)));
  const input=createInterface({input:process.stdin});
  const switched=new Promise(resolve=>input.once('line',resolve));
  console.log('SWITCH');
  assert.equal(await switched,'SWITCHED');
  input.close();
  process.stdin.pause();
  event('switched-with-tab-open');
  const tabSaved=await continueGame(tab);
  assert(report.requests.slice(oldCount).every(r=>r.path.startsWith(active.route)),'Old tab requested a different release');
  await close();
  await reopen('tab',tabSaved);

  await open('return-after','returning','current');
  const returnSaved=await continueGame(returning);
  await close();
  await reopen('returning',returnSaved);

  await open('clean','clean','current');
  await create('Pim');
  await book();
  await play();
  await close();

  const logs=(await readFile(join(evidence,'wire.jsonl'),'utf8')).trim().split('\n').map(line=>JSON.parse(line));
  const plays=logs.filter(l=>l.phase.startsWith('play-'));
  assert(plays.some(r=>r.phase==='play-current' && r.path.includes(builds.old.build+'/game/spel.wasm')),
    'Missing old-tab fetch of the previously unused race module');
  assert(plays.some(r=>r.phase==='play-current' && r.path.includes(builds.current.build+'/game/spel.wasm')),
    'Missing current race module');
  // A full playback fetch may legitimately refill a stale partial browser
  // cache via If-Range. The explicit probes above must still be exact 206s.
  const intro=plays.filter(r=>r.path.endsWith('/intro.webm'));
  const canceled=intro.filter(r=>r.status===200 && r.aborted);
  assert(canceled.every(r=>r.if_range && r.range && r.bytes<Number(r.headers['Content-Length'])));
  const complete=intro.filter(r=>r.status===200 && !r.aborted);
  const reused=r=>r.status===304 && r.bytes===0 && r.if_none_match &&
    r.if_none_match===r.headers.ETag && report.ranges.some(probe=>
      probe.url.endsWith(r.path) && probe.requested===r.range && probe.status===206 && probe.byteMatch);
  assert(!plays.some(r=>r.range && r.status!==206 && !reused(r) &&
    !(r.if_range && r.path.endsWith('/intro.webm') && r.status===200)),'Unexpected full range transfer');
  assert(!plays.some(r=>r.path.endsWith('/etappe2.bin') && r.status===200),'Unneeded complete archive transfer');
  assert(complete.length<=3,'Duplicate full introductions');
  for(const name of ['open-tab','return-after','clean']){
    const playback=report.requests.filter(r=>r.session===name && r.path.endsWith('/intro.webm') && r.status===200);
    assert(playback.length>=1 && playback.length<=2 && (playback.length===1 || name==='open-tab'));
  }
  assert.equal(complete.length,3,'Expected one complete film transfer per profile');
  report.playback={full:complete.length,revalidated:intro.filter(reused).length,canceled:canceled.map(r=>({range:r.range,bytesWritten:r.bytes})),afterIfRange:complete.filter(r=>r.if_range).length,
    networkBytes:intro.reduce((s,r)=>s+r.bytes,0)};
  report.network={requests:plays.length,wireBytes:plays.reduce((s,r)=>s+r.bytes,0),
    ranges:plays.filter(r=>r.range).length,diskHits:report.sessions.reduce((s,r)=>s+r.diskHits,0)};
  assert.deepEqual(report.errors,[]);
  report.ok=true;
  console.log('PASS',report.network);
}catch(error){
  if(active)await shot('failed').catch(()=>{});
  report.failure=String(error).slice(0,500);
  console.error(error);
  process.exitCode=1;
}finally{
  if(active)await active.context.close().catch(()=>{});
  report.end=new Date().toISOString();
  await record();
}
