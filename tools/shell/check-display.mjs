// Check PE-driven screen routes, resource decoding and clipped canvas positions.
// Provides a tiny in-memory bitmap sink for the drawing calls, without a browser.
// Optionally write raw PPM diagnostic frames to the supplied directory.
import {unfilter} from '../../source/host/filter.js';
import {createMachine} from '../../source/host/runtime.js';
import {initializeShell} from '../../source/shell/native.js';
import {ShellDisplay,nextLevel} from '../../source/shell/display.js';
import {NamePad} from '../../source/shell/namepad.js';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {join} from 'node:path';
const base='public/game';
const index=JSON.parse(fs.readFileSync(join(base,'index.json')));
const packed=new Map();
const files={
  get(section,name){
    const id=typeof name==='number'?name:name.toLowerCase();
    let pack,at,n;
    if(section==='disc')[pack,at,n]=index.disc[id];
    else{
      const [rows,offsets]=index.archives[section];
      const row=typeof id==='number'?rows[id]:rows.find(([key])=>key.toLowerCase()===id);
      assert.ok(row,section+'/'+name);
      const [,start,end]=row;
      const i=offsets.findIndex(([a,b])=>start>=a&&start<b);
      at=start-offsets[i][0];n=end;pack=section+'-'+i+'.bin';
    }
    if(!packed.has(pack)){
      const data=new Uint8Array(fs.readFileSync(join(base,pack)));
      packed.set(pack,unfilter(data,index.filters?.[pack]));
    }
    const b=packed.get(pack).subarray(at,at+n);
    assert.equal(b.length,n);return b;
  }
};
const screen=Buffer.alloc(640*480*3);
let x0=0,y0=0,xScale=1;
const ctx={
  drawImage({img},x,y){
    x=x0+Math.round(x*xScale);y+=y0;
    for(let b=0;b<img.height;b++)for(let a=0;a<img.width;a++){
      const off=4*(b*img.width+a);
      const u=x+Math.round(a*xScale),v=y+b;
      if(u<0||u>=640||v<0||v>=480||!img.data[off+3])continue;
      const dest=3*(v*640+u);
      screen[dest]=img.data[off];screen[dest+1]=img.data[off+1];screen[dest+2]=img.data[off+2];
    }
  },
  save(){}, restore(){x0=y0=0;xScale=1},translate(x,y){x0=x;y0=y},scale(x){xScale=x},
  fillRect(){},strokeRect(){},
  getImageData(x,y,width,height){
    const data=new Uint8ClampedArray(width*height*4);
    for(let v=0;v<height;v++)for(let u=0;u<width;u++){
      const from=3*((y+v)*640+x+u),to=4*(v*width+u);
      data.set(screen.subarray(from,from+3),to);data[to+3]=255;
    }
    return {data,width,height};
  }
};
globalThis.document={createElement(){const target={getContext:()=>({putImageData(img){target.img=img}})};return target}};
globalThis.ImageData=class{constructor(data,width,height){Object.assign(this,{data,width,height})}};
const m=await createMachine('shell');
m.vfs.add('redchat.ini',files.get('disc','RTTMenu/redchat.ini'));
const shell=initializeShell(m);
const display=new ShellDisplay({getContext:()=>ctx},shell,files);
await display.prepare();
async function render(mode,x=0,y=0,id=undefined){
  assert.equal(shell.mode,mode);
  await display.show();
  if(id!==undefined)assert.equal(display.hit(x,y)?.id,id,mode);
  if(process.argv[2])fs.writeFileSync(join(process.argv[2],mode+'.ppm'),Buffer.concat([Buffer.from('P6\n640 480\n255\n'),screen]));
}
await render('new',137,267,3);
const board=display.namepad=new NamePad(shell.name);
const right=n=>{for(let i=0;i<Math.abs(n);i++)board.move(Math.sign(n),0)};
display.draw();
board.move(0,1);right(5);board.enter(); // P
board.move(0,-1);right(3);board.enter(); // i
board.move(0,1);right(-3);board.enter(); // p
assert.equal(board.value,'Pip');
board.enter();board.back();assert.equal(board.value,'Pip');
assert.equal(board.finish(),true);
display.namepad=null;
shell.name=board.value;shell.press(3);shell.press(1);
assert.equal(shell.profile.name,'Pip');
await render('main',485,192,2);
shell.press(2);await render('game',301,419,4);
assert.equal(nextLevel(shell),'Spanje');
shell.profile.points=8;
m.vfs.iniSet('rrrdata/slot0.sav','PLAYER','Etappe','1');
m.vfs.iniSet('rrrdata/slot0.sav','ETAPPE','Etappe','0');
assert.equal(nextLevel(shell),'Oostenrijk');
m.vfs.iniSet('rrrdata/slot0.sav','ETAPPE','Etappe','2');
assert.equal(nextLevel(shell),'Nacht');
shell.press(2);await render('restart');
assert.equal(nextLevel(shell),'Spanje');
shell.press(4);await render('again');shell.press(0);shell.press(0);
const mean=(x,y,w,h)=>{
  const sum=[0,0,0];
  for(let v=y;v<y+h;v++)for(let u=x;u<x+w;u++)for(let i=0;i<3;i++)sum[i]+=screen[3*(v*640+u)+i]/(w*h);
  return sum;
};
shell.press(4);await render('scores');shell.press(2);await render('result');
// The blue panel makes way for the diploma parchment at stage 667 only.
let [red,,blue]=mean(200,110,20,100);assert.ok(blue>red,'Diploma before the championship');
shell.press(0);
const stage=shell.profile.stage;
shell.profile.stage=667;
assert.equal(nextLevel(shell),'CatPloma!');
shell.press(4);await render('scores');shell.press(2);await render('result');
[red,,blue]=mean(200,110,20,100);assert.ok(red>150&&red>blue+30,'No diploma at stage 667');
shell.press(0);
shell.profile.stage=stage;
shell.press(5);await render('players');shell.press(2);await render('controls');
shell.press(11);await render('keys');shell.press(1);
shell.press(3);await render('sound');shell.press(0);
shell.press(6);await render('chat');
const sounds=new Set(index.archives.rcmfiles[0].map(([k])=>k.toLowerCase()));
let choices=0;
while(shell.mode==='chat'&&shell.get(0x46c29c)!==2){
  for(const name of shell.chat.voice)assert.ok(sounds.has(name.toLowerCase()),name);
  assert.ok(++choices<80,'Conversation did not progress');
  shell.press(shell.chat.binary&&choices%3===1?4:3);
}
assert.equal(shell.get(0x46c29c),2);
shell.press(4);
assert.equal(shell.get(0x46c29c),3);
shell.press(3);assert.equal(shell.get(0x46c29c),0);
shell.press(0);
shell.press(7);await render('credits');shell.press(0);
shell.press(0);await render('exit');shell.press(1);
initializeShell(m);await render('pick');
shell.press(0);await render('delete');
console.log('PASS shell screens, disc textures, packed archives and native control coordinates');
