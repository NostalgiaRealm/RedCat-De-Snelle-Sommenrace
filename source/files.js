import {unfilter} from './host/filter.js';
import { Vfs } from './host/vfs.js';

// One gate for all byte loads, including video, database pages, voices, Wasm
// and the data backing synchronous Win32 reads. The browser never has to
// download during a guest call. Adapted from A2 Racer 4 fetch-retry.js.
const pause=ms=>new Promise(resolve=>setTimeout(resolve,ms));
const text=new TextDecoder();
const hex=bytes=>Array.from(new Uint8Array(bytes),n=>n.toString(16).padStart(2,'0')).join('');

export class Gate {
  constructor({busy,retry}={}) {
    this.busy=busy;this.retry=retry;
    this.resume=0;this.active=0;this.queue=[];this.limit=4;
    this.count=0;this.bytes=0;this.refused=0;
  }
  async request(url,expected) {
    for(;;) {
      try { return await this.attempt(url,expected); }
      catch(error) {
        if(!this.retry)throw error;
        await this.retry(error);
      }
    }
  }
  async attempt(url,expected) {
    let failure='De server is nog bezet.';
    for(let tries=0;tries<8;tries++){
      if(this.active>=this.limit)await new Promise(r=>this.queue.push(r));
      this.active++;
      try {
        for(let ms=this.resume-Date.now();ms>0;ms=this.resume-Date.now())await pause(ms);
        const sent=Date.now();
        this.count++;
        // A second request goes past the browser's cache, which may have kept a short body.
        let res,data;
        try { res=await fetch(url,{credentials:'same-origin',redirect:'error',cache:tries?'reload':'default'}); }
        catch(error) { if(!(error instanceof TypeError))throw error; }
        const busy=res&&(res.status===429||res.status===503);
        if(res&&!busy) {
          if(res.status!==200||res.headers.has('Content-Range'))throw Error('HTTP '+res.status+' bij '+url);
          try { data=new Uint8Array(await res.arrayBuffer()); }
          catch(error) { if(!(error instanceof TypeError))throw error; }
          const length=res.headers.get('Content-Length');
          // A body that ends early waits and is asked again, like a refusal.
          if(data && (!data.length || (expected && data.length<expected[0]) ||
            (length && !res.headers.get('Content-Encoding') && +length>data.length)))data=null;
        }
        if(!data){
          this.refused++;
          this.limit=2;
          const header=busy&&res.headers.get('Retry-After');
          const asked=header?(/^\d+$/.test(header)?Number(header)*1000:Date.parse(header)-Date.now()):0;
          const delay=Math.max(asked||0,Math.min(30000,1000*2**tries));
          if(sent>=this.resume || asked>0)this.resume=Math.max(this.resume,Date.now()+delay);
          this.busy?.(this.resume);
          if(busy)await res.body?.cancel();
          else failure='Onvolledige download van '+url;
          continue;
        }
        if(expected && data.length!==expected[0])
          throw Error('Verkeerde lengte van '+url);
        if(expected && globalThis.crypto?.subtle){
          const digest=hex(await crypto.subtle.digest('SHA-256',data));
          if(digest!==expected[1])throw Error('Verkeerde versie van '+url);
        }
        this.bytes+=data.length;
        return data;
      } finally {
        this.active--;
        if(this.active<this.limit)this.queue.shift()?.();
      }
    }
    throw Error(failure);
  }
}

