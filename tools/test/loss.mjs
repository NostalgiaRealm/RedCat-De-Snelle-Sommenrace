// Offline race with observed steering, deliberate yielding and normal result
// handoff. No race memory writes, synthetic finishes or browser fixtures.
import assert from 'node:assert/strict';
import fs from 'node:fs/promises';
import {Files} from '../../source/files.js';
import {createMachine} from '../../source/host/runtime.js';
import {storage} from '../../source/storage.js';
import {Race} from '../../source/race/engine.js';
import {RRM} from '../../source/rrm/native.js';
import {Database} from '../../source/rrm/page.js';
import {makeDriver,telemetry} from './driver.js';

const started=Date.now();
const output='work/loss';
await fs.mkdir(output,{recursive:true});
const saved=new Map();
Object.defineProperty(globalThis,'localStorage',{value:{
  getItem:key=>saved.get(key)??null,setItem:(key,value)=>saved.set(key,value)
}});
const profile={name:'Pip',group:3,slot:0,savegame:0,points:0,stage:0};
const game='rrrdata/game.ini';
let files,vfs,store;
async function open(){
  files=new Files({base:new URL('../../public/',import.meta.url)});
  files.gate.request=async uri=>new Uint8Array(await fs.readFile(new URL(uri)));
  await files.init();
  vfs=files.vfs;
  store=storage(vfs,msg=>assert.fail(msg));
}
await open();
store.profiles.push(profile);
vfs.iniSet('rrrdata/settings.ini','GAME_SETTINGS','NEW','1');
const ini=(section,key)=>vfs.iniGet(game,section,key);
const status=()=>({
  ...store.profiles[0],track:+ini('Etappe','Etappe'),laps:+ini('Options','NrLaps'),
  races:+ini('Player','TotalRaces'),league:+ini('Player','League'),cash:+ini('Player','Euro')
});
const db=await new Database(files).init();
const corrections=await db.json('edu/review.json');
const names={};
for(const name of ['bri','gar','debrief','edu_left','edu_top','edu_rig0','edu_rig1']){
  names[name]=[...(await db.text(name+'.htm')).matchAll(/<(img|p)\b[^>]*?\bname="([^"]+)"/ig)]
    .map(x=>({name:x[2],tag:x[1].toUpperCase()}));
}
const quizFrames=[['main',[]],['edu_frm_question',names.edu_top],['edu_frm_stats',names.edu_left],
  ['edu_frm_answer',[...names.edu_rig0,...names.edu_rig1]]];
