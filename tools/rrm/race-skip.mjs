// node tools/rrm/race-skip.mjs [circuit 0..3] [boot|flight|settle|countdown|last]
import assert from 'node:assert/strict';
import {readFileSync} from 'node:fs';
import {createMachine} from '../../source/host/runtime.js';
import {CutsceneSkipInput} from '../../source/input/skip.js';
import {Race} from '../../source/race/engine.js';
import {Files} from '../../source/files.js';
import {raceSkip} from '../../source/rrm/skip-race.js';

const files = new Files({base:new URL('../../public/',import.meta.url)});
files.gate.request = async url => new Uint8Array(readFileSync(new URL(url)));
await files.init();
const vfs=files.vfs;
const stage=String(process.argv[2]||1), phase=process.argv[3]||'boot';
vfs.write('rrrdata/game.ini',vfs.read('rrrdata/gamenew.sav').slice());
vfs.iniSet('rrrdata/game.ini','Etappe','Etappe',stage);
vfs.iniSet('rrrdata/settings.ini','GAME_SETTINGS','GROEP','3');
await files.mountRace();

// A deterministic DirectSound sink. The guest still creates the sound
// objects and queries / stops its own channels through DirectSound.
const playing=new Set();
const sounds={
  bufferFilled(){},duplicate(){},setPosition(){},setVolume(){},setPan(){},setFrequency(){},
  play(b){playing.add(b);}, isPlaying(b){return playing.has(b);},
  stop(b){playing.delete(b);},releaseBuffer(b){playing.delete(b);},stopAll(){playing.clear();}
};
const m=await createMachine('spel',{files,vfs,sounds,input:{keyDown:k=>k===38}});
const race = new Race(m);
race.boot();
const I=a=>m.view.getInt32(a,true);
let fn=null;
const controller=raceSkip(race,f=>{fn=f});
function tick() {
  assert.ok(race.tick(.025));
  controller.tick();
}
assert.equal(typeof fn,'function');
assert.equal(I(0x500196),1);
const slot=Array.from({length:10},(_,i)=>i).find(i=>{
  const p=0x504790+40*i;
  return I(p) && I(0x504928+832*I(p+0x1c))===1;
});
const cdt=m.call(0x4366b0,[0x4b4918]);
const source=m.call(0x471ff0,[cdt],0x5006f4);
const isCountdownPlaying=()=>!!m.call(0x471b40,[],source);
if (phase==='flight') {
  m.host.clock.advance(1.1);
  tick();tick();
  assert.equal(I(0x504784),1);
} else if (phase==='settle') {
  m.view.setInt32(0x504784,2,true);
} else if (phase==='countdown' || phase==='last') {
  if (slot!==undefined) m.call(0x43d7b0,[slot]);
  tick();tick();
  assert.equal(I(0x4b47f8),1);
  assert.ok(isCountdownPlaying());
  if (phase==='last') {
    m.view.setInt32(0x508b6c,10000,true);
    m.call(0x4374c0,[I(0x508b68)]);
    assert.equal(I(0x4b47f8),0);
  }
} else assert.equal(phase,'boot');
const skip=fn;
m.host.suspended=true;
skip();
m.host.suspended=false;
assert.equal(I(0x500196),1);
const now=m.host.clock.seconds;
skip();
assert.equal(m.host.clock.seconds,now);
assert.equal(fn,null);
assert.equal(I(0x500196),0);
assert.deepEqual([0x5001b6,0x5005e0,0x4cd6ac,0x4cd6bc].map(I), [1,1,1,1]);
if (slot!==undefined) assert.equal(I(0x504790+40*slot),0);
assert.equal(I(0x4b47f8),0);
assert.equal(I(0x508b74),I(I(0x508b60)+12)-1);
assert.ok(!isCountdownPlaying());
skip(); // stale callback
tick();tick();
const gas=m.view.getFloat32(0x500404,true);
assert.ok(gas>0);

// Work with actual voice lists and event records loaded from RCRSOUND.INI.
const manager=I(0x5006ec), voice=i=>I(I(manager+10)+4)+68*i;
const current=i=>I(voice(i)+0x34), queued=i=>I(voice(i)+0x30);
const enqueue=(i,j)=>m.call(0x4334c0,[i,I(I(voice(i)+0x3c)+4)+j*20],manager);
function refresh() {
  m.call(0x4335c0,[],manager);
  controller.tick();
}
const sum=m.heap.alloc(32,true);
m.u32.set([2,4,0,43],sum>>2);
m.call(0x448c90,[],sum);
refresh();
assert.equal(current(4),1); // 'twee'
assert.equal(queued(4),3);
const speech=fn;
assert.equal(typeof speech,'function');
m.call(0x4324b0,[],voice(4));
refresh(); // same line, next word
assert.equal(fn,speech);
assert.equal(queued(4),2);
const input=new CutsceneSkipInput(f=>f());
assert.ok(input.update('key',true,fn));
assert.equal(current(4),-1);
assert.equal(queued(4),0);
assert.deepEqual([...m.u32.slice(sum>>2,(sum>>2)+4)],[2,4,0,43]);
m.heap.release(sum);
enqueue(4,33); // spoken 'goed'
refresh();
assert.notEqual(fn,speech);
speech(); // stale touch release
assert.ok(input.update('key',true,fn,true));
assert.ok(input.update('key',false,fn));
assert.equal(current(4),33);
fn();
assert.equal(current(4),-1);
assert.equal(fn,null);

enqueue(0,8); enqueue(0,10); // two distinct pickup remarks
enqueue(1,10); // rival
enqueue(5,1); // effect
refresh();
const first=fn;
const soundsBefore=playing.size;
first();
assert.equal(playing.size,soundsBefore-1);
assert.equal(current(0),-1);
assert.equal(queued(0),1);
assert.equal(current(1),10);
assert.equal(current(5),1);
refresh();
first();
assert.equal(current(0),10);
fn();
fn();
assert.equal(current(1),-1);
enqueue(0,7); // horn
refresh();
assert.equal(fn,null);
assert.equal(current(0),7);
assert.equal(current(5),1);

m.call(0x42c470,[3]); // native result screen and RR%d
controller.tick();
assert.equal(typeof fn,'function');
fn();
assert.equal(fn,null);
assert.equal(I(0x500196),3);
controller.close();
controller.close();
race.finish();
console.log({stage,phase,gas});