export class Files {
  constructor(options={}) {
    const init=globalThis.redcatLaunch||{};
    this.gate=options.gate||init.gate||new Gate();
    Object.assign(this.gate,{busy:options.busy,retry:options.retry});
    this.expectedIndex=options.expectedIndex||init.expectedIndex;
    this.base=options.base||init.base||new URL('./',document.baseURI);
    this.pending=new Map();this.urls=new Map();
    this.vfs=new Vfs();
  }
  url(path){return new URL(path,this.base).href;}
  async init(){
    this.index=JSON.parse(text.decode(await this.gate.request(this.url('game/index.json'),this.expectedIndex)));
    this.basePack=await this.load('base.bin');
    for(const [path,r] of Object.entries(this.index.files)){
      if(r[0]==='base.bin') this.vfs.add(path,this.basePack.slice(r[1],r[1]+r[2]));
    }
    for(const [name,n] of Object.entries(this.index.media)) {
      // Original disc directory entry. RCMovie opens its encoded equivalent.
      this.vfs.addLazy(name,n,()=>{ throw Error('Gebruik de videospeler voor '+name); });
    }
    return this;
  }
  load(name){
    if(name==='base.bin'&&this.basePack)return Promise.resolve(this.basePack);
    if(!this.pending.has(name)){
      const expected=this.index.sizes[name];
      if(!expected)throw Error('Bestand ontbreekt in de index: '+name);
      const p=this.gate.request(this.url('game/'+name),expected).then(bytes=>unfilter(bytes,this.index.filters?.[name]));
      this.pending.set(name,p);
      p.catch(()=>{if(this.pending.get(name)===p)this.pending.delete(name);});
    }
    return this.pending.get(name);
  }
  async get(arc,id){
    if(arc==='disc'||arc==='runtime'){
      const key=id.toLowerCase();
      const entry=this.index.disc[key];
      if(!entry) {
        if(arc==='runtime')return this.load(id);
        throw Error('Ontbrekend bestand '+id);
      }
      const [pack,start,n]=entry;
      return (await this.load(pack)).subarray(start,start+n);
    }
    const [rows,parts]=this.index.archives[arc];
    const row=typeof id==='number'?rows[id]:rows.find(r=>r[0]===id.toLowerCase());
    if(!row)throw Error('Niet gevonden in '+arc+': '+id);
    const [,offset,length]=row;
    const i=parts.findIndex(([a,b])=>offset>=a&&offset<b);
    const data=await this.load(arc+'-'+i+'.bin'),start=offset-parts[i][0];
    if(start+length>data.length)throw Error('Ongeldig archief '+arc);
    return data.subarray(start,start+length);
  }
  async blobURL(path){
    if(!this.urls.has(path)){
      const key=path.replace(/^game\//,'');
      const type=({jpg:'image/jpeg',jpeg:'image/jpeg',gif:'image/gif',png:'image/png',webm:'video/webm',wav:'audio/wav'})[key.split('.').pop().toLowerCase()];
      this.urls.set(path,this.get('runtime',key).then(bytes=>URL.createObjectURL(new Blob([bytes],{type}))));
    }
    return this.urls.get(path);
  }
  async mountRace(){
    const stage=Number(this.vfs.iniGet('rrrdata/game.ini','ETAPPE','ETAPPE'));
    if(!Number.isInteger(stage)||stage<0||stage>3)throw Error('Onbekend circuit '+stage);
    const name='etappe'+stage+'.bin';
    await Promise.all(Object.entries(this.index.files).map(async ([path,[pack,off,n]])=>{
      if(pack===name)this.vfs.add(path,(await this.load(pack)).subarray(off,off+n));
    }));
    for(const arc of ['rc','rcs']){
      const [,parts,size]=this.index.archives[arc];
      const data=await Promise.all(parts.map((_,k)=>this.load(arc+'-'+k+'.bin')));
      const path='rrrdata/'+arc+'.img';
      this.vfs.files.set(path,{name:path,size,rangeRead(pos,n,memory,ptr){
        let k=parts.findIndex(([a,b])=>pos>=a&&pos<b);
        while(n>0){
          const [a,b]=parts[k],take=Math.min(n,b-pos);
          memory.set(data[k++].subarray(pos-a,pos-a+take),ptr);
          n-=take;pos+=take;ptr+=take;
        }
      }});
    }
  }
  clearScene(){
    for(const path of this.vfs.list()){
      if(/^rrrdata\/(rcs?\.img|etappe[0-3]\.(?!ini))/.test(path))this.vfs.remove(path);
    }
    for(const url of this.urls.values())url.then(u=>URL.revokeObjectURL(u),()=>{});
    this.urls.clear();
    this.pending.clear();
  }
}
