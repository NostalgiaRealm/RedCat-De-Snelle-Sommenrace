// The original camera used an uninitialized tick count with music off.
// Check one pair of sound options per run, in a new player profile.
import {chromium} from 'playwright';
import fs from 'node:fs/promises';
import {route} from './route.mjs';
import assert from 'node:assert/strict';
const url=process.argv[2]||'http://127.0.0.1:8080/';
const dir=process.argv[3]||'work/sound';
const options=process.env.SOUND||'01';
assert.match(options,/^[01]{2}$/);
const b=await chromium.launch({channel:'chrome',headless:true,args:['--enable-gpu','--use-angle=gl']});
try {
 const p=await b.newPage({viewport:{width:1024,height:768}});
 const r=await route(p,dir,{timeout:25000});
 const errors=[];
 p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});
 await p.goto(url);await r.video();await r.name();
 await r.click('Opties');await r.click('Geluid');
 for(const [i,name] of ['Muziek aan of uit','Geluidseffecten aan of uit'].entries()){
   if(options[i]==='0')await r.click(name);
 }
 await r.shot('options');await r.click('UFO');
 await r.screen('main');await r.select();
 await r.start();
 const driving=await r.drive();
 await r.shot('driving');await r.quit();
 await r.button('Naar de race').waitFor();
 const report={version:b.version(),build:await p.locator('meta[name=redcat-build]').getAttribute('content'),options,driving,errors:[...r.errors,...errors]};
 await fs.writeFile(dir+'/sound.json',JSON.stringify(report,null,2));
 assert.deepEqual(report.errors,[]);
 console.log('PASS',report);
}finally{await b.close()}
