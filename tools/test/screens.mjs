// Photograph the port's menus at the original 640 x 480 for docs/screens.json.
// Uses the served release and a prepared save for the finished game.
// Usage: node tools/test/screens.mjs URL [OUTPUT]
import {chromium} from 'playwright';
import assert from 'node:assert/strict';
import {route} from './route.mjs';
const [url='http://127.0.0.1:8080/',out='docs/screens/port']=process.argv.slice(2);
const b=await chromium.launch();
async function capture(pages){
  const c=await b.newContext({viewport:{width:640,height:480}}),p=await c.newPage();
  const r=await route(p,out,{timeout:30000});
  // F9 hides everything the port adds. The pointer rests outside the menus.
  const shot=async(name,x=639,y=479)=>{
    await p.evaluate(()=>document.activeElement?.blur());
    await p.mouse.move(x,y);await r.shot(name);
  };
  // The port's own buttons are not part of the original picture.
  const bare=async()=>{
    const gear=r.button('Instellingen');await gear.waitFor();
    await r.key('F9');await gear.waitFor({state:'hidden'});
  };
  const go=async(name,screen)=>{await r.click(name);if(screen)await r.screen(screen)};
  const change=f=>p.evaluate(source=>{
    const k='redcat.rrr.game.1',s=JSON.parse(localStorage.getItem(k));
    new Function('s',source)(s);localStorage.setItem(k,JSON.stringify(s));
  },f);
  await p.goto(url);
  await pages({p,r,shot,bare,go,change});
  assert.deepEqual(r.errors,[]);
}
async function menus({p,r,shot,bare,go,change}){
  await r.video();await bare();
  await p.locator('#game input').fill('Pip');await r.click('Groep 3');await shot('new');
  await r.click('Groep 8');await go('Okee','main');await shot('main');
  await go('Spel spelen','game');await shot('game');
  await go('Spel overnieuw beginnen');await shot('restart');
  await go('Spel spelen');await r.button('Nee').waitFor();await shot('again');
  await go('Nee');await go('UFO','main');
  await go('Score','scores');await shot('scores');
  await go('Mijn score','result');await shot('result');await go('UFO','main');
  await go('Opties','players');await shot('players');
  await go('Besturing','controls');await shot('controls');
  await go('Toetsen kiezen','keys');await shot('keys');
  await r.click('Instellen');await shot('key-prompt',140,405);
  for(const c of ['ArrowUp','ArrowDown','ArrowLeft','ArrowRight','Control','Alt'])await r.key(c);
  await go('Terug','controls');await go('Geluid','sound');await shot('sound');
  await go('UFO','main');
  await p.reload();await r.video();await bare();await r.screen('pick');await shot('pick');
  // A finished championship and more players than fit.
  await change("Object.assign(s.profiles[0],{stage:667,points:130});"+
    "[['Bas',3],['Marieke',4],['Willem',5],['Anna',6],['Sjoerd',7],['Kees',8],['Femke',5]].forEach(([name,group],i)=>{"+
    "s.profiles[i+1]={name,group,slot:i+1,savegame:i+1,stage:0,points:10*(i+1)}})");
  await p.reload();await r.video();await bare();await r.screen('pick');await shot('pick-full');
  await p.mouse.click(493,341);await shot('pick-down');
  for(let i=0;i<4;i++){await p.mouse.click(493,341);await p.waitForTimeout(80)}
  await shot('pick-end');
  for(let i=0;i<5;i++){await p.mouse.click(493,96);await p.waitForTimeout(80)}
  await go('Okee','main');
  await go('Score','scores');await shot('scores-full');
  await go('Mijn score','result');await shot('diploma');await go('UFO','main');
  await go('Spel spelen','game');await shot('game-finished');
  await go('Spel spelen');await r.button('Okee').waitFor();await shot('finished');await go('Okee');
  await go('Spel overnieuw beginnen');await shot('restart-finished');await go('UFO','main');
  await go('Opties','players');
  await go('Speler verwijderen');await r.button('Nee').waitFor();await shot('delete');await go('Nee');
  await go('UFO','main');
  await go('Credits');await r.button('Terug').waitFor();await shot('credits');await go('Terug','main');
  await go('Stop');await r.button('Nee').waitFor();await shot('exit');await go('Nee','main');
  await go('Praten met RedCat');await p.waitForTimeout(700);await shot('chat');await go('UFO','main');
  await go('Catcomputer');await p.locator('.book').first().waitFor();await shot('book');
}
// The race's own pages for a new player.
async function race({r,shot,bare}){
  await r.video();await r.name(8);
  await r.select();
  await r.button('Start de race').waitFor();await bare();await shot('brief');
  await r.key('F9');await r.start();await r.key('F9');await r.key('Escape');
  // The hand of the race menu stands where it was in the original.
  await r.button('Spel').waitFor();await shot('race-menu',601,320);
  for(const [name,file] of [['Help','race-help'],['Beeld','race-display'],['Geluid','race-sound'],['UFO','race-quit']]){
    await r.click(name);await r.button(name==='UFO'?'Ja':'Terug').waitFor();await shot(file,601,file==='race-sound'?300:320);
    if(name!=='UFO'){await r.click('Terug');await r.button('Spel').waitFor()}
  }
  await r.key('j');await r.button('Naar de race').waitFor();await shot('garage');
}
try{await Promise.all([capture(menus),capture(race)])}finally{await b.close()}
