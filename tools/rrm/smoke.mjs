// Run with node tools/rrm/smoke.mjs from the project after the game build.
// These are guest integration probes. Race results are fixture INI writes.
// No user profiles or game files are modified by this test.
import assert from 'node:assert/strict';
import {readFileSync} from 'node:fs';
import {createMachine} from '../../source/host/runtime.js';
import {Vfs} from '../../source/host/vfs.js';
import {storage} from '../../source/storage.js';
import {RRM} from '../../source/rrm/native.js';
import {article, linkTarget} from '../../source/rrm/book.js';
import {Database} from '../../source/rrm/page.js';

const root = 'public/game/';
const index = JSON.parse(readFileSync(root + 'index.json'));
const packs = new Map();
function read([name, offset, length]) {
  if (!packs.has(name)) packs.set(name,new Uint8Array(readFileSync(root + name)));
  return packs.get(name).slice(offset, offset + length);
}
const db = await new Database({
  async get(_, name) {
    return name.startsWith('db/') ? read(index.disc[name.toLowerCase()]) : readFileSync(root + name);
  }
}).init();
const corrections = await db.json('edu/review.json');
// Keep data in this process only. Exercise the actual save serializer and
// restore into a fresh filesystem, profile object and recompiled process.
const saved = new Map();
Object.defineProperty(globalThis,'localStorage',{value:{
  getItem:key=>saved.get(key) ?? null,
  setItem:(key,value)=>saved.set(key,value)
}});
let m, profile, g, store;
async function reopen(mode = 1) {
  store?.save();
  const vfs = new Vfs();
  for (const [name, entry] of Object.entries(index.files)) {
    if (name.startsWith('rrrdata/') && /\.(ini|sav)$/i.test(name)) vfs.add(name,read(entry));
  }
  store = storage(vfs,msg=>assert.fail(msg));
  if (!store.profiles.length) store.profiles.push({slot:0,savegame:3,name:'Emma',group:3,points:0,stage:0});
  profile = store.profiles[0];
  m = await createMachine('rrm', {vfs,profiles:store.profiles});
  g = new RRM({m,profile,mode,play:name => sound.push(name.toLowerCase()),corrections,seed:2344});
}
const game = 'rrrdata/game.ini';
const setting = (key,n) => m.vfs.iniSet('rrrdata/settings.ini','GAME_SETTINGS',key,String(n));
const set = (sec,key,n) => m.vfs.iniSet(game,sec,key,String(n));
const get = (sec,key) => m.vfs.iniGet(game,sec,key);
const sound = [], html = {}, images = {};
const audio = new Set(index.archives.rcs[0].map(x => x[0]));
const names = {};
for (const key of ['bri','debrief','gar','edu_top','edu_left','edu_rig0','edu_rig1','outro']) {
  const page = await db.text(key + '.htm');
  names[key] = [...page.matchAll(/<(img|p)\b[^>]*?\bname="([^"]+)"/ig)].map(x => ({name:x[2],tag:x[1].toUpperCase()}));
}
const frames = [['main',[]],['edu_frm_question',names.edu_top],['edu_frm_stats',names.edu_left],
  ['edu_frm_answer',[...names.edu_rig0,...names.edu_rig1]]];