const html={},images={},sounds=[];
let g;
async function menu(mode){
  const m=await createMachine('rrm',{vfs,files,profiles:store.profiles});
  g=new RRM({m,profile:store.profiles[0],mode,seed:2344,corrections,
    play:name=>sounds.push(name.toLowerCase())});
  g.load();
}
function attach(name){
  g.attach({html:(k,v)=>html[k]=v,image:(k,v)=>images[k]=v},
    name==='edu'?quizFrames:[['main',names[name]]]);
}
function click(button){
  assert.ok(g.controls.has(button),button);
  g.event(button);
}
function launch(){
  attach('bri');g.brief();click('brief_pic_ok');
  assert.ok(g.complete && g.race());
  g.save();store.save();
  return status();
}
async function boot(){
  await files.mountRace();
  const keys=new Set();
  const m=await createMachine('spel',{files,vfs,input:{keyDown:k=>keys.has(k)},
    onMessageBox:(a,b)=>assert.fail(a+' '+b)});
  const race=new Race(m);
  race.boot();
  const read=a=>m.view.getInt32(a,true);
  const step=press=>{
    keys.clear();
    for(const k of press)keys.add(k);
    return race.tick(1/40);
  };
  return {race,m,step,read};
}
function end(race){
  race.finish();store.save();files.clearScene();
}
const report={node:process.version,wasmBytes:{spel:files.index.sizes['spel.wasm'],rrm:files.index.sizes['rrm.wasm']}};
await menu(1);
report.start=launch();
assert.equal(report.start.track,1);
assert.equal(report.start.laps,3);
assert.equal(report.start.points,0);
const route=makeDriver(await fs.readFile('original-game-decompiled/assets/etappe1-waypoints.csv','utf8'));
async function finishFourth(){
  const {m,race,read,step}=await boot();
  const log=[],gates=[];
  const rivals=()=>[0,1,2].map(i=>{
    const opponent=read(0x4a9264+i*0x72);
    const id=read(read(0x509728)+opponent*196+16);
    return read(read(0x4caca0)+id*0x6c+0x60);
  });
  let previous={},yieldFrom=null,resumed=false,ended=false,keys=[];
  for(let n=0;n<17000;n++){
    const t=telemetry(m),rank=read(0x5005e8);
    if(n%100===0 && Date.now()-started>39000)throw Error('Wall-clock budget exceeded');
    const before=keys.includes(18);
    // Near the end of lap three, take the throttle off and hold Alt
    // (the game's handbrake) until all three opponents have gone past.
    if(t.state===0 && t.lap===2 && t.chunk>=265 && t.chunk<270 && yieldFrom===null)yieldFrom=n;
    if(yieldFrom!==null && !resumed && rank===3 && Math.min(...rivals())>840)resumed=true;
    const braking=yieldFrom!==null && !resumed && t.state===0;
    if(n%2===0)keys=braking?[18]:route(t);
    if(t.lap!==previous.lap || t.state!==previous.state || before!==keys.includes(18) || n%1000===0) {
      const row={frame:t.frame,state:t.state,lap:t.lap,chunk:t.chunk,place:rank+1,
        cash:t.cash,keys,progress:read(0x5005f8),rivals:rivals()};
      log.push(row);console.log('STEP',JSON.stringify(row));
    }
    if(previous.q && !t.q)gates.push({lap:t.lap,chunk:t.chunk,correct:t.correct,
      given:t.given,gain:t.cash-previous.cash});
    previous=t;
    if(!step(keys)){ended=true;break;}
  }
  assert.ok(ended,'Race stalled');
  end(race);
  report.result={log,gates,finished:+ini('Player','Finished'),position:+ini('Player','Position'),
    laps:previous.lap,cash:+ini('Player','Euro'),tracktime:+ini('Player','TrackTime'),
    racers:[0,1,2].map(i=>ini('Racers',String(i)).split(',').map(Number))};
  console.log('RESULT',JSON.stringify({...report.result,log:undefined}));
  assert.ok(resumed);
  assert.equal(log.find(row=>row.keys.includes(18)).place,1);
  assert.equal(log.findLast(row=>row.state===0).place,4);
  assert.equal(report.result.finished,1);
  assert.equal(report.result.laps,3);
  assert.equal(report.result.position,3);
  assert.deepEqual(report.result.racers.map(r=>r[1]).sort(),[0,1,2]);
  assert.equal(gates.length,3);
}
await finishFourth();
assert.deepEqual(report.result.gates.map(g=>g.gain),[0,50,50]);
await menu(4);
assert.ok(g.finished);
assert.equal(+ini('Player','Finished'),0);
assert.equal(g.balance,report.result.cash);
attach('debrief');g.debrief();
click('debrief_pic_ok');g.promote();
assert.equal(g.stat(4),1);
assert.equal(g.stat(0x1c),0);
const points=g.run(0x41dfe0,g.run(0x4189d0,g.ui,0));
assert.equal(points,1);
assert.equal(g.rank,10);
report.debrief={races:g.stat(4),league:g.league,points,track:g.stat(0x1c),
  winner:images.debrief_pic_win,rank:g.rank,cash:g.balance};
console.log('DEBRIEF',JSON.stringify(report.debrief));
assert.ok(sounds.includes('rr4.wav'));

