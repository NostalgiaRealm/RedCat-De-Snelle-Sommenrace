// Evaluate one lossless candidate per block, verify byte-for-byte recovery
// and choose using the exporter's deflate level. No native codecs required.
import {gzipSync} from 'node:zlib';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {unfilter} from '../source/host/filter.js';
const root='public/game/';
const index=JSON.parse(fs.readFileSync(root+'index.json'));
const size=b=>Math.min(b.length,gzipSync(b,{level:6}).length);
const hash=b=>createHash('sha256').update(b).digest('hex');
index.filters={};
let before=0,after=0;
for(const [arc,[rows,parts]] of Object.entries(index.archives)){
 if(arc==='rc')continue;
 for(let k=0;k<parts.length;k++){
  const file=arc+'-'+k+'.bin',start=parts[k][0];
  const data=fs.readFileSync(root+file);
  const a=new Uint8Array(data);
  const filters=[];
  for(const [name,at,n] of rows){
    const offset=at-start;
    if(offset<0||offset>=a.length)continue;
    const end=offset+n;
    if(end>a.length)throw Error('Split member '+name);
    if(arc==='rcmanim'||(name.endsWith('.tga')&&data[offset+2]===2)){
      const animation=arc==='rcmanim';
      const channels=animation?3:data[offset+16]/8;
      if(![3,4].includes(channels))continue;
      const pos=offset+(animation?8:18+data[offset]);
      const len=data.readUInt16LE(offset+(animation?0:12))*data.readUInt16LE(offset+(animation?2:14))*channels;
      if(pos+len>end)continue;
      for(let i=pos+channels;i<pos+len;i++)a[i]=data[i]-data[i-channels];
      filters.push([pos,len,channels,0]);
    }else if(name.endsWith('.wav')&&data.readUInt16LE(offset+20)===1&&data.readUInt16LE(offset+34)===16){
      const channels=data.readUInt16LE(offset+22);
      if(![1,2].includes(channels))continue;
      for(let at=offset+12;at+8<=end;){
        const len=data.readUInt32LE(at+4),pos=at+8;
        if(pos+len>end)break;
        if(data.toString('latin1',at,at+4)==='data'&&len%(2*channels)===0){
          const n=len/(2*channels);
          for(let c=0;c<channels;c++){
            let prev=0;
            for(let i=0,p=pos+c*2,q=pos+c*n*2;i<n;i++,p+=channels*2,q++){
              const s=data[p]|data[p+1]<<8;
              const delta=s-prev;prev=s;
              a[q]=delta;a[q+n]=delta>>>8;
            }
          }
          filters.push([pos,len,channels,1]);
        }
        at=pos+len+(len%2);
      }
    }
  }
  if(!filters.length)continue;
  if(hash(unfilter(a.slice(),filters))!==hash(data))throw Error(file);
  const raw=size(data),packed=size(a);before+=raw;
  const keep=packed+JSON.stringify(filters).length+1024<raw*.98;
  if(keep){
    fs.writeFileSync(root+file,a);index.filters[file]=filters;
    index.sizes[file]=[a.length,hash(a)];
  }
  after+=keep?packed:raw;
 }
}
console.log('Archive filters, gzip bytes before and after:',before,after);
fs.writeFileSync(root+'index.json',JSON.stringify(index)+'\n');