const page = {
  html(key,value) { html[key] = value; },
  image(key,value) { if (value) db.path(value); images[key] = value; }
};
function checkBlue() {
  const grid = [0,1,2,3].map(i=>get('CharData',String(i)).split(','));
  assert.equal(get('General','Color'),'2');
  assert.equal(grid.find(row=>row[2]==='-1')[3],'2');
  assert.deepEqual(grid.map(row=>row[3]).sort(), ['0','1','2','3']);
}
function attach(name) {
  g.attach(page,name === 'edu' ? frames : [['main',names[name]]]);
}
function trigger(name) {
  assert.ok(g.controls.get(name),name);
  assert.ok(g.get(g.controls.get(name) + 8),name);
  for (const index of [0x1c,0x24,0x28,8,0x20]) g.event(name,index);
}
function question(correct) {
  g.next();
  const choice = g.quiz(0x117);
  const sol = g.quiz(0x1b3);
  assert.ok(html.par_edu_process?.length > 12);
  const before = g.balance;
  if (choice) {
    assert.ok(html.par_edu_current.includes(['Hoofdrekenen','Cijferen','Schattend rekenen','Allerlei'][g.quiz(0x14f)]));
    const n = m.u8[g.edu + 0x116] ? 3 : 2;
    for (let i=0; i<n; i++) {
      const key = 'edu_btn_'+'abc'[i];
      assert.ok(g.buttons.has(key) && g.get(g.controls.get(key) + 8),key);
    }
    assert.ok(sol >= 0 && sol < n);
    const option = 'abc'[(sol + Number(!correct)) % n];
    assert.ok(html['edu_par_' + option]);
    trigger('edu_btn_' + option);
  } else {
    trigger('btn_edu_num_9');
    trigger('btn_edu_erase');
    const n = sol + Number(!correct);
    for (const c of String(n)) trigger('btn_edu_num_' + c);
    assert.equal(g.quiz(0x12b),n);
    trigger('btn_edu_zb');
    assert.ok(g.run(0x414ed0,g.edu) & 255);
    g.run(0x414ec0,g.edu,0);
    assert.equal(g.quiz(0x12b),n);
    trigger('btn_edu_ok');
  }
  assert.equal(g.balance,before + (correct ? 15 : 0));
  assert.ok(g.run(0x414ee0,g.edu) & 255);
  return choice;
}
await reopen();
setting('NEW',1);
g.load();
assert.equal(g.fresh,true);
assert.equal(g.balance,0);
assert.equal(g.league,3);
attach('bri');
g.brief();
assert.equal(images.brief_pic_desc.toLowerCase(),'tr_2.jpg');
assert.equal(g.rank,10);
trigger('brief_pic_ok');
assert.ok(g.complete && g.race());
g.save();
assert.equal(profile.stage,1);
assert.deepEqual(m.vfs.read(game),m.vfs.read('rrrdata/slot3.sav'));
assert.notDeepEqual(m.vfs.read(game),m.vfs.read('rrrdata/slot0.sav'));
g.mode = 4;
set('PLAYER','Finished',1);
set('PLAYER','Euro',980);
set('PLAYER','Position',0);
for (let i=0;i<3;i++) set('RACERS', String(i), [i, i+1, 200000 + i].join(','));
g.load();
assert.equal(g.finished,true);
assert.equal(get('PLAYER','Finished'),'0');
assert.equal(g.balance,980);
attach('debrief');
g.debrief();
assert.equal(g.stat(4),1);
assert.equal(g.stat(0x1c),0);
assert.equal(images.debrief_pic_win.toLowerCase(),'vic_ned.jpg');
trigger('debrief_pic_ok');
assert.equal(g.promote(),undefined);
attach('edu');
g.startQuiz();
const modes = [];
for (let i=0;i<5;i++) {
  modes.push(question(i !== 3));
  assert.equal(g.complete,i === 4);
}
assert.deepEqual([...new Set(modes)].sort(),[0,1]);
assert.equal(g.balance,1040);
assert.equal(g.quiz(0x123),4);
assert.ok(sound.includes('eduft.wav') && sound.includes('edugd.wav'));
attach('gar');
g.garage();
g.event('garage_pic_spray2',0x1c);
assert.match(html.garage_par_price,/>20</);
g.event('garage_pic_spray2',0x20);
assert.equal(g.purchase(2),20);
assert.equal(g.stat(12),2);
g.event('garage_pic_upgrade',0x1c);
assert.match(html.garage_par_price,/>300</);
g.event('garage_pic_upgrade',0x20);
assert.equal(g.purchase(),300);
assert.equal(g.stat(16),1);
assert.equal(g.balance,720);
trigger('garage_pic_ufo');
assert.ok(g.complete);
g.leaveGarage();
g.save();
assert.equal(profile.points,8);
assert.equal(profile.stage,0);
checkBlue();
set('PLAYER','Euro',123);
await reopen();
g.load();
checkBlue();
assert.equal(g.fresh,false);
assert.equal(g.balance,720);
assert.equal(g.stat(12),2);
assert.equal(g.stat(16),1);
assert.equal(get('PLAYER','Car'),'1');
assert.equal(get('Racer0','CarType'),'1');
assert.equal(g.stat(4),1);
assert.equal(get('GENERAL','CurrentEdu'),'1');
attach('gar');
g.garage();
g.run(0x41c030,g.player,0);
assert.equal(g.purchase(1),0);
assert.equal(g.purchase(),0);
assert.equal(g.stat(12),2);
assert.equal(g.stat(16),1);
g.run(0x41c030,g.player,720);
trigger('garage_pic_ok');
assert.ok(g.complete);
g.leaveGarage();
console.log('RRM: briefing, fixture result, numeric and choice callbacks, tally, purchases and slot reopen passed.');

