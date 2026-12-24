// The original Escape menu during a race: every page, both answers, the stored
// volumes, touch and resize. Usage: node tools/test/racemenu.mjs URL OUTPUT [engine ...]
import {chromium,firefox,webkit} from 'playwright';
import fs from 'node:fs/promises';
import assert from 'node:assert/strict';
import {route} from './route.mjs';
const [url='http://127.0.0.1:8080/',out='work/racemenu',...list]=process.argv.slice(2);
const engines={chromium,firefox,webkit,chrome:chromium};
await Promise.all((list.length?list:['chromium','firefox','webkit','chrome']).map(async name=>{
  const b=await engines[name].launch(name==='chrome'?{channel:'chrome'}:{});
  try{
    const p=await b.newPage({viewport:{width:640,height:480}});
    const r=await route(p,out+'/'+name,{timeout:60000});
    const menu=p.locator('.racemenu');
    await p.goto(url);
    await r.video();await r.name(8);await r.select();
    await r.start();await p.waitForTimeout(600);
    const before=(await r.state()).frame;
    await r.key('Escape');await r.button('Spel').waitFor();
    // Leave the arrow outside the window so the page matches the reference.
    await p.mouse.move(1,1);
    const page=async(button,ready,file)=>{
      if(button)await r.click(button);
      await r.button(ready).first().waitFor();
      await p.evaluate(()=>document.activeElement.blur());
      await p.mouse.move(610,320);await r.shot(file);
    };
    await page(null,'Help','menu');
    const frozen=(await r.state()).frame;
    await page('Help','Terug','help');
    await r.key('Escape');await r.button('Spel').waitFor();
    await page('Beeld','Terug','display');
    await r.click('320 × 200 pixels');await p.locator('#panel').waitFor();
    await r.key('Escape');await p.locator('#panel').waitFor({state:'hidden'});
    await page('Terug','Spel','menu-again');
    await page('Geluid','Terug','sound');
    await r.click('Volume effecten zacht');await r.click('Volume muziek hard');
    await page(null,'Terug','sound-changed');
    assert.equal(await r.button('Volume effecten zacht').getAttribute('aria-pressed'),'true');
    await r.key('Escape');await page('UFO','Ja','question');
    await p.setViewportSize({width:390,height:844});await r.shot('question-portrait');
    const box=await menu.locator('canvas').boundingBox();
    assert.ok(Math.abs(box.width-390)<1&&Math.abs(box.width/box.height-4/3)<.01,JSON.stringify(box));
    await p.setViewportSize({width:640,height:480});
    assert.equal((await r.state()).frame,frozen,'The race moved behind the menu');
    // Nee returns to the same race.
    await r.key('n');await menu.waitFor({state:'hidden'});
    await p.waitForFunction(f=>window.currentModule&&currentModule.getInt32(0x500196,true)===0,null);
    await p.waitForTimeout(500);
    assert.ok((await r.state()).frame>before);
    // The new volumes are still set, Spel goes back and Ja ends the race.
    await r.key('Escape');await r.click('Geluid');
    for(const label of ['Volume effecten zacht','Volume muziek hard'])
      assert.equal(await r.button(label).getAttribute('aria-pressed'),'true');
    await r.click('Terug');await r.click('Spel');await menu.waitFor({state:'hidden'});
    await r.quit();await r.shot('garage');
    assert.deepEqual(r.errors,[]);
    console.log('PASS',name,b.version());
  }finally{await b.close()}
}));
