// Read-only format and sample checks against the recovered Dutch disc.
// node tools/shell/check-art.mjs original-game-decompiled/original/disc [work/shell/contact.ppm]
import fs from 'node:fs';
import {join} from 'node:path';
import {createHash} from 'node:crypto';
import {tga,sprite,glyph,clip,readControls,hoverMap} from '../../source/shell/art.js';
const disc=process.argv[2]||'original-game-decompiled/original/disc';
const path=join(disc,'RTTMenu');
const read=f=>fs.readFileSync(join(path,f));
const pe=read('rttmenu.dat');
const p=pe.readUInt32LE(60);
const mem=new Uint8Array(0x500000);
for(let s=p+24+pe.readUInt16LE(p+20),n=pe.readUInt16LE(p+6);n>0;n--,s+=40) {
  const offset=pe.readUInt32LE(s+20);
  mem.set(pe.subarray(offset,offset+pe.readUInt32LE(s+16)),0x400000+pe.readUInt32LE(s+12));
}
const m={view:new DataView(mem.buffer)};
function open(archive,named){
  const suffix=named?'img':'IMG';
  const ind=read(archive+'.'+suffix.replace('MG','ND').replace('mg','nd'));
  const count=ind.readUInt16LE(0), stride=named?24:4;
  const names={}, file=fs.openSync(join(path,archive+'.'+suffix),'r');
  if(named) for(let j=0;j<count;j++){
    const s=2+j*stride;
    names[ind.subarray(s,s+20).toString('latin1').split('\0')[0].toLowerCase()]=j;
  }
  return function(id){
    const j=named?names[id]:id;
    if(!(j>=0 && j<count))throw new Error('member '+id);
    const p=2+(j+1)*stride-4, start=ind.readUInt32LE(p);
    const end=j+1<count?ind.readUInt32LE(p+stride):fs.fstatSync(file).size;
    const b=Buffer.alloc(end-start);
    fs.readSync(file,b,0,b.length,start);
    return b;
  };
}
const files=open('rcmfiles',true),images=open('rcmanim',false);
let entries=0;
for(let i=0;i<165;i++){
  const group=clip(m,i);
  if(group.some(n=>n<0 || n>=501))throw Error('clip '+i);
  entries+=group.length;
}
if(readControls(m,0x457e30).length!==8 || readControls(m,0x4563c0)[2].x!==396)
  throw Error('Onverwacht menutype');
console.log(entries,'animation entries');
const backgrounds=['mn03a','mn02a','mn04ap','mn04an','menu01a','mn2a','mn05a','mn16a','mn17a','mn18a','mn19a','mn20a','mn23a','credits'];
const frames=[0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,44,45,46,47,48,49,50,51,52,53,54,55,56,57,58,59,60,61,62,63,344,345,346,347,328,329,330,331,332,367,368,369,370,371,372,373,374,375,376,377,391,392,393,394,395,396,397,398,399,400,401,455];
const h=createHash('sha256');
for(const s of backgrounds)h.update(tga(files(s+'.tga')).data);
for(const i of frames)h.update(sprite(images(i)).data);
for(const f of ['tekto10','tekto14','tekto17','dctest'])h.update(glyph(files(f+'.fnt'),65).data);
console.log(backgrounds.length,'TGA,',frames.length,'sprites, 4 fonts',h.digest('hex'));
for(let a of [0x456d60,0x4564f8,0x459ba0,0x45ab40,0x45ab88,0x45a600,0x45a640,0x458a10,0x458a70,0x458050,0x452810,0x452840])
  console.log(a.toString(16),[...hoverMap(m,a,[0x456d60,0x4564f8,0x459ba0].includes(a)?269:9)].join(' '));
if(process.argv[3]){
  const list=backgrounds.concat(frames);
  const W=960,H=Math.ceil(list.length/6)*120;
  const out=Buffer.alloc(W*H*3,45);
  list.forEach((v,i)=>{
    const {width:w,height:y,data}=typeof v==='string'?tga(files(v+'.tga')):sprite(images(v));
    const s=Math.max(w/160,y/120,1);
    for(let b=0;b<y/s;b++)for(let a=0;a<w/s;a++) {
      const di=3*((Math.floor(i/6)*120+b)*W+(i%6)*160+a),si=4*(Math.floor(b*s)*w+Math.floor(a*s));
      if(data[si+3])out.set(data.subarray(si,si+3),di);
    }
  });
  fs.writeFileSync(process.argv[3],Buffer.concat([Buffer.from('P6\n'+W+' '+H+'\n255\n'),out]));
}
