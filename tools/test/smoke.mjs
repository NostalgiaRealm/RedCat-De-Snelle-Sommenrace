import {chromium,firefox,webkit} from 'playwright';
import fs from 'node:fs/promises';
import {route} from './route.mjs';
import assert from 'node:assert/strict';
const url=process.argv[2]||'http://127.0.0.1:8080/';
const args=process.argv.slice(3);
const dir=process.env.EVIDENCE||'work/smoke';
for(const e of (args.length?args:['chromium','firefox','webkit','chrome'])){
 let b,r;
 try{
 const options={headless:!process.env.HEADED||!['firefox','webkit'].includes(e)};
 if(e==='webkit'&&process.env.WEBKIT_BIN){
   options.executablePath=process.env.WEBKIT_BIN;
   if(process.env.WEBKIT_LIB)options.env={...process.env,LD_LIBRARY_PATH:process.env.WEBKIT_LIB};
 }
 if(e==='chrome')options.channel='chrome';
 if(e==='chromium'||e==='chrome')options.args=['--enable-unsafe-swiftshader'];
 b=await ({chromium,chrome:chromium,firefox,webkit})[e].launch(options);
 const p=await b.newPage({viewport:{width:800,height:450}});
 r=await route(p,dir+'/'+e,{timeout:+process.env.TIMEOUT||35000});
 const data={url,engine:e,version:b.version(),errors:r.errors};
 const mark=async name=>{
   data[name]=await r.downloads();await r.shot(name);
   console.log(e,name,data[name]);
 };
 await p.goto(url);
 data.build=await p.locator('meta[name=redcat-build]').getAttribute('content');
 await p.locator('video').waitFor();await mark('film');
 await r.video();await p.locator('#game input').waitFor();await mark('shell');
 await r.name();await mark('cockpit');
 await r.click('Spel spelen');await r.screen('game');await mark('pickgame');
 await r.click('Spel spelen');await r.video();await r.button('Start de race').waitFor();await mark('brief');
 await r.start();
 data.steering=await r.drive();await mark('race');
 await r.key('p');await p.locator('#dialog').waitFor();await r.shot('pause');await r.key('p');
 await p.locator('#dialog').waitFor({state:'hidden'});
 await r.quit();await mark('garage');
 await r.click('Terug naar de UFO');await r.screen('main');
 data.saved=await r.profile();assert.equal(data.saved.name,'Pip');assert.equal(data.saved.group,3);
 assert.deepEqual(r.errors,[]);
 await fs.writeFile(dir+'/'+e+'/smoke.json',JSON.stringify(data,null,2));
 console.log('PASS',e,data.version,data.steering);
 } catch(err){await r?.shot('failure').catch(()=>{});console.error(e,err.stack?.slice(0,670));process.exitCode=1}
 finally{await b?.close();}
}