attach('edu');g.startQuiz();
report.quiz=[];
for(let i=0;i<5;i++){
  g.next();
  const choice=g.quiz(0x117),answer=g.quiz(0x1b3),before=g.balance;
  const question=html.par_edu_process.replace(/<br>/ig,' ').replace(/<[^>]*>/g,'');
  if(choice)click('edu_btn_'+'abc'[answer]);
  else {
    for(const digit of String(answer))click('btn_edu_num_'+digit);
    click('btn_edu_ok');
  }
  assert.equal(g.balance,before+15);
  assert.equal(g.complete,i===4);
  report.quiz.push({question,choice,answer,before,after:g.balance});
}
function garage(toShell=false){
  attach('gar');g.garage();
  click(toShell?'garage_pic_ufo':'garage_pic_ok');
  assert.ok(g.complete);
  g.leaveGarage();
  if(toShell){g.save();store.save();}
}
garage();
report.advance=launch();
console.log('ADVANCE',JSON.stringify(report.advance));
assert.equal(report.advance.track,0);
assert.equal(report.advance.stage,0);
assert.equal(report.advance.races,1);
assert.equal(report.advance.points,1);
assert.equal(report.advance.cash,report.result.cash+75);
assert.equal(+ini('Racer0','Points'),1);
assert.equal(images.brief_pic_desc.toLowerCase(),'tr_1.jpg');

// Escape is a key input. A "Ja" selection from the host dialog is
// passed to Race.resume exactly as in the browser's playRace callback.
async function interrupt(){
  const {m,race,read,step}=await boot();
  const track=read(0x50018e);
  assert.equal(track,0);
  assert.equal(read(0x5005fc),3);
  const driver=makeDriver(await fs.readFile('original-game-decompiled/assets/etappe0-waypoints.csv','utf8'),0);
  let live=0,keys=[],first,last;
  for(let n=0;n<4000;n++){
    const t=telemetry(m);
    if(t.state===0){
      if(!first)first=t;
      if(++live>=260 && t.cash>first.cash && t.gas>0){last=t;break;}
    }
    if(n%2===0)keys=driver(t);
    assert.ok(step(keys));
  }
  assert.ok(first&&last&&last.gas>0);
  const distance=Math.hypot(last.x-first.x,last.z-first.z);
  assert.ok(distance>1);
  assert.ok(step([27]));
  for(let i=0;i<8&&!race.dialog;i++)assert.ok(step([]));
  assert.equal(race.dialog,2);
  race.resume(true);
  assert.equal(step([]),false);
  end(race);
  const finished=+ini('Player','Finished'),savedCash=+ini('Player','Euro');
  assert.equal(finished,0);
  assert.equal(first.cash,report.advance.cash);
  assert.equal(savedCash,report.advance.cash);
  return {track,frame:last.frame,chunk:last.chunk,gas:last.gas,distance,finished,
    initial:first.cash,partial:last.cash,savedCash};
}
report.interrupted=await interrupt();
await menu(4);
assert.equal(g.finished,false);
assert.equal(g.fresh,false);
assert.deepEqual(status(),report.advance);
garage(true);
await open(); // Reload the actual storage.js serialization in a new VFS.
await menu(1);
assert.equal(g.fresh,false);
assert.deepEqual(status(),report.advance);
garage();
report.retry=launch();
assert.deepEqual(report.retry,report.advance);
report.retried=await interrupt();
await menu(4);
assert.equal(g.finished,false);
assert.deepEqual(status(),report.advance);
garage(true);
report.reopened=status();
assert.deepEqual(report.reopened,report.advance);
report.ms=Date.now()-started;
console.log('RETRY',JSON.stringify(report.retry),JSON.stringify(report.retried));
await fs.writeFile(output+'/evidence.json',JSON.stringify(report,null,2)+'\n');
console.log('PASS',report.ms,'ms');