// Unfinished races restore the prior slot. Retry the same circuit and
// finish fourth. The native scoring grants one point and advances a track.
function launch() {
  attach('bri');
  g.brief();
  trigger('brief_pic_ok');
  assert.ok(g.race());
  g.save();
  checkBlue();
}
launch();
assert.equal(get('ETAPPE','Etappe'),'0');
set('PLAYER','Euro',0);
set('PLAYER','Finished',0);
await reopen(4);
g.load();
assert.equal(g.finished,false);
assert.equal(g.stat(4),1);
assert.equal(g.balance,720);
assert.equal(g.stat(16),1);
attach('gar');
g.garage();
trigger('garage_pic_ok');
g.leaveGarage();
launch();
assert.equal(get('ETAPPE','Etappe'),'0');
set('PLAYER','Finished',1);
set('PLAYER','Position',3);
for (let i=0;i<3;i++) set('RACERS', String(i), [i,i,200000 + i].join(','));
await reopen(4);
g.load();
attach('debrief');
g.debrief();
trigger('debrief_pic_ok');
g.promote();
g.save();
assert.equal(profile.points,9);
assert.equal(profile.stage,1);
assert.equal(g.stat(4),2);
checkBlue();
console.log('RRM: blue grid, unfinished race, retry and fourth place passed.');

// Synthetic race responses only. Advance every league through the real
// 402830 / 402b60 result handling and the 402130 briefing selection.
const leagues = new Set(), tracks = new Set();
for (let n = 0; n < 64; n++) {
  attach('bri');
  g.brief();
  leagues.add(g.league);
  tracks.add(g.stat(0x1c));
  trigger('brief_pic_ok');
  assert.ok(g.race());
  g.save();
  assert.ok([3,4,5].includes(Number(get('OPTIONS','NrLaps'))));
  set('PLAYER','Finished',1);
  set('PLAYER','Position',0);
  for (let i=0;i<3;i++) set('RACERS', String(i), [i,1+(i+n)%3,200000 + i].join(','));
  g.mode = 4;
  g.load();
  attach('debrief');
  g.debrief();
  trigger('debrief_pic_ok');
  g.promote();
  if (g.rank === 0) {
    attach('outro');
    g.outro();
    g.save();
    break;
  }
}
assert.deepEqual([...leagues],[3,2,1]);
assert.equal(profile.stage,667);
assert.equal(profile.points,Number(get('Racer0','Points')));
const finalPoints = profile.points;
await reopen();
g.load();
assert.equal(profile.stage,667);
assert.equal(profile.points,finalPoints);
assert.equal(g.rank,0);
checkBlue();
assert.ok(sound.includes('bos2.wav') && sound.includes('rr1.wav'));
console.log('RRM: simulated victories reached all leagues and stage 667. Tracks observed:',[...tracks].join(', '));

setting('NEW',1);
await reopen();
g.load();
assert.ok(g.fresh);
assert.deepEqual([g.stat(12),g.balance,g.stat(16),g.league,g.stat(4)],[0,0,0,3,0]);
attach('bri');
g.brief();
trigger('brief_pic_ok');
assert.ok(g.race());
g.save();
assert.deepEqual([profile.points,profile.stage],[0,1]);
assert.equal(get('CharData','3').split(',')[3],'0');
assert.equal(get('PLAYER','Car'),'0');
console.log('RRM: championship score, reopen and restart passed.');

attach('edu');
for (let group=3; group<=8; group++) {
  setting('GROEP',group);
  set('general','CurrentEdu',0);
  for (let bank=0;bank<4;bank++) {
    g.startQuiz();
    assert.equal(g.str(g.edu + 4).toLowerCase(),'educ' + group + (bank + 1) + '.ini');
    for (let i=0; i<5; i++) question(true);
    assert.equal(g.complete,true);
  }
  g.startQuiz();
  assert.equal(g.str(g.edu + 4).toLowerCase(),'educ' + group + '1.ini');
}
const book = await db.json('db/book.json');
for (const [id,part] of Object.entries(book.sections)) {
  const body = article(await db.text(part.file),part);
  assert.ok(body.length > 10, id);
  for (const link of part.targets) assert.ok(book.sections[linkTarget(id,link)]);
  if (part.picture && !/naam van plaatje/i.test(part.picture)) db.path(part.picture);
}
for (const item of book.index) assert.ok(book.sections[item.target].groups.includes(item.group));
for (const filename of new Set(sound)) assert.ok(audio.has(filename),filename);
console.log('RRM: 24 banks, 120 additional guest answers, ' + book.index.length + ' book links and ' +
  Object.keys(book.sections).length + ' sections passed.');
