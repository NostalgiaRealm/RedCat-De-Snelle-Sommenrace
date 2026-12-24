// A player who won the championship must see the original diploma, also in a
// save made by an earlier build and after a restart. The finished profile is a
// fixture. Usage: node tools/test/diploma.mjs URL OUTPUT [engine ...]
import {chromium,firefox,webkit} from 'playwright';
import fs from 'node:fs/promises';
import assert from 'node:assert/strict';
import {route} from './route.mjs';
const [url='http://127.0.0.1:8080/',out='work/diploma-test',...list]=process.argv.slice(2);
const engines={chromium,firefox,webkit,chrome:chromium};
// Average color of a 640 x 480 menu area on the drawn canvas.
const color=(p,x,y,w,h)=>p.locator('#game canvas').first().evaluate((c,[x,y,w,h])=>{
  const d=c.getContext('2d').getImageData(x,y,w,h).data,sum=[0,0,0];
  for(let i=0;i<d.length;i++)if(i%4<3)sum[i%4]+=d[i]/(w*h);
  return sum.map(Math.round);
},[x,y,w,h]);
await Promise.all((list.length?list:['chromium','firefox','webkit','chrome']).map(async name=>{
  const b=await engines[name].launch(name==='chrome'?{channel:'chrome'}:{});
  try{
    const p=await b.newPage({viewport:{width:960,height:720}});
    const r=await route(p,out+'/'+name,{timeout:40000});
    await p.goto(url);
    await r.video();await r.name(8);
    await r.click('Score');await r.screen('scores');await r.shot('scores');
    await r.click('Mijn score');await r.screen('result');await r.shot('not-finished');
    const before=await color(p,200,110,20,100);
    await r.click('UFO');await r.screen('main');
    await p.evaluate(()=>{
      const k='redcat.rrr.game.1',s=JSON.parse(localStorage.getItem(k));
      Object.assign(s.profiles[0],{stage:667,points:130});
      for(let i=1;i<8;i++)s.profiles[i]={name:'Speler '+(i+1),group:3+i%6,slot:i,savegame:i,stage:0,points:0};
      localStorage.setItem(k,JSON.stringify(s));
    });
    for(const visit of ['first','again']){
      await p.reload();await r.video();await r.screen('pick');
      await r.shot('pick-'+visit);
      await r.click('Okee');await r.screen('main');
      await r.click('Score');await r.screen('scores');
      await r.click('Mijn score');await r.screen('result');await r.shot('diploma-'+visit);
      // Parchment instead of the blue panel.
      const [red,,blue]=await color(p,200,110,20,100);
      assert.ok(red>150&&red>blue+30,'No diploma: '+[red,blue]);
      assert.ok(before[2]>before[0],'Diploma before finishing: '+before);
      await r.click('UFO');await r.screen('main');
    }
    await r.click('Opties');await r.screen('players');await r.shot('players');
    // Drag the scrollbar thumb to the end, then one row back with the arrow.
    const box=await p.locator('#game canvas').first().boundingBox(),k=box.width/640;
    const at=(x,y)=>[box.x+x*k,box.y+y*k];
    await p.mouse.move(...at(469,107));await p.mouse.down();
    await p.mouse.move(...at(469,200),{steps:4});await p.mouse.move(...at(469,330),{steps:4});await p.mouse.up();
    await p.mouse.move(...at(300,400));await r.shot('players-end');
    await r.button('Speler 8').waitFor();
    await p.mouse.click(...at(469,90));await r.shot('players-back');
    await r.button('Speler 5').waitFor();
    await r.click('Besturing');await r.screen('controls');await r.shot('controls');
    await r.click('Toetsen kiezen');await r.screen('keys');
    await r.click('Instellen');await r.shot('key-prompt');
    for(const c of ['ArrowUp','ArrowDown','ArrowLeft','ArrowRight','Control','Alt'])await r.key(c);
    await r.shot('keys-done');
    assert.deepEqual(r.errors,[]);
    await fs.writeFile(out+'/'+name+'/diploma.json',JSON.stringify({url,engine:name,version:b.version(),
      build:await p.locator('meta[name=redcat-build]').getAttribute('content'),profile:await r.profile()},null,2));
    console.log('PASS',name,b.version());
  }catch(err){console.error('FAIL',name,err.stack?.slice(0,600));process.exitCode=1}
  finally{await b.close()}
}));
