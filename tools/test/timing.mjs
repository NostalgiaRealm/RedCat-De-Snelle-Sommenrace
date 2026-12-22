// Scheduling and matrix regression cases. Run with node tools/test/timing.mjs.
import assert from 'node:assert/strict';
import {RaceTiming,TICK_SECONDS} from '../../source/race/timing.js';
import {Motion} from '../../source/render/motion.js';

for(const hz of [24,30,40,50,59.94,60,75,90,120,144,165,240,360]){
  const clock=new RaceTiming();
  let ticks=0;
  for(let i=0;i<Math.round(10*hz);i++){
    const ms=1000*i/hz;
    ticks+=clock.advance(ms);
    assert.ok(clock.phase>=0 && clock.phase<1);
    assert.ok(Math.abs((ticks-1+clock.phase)*TICK_SECONDS-ms/1000)<1e-6);
  }
  clock.suspend();
  assert.equal(clock.advance(40000),1);
  assert.equal(clock.advance(40000),0);
  assert.equal(clock.advance(50000),3);
}
console.log('Display schedules from 24 to 360 Hz, pause, duplicate timestamp and long stall passed');

const identity=()=>new Float32Array([1,0,0,0,0,1,0,0,0,0,1,0,0,0,0,1]);
const motion=new Motion(), draws=[];
const r={matrices:[null,identity(),identity(),identity()],layout:{isWorld:v=>!v},states:new Uint32Array(256),
  type:2,prim:4,material:new Float32Array(4),clip:new Float32Array(4),dirty:63,
  drawBatch(b,w,v){draws.push([w[12],v[12]])}};
function draw(mesh,x,view,inset=false){
  r.vp=inset?{}:null;
  r.mesh=mesh;
  r.matrices[1][12]=x;
  r.matrices[2][12]=view;
  motion.capture(r);
}
motion.begin(0);
draw(1,10,5);draw(1,40,5);draw(2,20,5);draw(3,0,0,true);
motion.begin(0);
draw(1,44,7);draw(1,14,7);draw(2,120,7);draw(3,10,10,true);draw(4,4,7);draw(5,14,7);
for(const t of [0,.25,.5,.75,1]){
  draws.length=0;
  assert(motion.replay(r,t));
  const camera=5+2*t;
  assert.deepEqual(draws,[[40+4*t,camera],[10+4*t,camera],[120,camera],[10,10],[4,camera],[10+4*t,camera]]);
}
motion.begin(0);
draws.length=0;
draw(1,16,500);
motion.replay(r,.5);
assert.deepEqual(draws,[[16,500]]);
console.log('Mesh pairing, new scenery, teleport, inset, camera cut and repeated GPU replay passed');

// Use the same input path as the keyboard, including spel.dat's integer
// brake at 0042ea4d. Equal wall time must produce identical native updates.
import {readFileSync} from 'node:fs';
import {createMachine} from '../../source/host/runtime.js';
import {Race} from '../../source/race/engine.js';
import {Files} from '../../source/files.js';
import {raceSkip} from '../../source/rrm/skip-race.js';
import {telemetry} from './driver.js';

async function drive(hz){
  const files=new Files({base:new URL('../../public/',import.meta.url)});
  files.gate.request=async url=>new Uint8Array(readFileSync(new URL(url)));
  await files.init();
  const vfs=files.vfs;
  vfs.write('rrrdata/game.ini',vfs.read('rrrdata/gamenew.sav').slice());
  vfs.iniSet('rrrdata/game.ini','Etappe','Etappe','1');
  vfs.iniSet('rrrdata/settings.ini','GAME_SETTINGS','GROEP','3');
  await files.mountRace();
  let key=0,skip;
  const m=await createMachine('spel',{files,vfs,input:{keyDown:k=>k===key}});
  const race=new Race(m);
  race.boot();
  const controller=raceSkip(race,f=>skip=f);
  skip();
  const time=new RaceTiming(),poses=[];
  time.advance(0);
  for(let i=1;i<=hz*5;i++){
    key=i<=hz?0:i<=hz*2?38:i<=hz*3?39:i<=hz*4?40:0;
    for(let n=time.advance(i*1000/hz);n>0;n--){
      assert(race.tick(TICK_SECONDS));
      const {x,z,frame,steer,gas,brake}=telemetry(m);
      poses.push([x,z,frame,steer,gas,brake]);
    }
  }
  controller.close();
  assert.equal(poses.length,150);
  assert(poses[59][4]>50 && poses[89][3]>50);
  assert.equal(poses[119][5],30);
  assert.equal(poses[149][5],0);
  return poses;
}
const reference=await drive(30);
for(const hz of [60,120,144,240])assert.deepEqual(await drive(hz),reference);
console.log('Spain: all 150 native poses and controls identical at 30, 60, 120, 144 and 240 Hz');
