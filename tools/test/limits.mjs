// One loopback rate-limit case. Never point a fault test at a public host.
import {spawn} from 'node:child_process';
import fs from 'node:fs/promises';
import {createInterface} from 'node:readline';
import assert from 'node:assert/strict';
import {chromium} from 'playwright';
import {route} from './route.mjs';
import path from 'node:path';
const mode=process.argv[2]||'burst';
const dir=process.argv[3]||'work/limits/'+mode;
const www=process.argv[4]||'dist/web';
const opts={
  burst:['--burst','5','--window','0.8','--status','429','--retry-after','1'],
  backoff:['--refuse','1,3,7,23,39','--status','429'],
  busy:['--refuse','1,17,29,37,48','--status','503','--retry-after','2'],
  retry:[]
}[mode];
assert(opts,'Choose burst, backoff, busy or retry');
const manifest=JSON.parse(await fs.readFile(www+'.json','utf8'));
await fs.mkdir(dir,{recursive:true});
const log=dir+'/log-'+Date.now()+'.jsonl';
let root=www,removed;
if(mode==='retry'){
  root=await fs.mkdtemp(path.resolve(dir,'copy-'));
  // An isolated copy omits the road archive. Restore only after proof
  // that the game offers another attempt and retains the profile.
  const key='r/'+manifest.build+'/game/etappe1.bin';
  for(const name of Object.keys(manifest.entries)){
    if(name===key||name===key+'.gz')continue;
    await fs.mkdir(path.dirname(root+'/'+name),{recursive:true});
    await fs.copyFile(www+'/'+name,root+'/'+name,fs.constants.COPYFILE_FICLONE);
  }
  removed=key;
}
const proc=spawn(process.env.PYTHON||'python3',['-B','tools/web/serve.py','--root',root,'--port','0','--quiet','--log',log,...opts],{stdio:['ignore','pipe','inherit']});
let b;
const report={mode,build:manifest.build};
try{
 const url=await new Promise((resolve,reject)=>{
  const input=createInterface({input:proc.stdout});
  proc.once('exit',()=>reject(Error('Start the Python server')));
  input.once('line',line=>{resolve(line);input.close()});
 });
 assert.equal(new URL(url).hostname,'127.0.0.1');
 b=await chromium.launch({channel:'chrome',headless:true,args:['--enable-gpu','--use-angle=gl']});
 const p=await b.newPage({viewport:{width:800,height:450}});
 const r=await route(p,dir,{timeout:65000});
 await p.addInitScript(()=>{
   window.limitNotices=[];
   new MutationObserver(()=>{
     for(const el of document.querySelectorAll('#status:not([hidden]),#toast:not([hidden])')){
       const s=el.textContent;
       if(/server is druk/.test(s)&&limitNotices.at(-1)!==s)limitNotices.push(s);
     }
   }).observe(document,{subtree:true,childList:true,attributes:true,attributeFilter:['hidden']});
 });
 await p.goto(url);await r.video();
 await p.locator('#game input').waitFor();report.menu=await r.downloads();
 await r.name();await r.select();
 await r.button('Start de race').waitFor();report.before=await r.downloads();
 if(removed){
   await r.click('Start de race');await r.button('Opnieuw proberen').waitFor();
   await r.shot('retry');assert.equal((await r.profile()).name,'Pip');
   for(const name of [removed,removed+'.gz'])if(manifest.entries[name])await fs.copyFile(www+'/'+name,root+'/'+name);
   await r.click('Opnieuw proberen');
   await p.locator('.road').waitFor();await p.locator('#skip').waitFor();await r.skip();
 }else await r.start();
 report.start=await r.downloads();
 report.drive=await r.drive();await r.shot('drive');
 await r.quit();await r.click('Terug naar de UFO');await r.screen('main');
 const saved=await r.profile();assert.equal(saved.group,3);assert.equal(saved.name,'Pip');
 report.notices=await p.evaluate(()=>limitNotices);
 report.after=await r.downloads();
 if(!removed)assert(report.notices.length&&report.after.refused>0);
 await p.waitForFunction(()=>redcatLaunch.gate.active===0);
 await p.reload();await r.video();await r.screen('pick');await r.click('Okee');await r.screen('main');
 assert.deepEqual(await r.profile(),saved);report.restored=true;
 await p.waitForFunction(()=>redcatLaunch.gate.active===0);await p.waitForTimeout(300);
 assert.deepEqual(r.errors,[]);
 const rows=(await fs.readFile(log,'utf8')).trim().split('\n').map(s=>JSON.parse(s));
 report.success=0;report.bytes=0;report.errors={};
 const ok=new Set();
 for(const row of rows){
   if(row.status===304)continue;
   if(row.status!==200){
     const key=row.status;
     report.errors[key]=(report.errors[key]||0)+1;
     assert.equal(key,removed?404:mode==='busy'?503:429);
     assert.equal(row.headers['Cache-Control'],'no-store');
     continue;
   }
   const name=(row.path.slice(1)||'index.html')+(row.headers['Content-Encoding']==='gzip'?'.gz':'');
   assert.deepEqual([row.bytes,row.sha256],manifest.entries[name],name);
   report.success++;report.bytes+=row.bytes;ok.add(row.path);
 }
 for(const row of rows)if(row.status>=400)assert(ok.has(row.path),'Missing retry for '+row.path);
 console.log('PASS',JSON.stringify(report));report.ok=true;
}finally{
 await b?.close();proc.kill();
 if(removed)await fs.rm(root,{recursive:true,force:true});
 await fs.writeFile(dir+'/limits.json',JSON.stringify(report,null,2));
}
