// The same source modules as the web export, loaded individually so that
// the test can count allocations without adding a test API to the game.
import fs from 'node:fs/promises';
import {chromium} from 'playwright';
import {route} from './route.mjs';
import {createServer} from 'node:http';
import path from 'node:path';
import assert from 'node:assert/strict';
const dir=process.argv[2]||'work/heap';
const port=0;
const server=createServer(async(req,res)=>{
  try{
    const url=new URL(req.url,'http://127.0.0.1/');
    const game=url.pathname.startsWith('/game/');
    const file=path.join(game?'public':'source',url.pathname==='/'?'index.html':url.pathname);
    if(!/^\/(?:[A-Za-z0-9._-]+\/)*[A-Za-z0-9._-]*$/.test(url.pathname))throw Error(file);
    const data=await fs.readFile(file);
    const t={'.js':'text/javascript','.html':'text/html','.css':'text/css','.svg':'image/svg+xml','.wasm':'application/wasm','.png':'image/png'};
    res.writeHead(200,{'Content-Type':t[path.extname(file)]||'application/octet-stream',
      'Cache-Control':'public,max-age=3600','Content-Length':data.length});
    res.end(data);
  }catch{res.writeHead(404);res.end()}
});
await new Promise(r=>server.listen(port,'127.0.0.1',r));
const url='http://127.0.0.1:'+server.address().port+'/';
const browser=await chromium.launch({channel:'chrome',headless:true,args:['--enable-gpu','--use-angle=gl']});
const p=await browser.newPage({viewport:{width:800,height:450}});
const cdp=await p.context().newCDPSession(p);
const r=await route(p,dir);
const data={version:browser.version(),cycles:[],peak:{},errors:r.errors};
async function mark(phase){
 const before=await cdp.send('Runtime.getHeapUsage');
 await p.waitForTimeout(450);
 await cdp.send('HeapProfiler.collectGarbage');
 await p.waitForTimeout(150);
 const actual=await p.evaluate(()=>heapProbe());
 const after=await cdp.send('Runtime.getHeapUsage');
 const dom=await cdp.send('Memory.getDOMCounters');
 console.log(phase,actual.modules.map(m=>[m.program,m.live,m.bump,m.peak]),actual.audio,actual.texture,actual.urls,after.usedSize,after.backingStorageSize);
 data.cycles.push({phase,before,...actual,after,dom});
}
try{
 await p.goto(url);await p.locator('video').waitFor();
 await p.evaluate(async()=>{
  const {Heap}=await import('./host/win32.js');
  const observed=[],meta=new WeakMap(),buffers=[],textures=[],urls=new Set();
  const counters=window.peaks={};
  const alloc=Heap.prototype.alloc;
  Heap.prototype.alloc=function(...args){
    const reused=(this.free.get(Math.max(16,(args[0]+15)&~15))?.length||0)>0;
    const result=alloc.apply(this,args);
    if(!meta.has(this)){
      meta.set(this,{peak:0,program:this.m.meta.program,allocs:0,reused:0});
      observed.push(new WeakRef(this));
    }
    const rec=meta.get(this);rec.allocs++;rec.reused+=+reused;
    rec.peak=Math.max(rec.peak,this.bytesInUse);
    const high=counters[rec.program]||={live:0,bump:0,limit:this.limit,base:this.m.layout.HEAP_BASE,minFree:this.limit};
    high.live=Math.max(rec.peak,high.live);high.bump=Math.max(high.bump,this.bump);
    high.minFree=Math.min(high.minFree,this.pageBump-this.bump);
    return result;
  };
  const tracked=(o,fn,list)=>{
    const original=o[fn];
    o[fn]=function(...args){
      const value=original.apply(this,args);
      if(value)list.push(new WeakRef(value));
      return value;
    };
  };
  tracked(BaseAudioContext.prototype,'createBuffer',buffers);
  tracked(WebGL2RenderingContext.prototype,'createTexture',textures);
  const old=BaseAudioContext.prototype.decodeAudioData;
  BaseAudioContext.prototype.decodeAudioData=function(...args){
    return old.apply(this,args).then(b=>{buffers.push(new WeakRef(b));return b});
  };
  const create=URL.createObjectURL,revoke=URL.revokeObjectURL;
  URL.createObjectURL=b=>{const url=create(b);urls.add(url);return url};
  URL.revokeObjectURL=url=>{urls.delete(url);return revoke(url)};
  const live=list=>list.map(x=>x.deref()).filter(Boolean);
  window.heapProbe=()=>({
    modules:live(observed).map(h=>({...meta.get(h),live:h.bytesInUse,bump:h.bump,limit:h.limit,free:h.pageBump-h.bump})),
    urls:urls.size,audio:live(buffers).length,
    audioBytes:live(buffers).reduce((sum,b)=>sum+b.length*b.numberOfChannels*4,0),
    texture:live(textures).length,save:localStorage.getItem('redcat.rrr.game.1')?.length,
  });
 });
 await r.video();await r.name();await r.select();
 for(let n=0;n<3;n++){
   if(n)await r.click('Naar de race');
   await r.start();
   await r.drive();
   await mark('race-'+n);
   await r.quit();
   await mark('garage-'+n);
 }
 data.peak=await p.evaluate(()=>peaks);
 console.log('peaks',data.peak);
 const stops=data.cycles.filter(c=>c.phase.startsWith('garage'));
 assert.ok(stops.every(c=>!c.modules.some(h=>h.program==='spel')));
 assert.ok(data.peak.spel.minFree>0);
 assert.ok(data.cycles.filter(c=>c.phase.startsWith('race')).every(c=>c.modules.some(h=>h.program==='spel'&&h.reused>0)));
 assert.equal(data.errors.length,0);
 console.log('PASS');
}finally{
 await fs.writeFile(dir+'/memory.json',JSON.stringify(data,null,2));
 await browser.close();server.close();
}
