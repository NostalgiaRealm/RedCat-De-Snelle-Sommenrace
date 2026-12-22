// Standalone exercise of the packaged handler, including decoded byte ranges.
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
import {readFile,mkdir,mkdtemp,writeFile,rm} from 'node:fs/promises';
import {join,resolve} from 'node:path';
import {gzipSync} from 'node:zlib';
import {acceptsNavigation,origin,makeHandler} from '../../electron/protocol.mjs';

const hash=data=>createHash('sha256').update(data).digest('hex');
const query=async (handler,route,options={})=>handler(new Request(origin+'/'+route,options));
async function exercise(root,entries,asset){
  const handler=await makeHandler(root,entries);
  const get=(name,range,validator)=>query(handler,name,{headers:{
    ...(range?{Range:range}:{}),...(validator?{'If-Range':validator}:{})}});
  assert.ok(acceptsNavigation(origin+'/',entries));
  assert.ok(!acceptsNavigation(origin+'/'+asset,entries));
  assert.ok(!acceptsNavigation('https://game/',entries));
  assert.ok(!acceptsNavigation(origin+'/r/unknown/index.html',entries));
  const page=await get('');
  assert.equal(page.status,200);
  assert.match(page.headers.get('Content-Type'),/^text\/html/);
  assert.match(page.headers.get('Content-Security-Policy'),/script-src [^;]*blob:[^;]*wasm-unsafe-eval/);
  assert.equal(page.headers.get('Cross-Origin-Opener-Policy'),'same-origin');
  assert.equal(page.headers.get('Cross-Origin-Embedder-Policy'),'require-corp');
  assert.equal(hash(Buffer.from(await page.arrayBuffer())),entries['index.html'][1]);
  for(const name of Object.keys(entries).filter(k=>k.endsWith('/index.html'))){
    assert.ok(acceptsNavigation(origin+'/'+name,entries));
    const r=await get(name);
    assert.equal(hash(Buffer.from(await r.arrayBuffer())),entries[name][1]);
  }
  assert.equal((await get('not-a-game-file')).status,404);
  assert.equal((await get('.git/config')).status,403);
  assert.equal((await get('nope%5cfile')).status,403);
  assert.equal((await handler(new Request('https://example.invalid/'))).status,403);
  assert.equal((await query(handler,asset,{method:'POST'})).status,405);
  const head=await query(handler,asset,{method:'HEAD'});
  assert.equal(head.status,200);assert.equal(head.body,null);
  const [size,sha]=entries[asset];
  const full=await get(asset);
  assert.equal(full.status,200);
  assert.equal(full.headers.get('Content-Length'),String(size));
  assert.equal(full.headers.get('Content-Encoding'),null);
  const bytes=Buffer.from(await full.arrayBuffer());
  assert.equal(hash(bytes),sha);
  for(const [range,start,end] of [['bytes=11-28',11,28],['bytes=-22',size-22,size-1],['bytes=19-',19,size-1]]){
    const r=await get(asset,range,full.headers.get('ETag'));
    assert.equal(r.status,206);
    assert.equal(r.headers.get('Content-Range'),'bytes '+start+'-'+end+'/'+size);
    assert.equal(r.headers.get('Content-Length'),String(end-start+1));
    assert.deepEqual(Buffer.from(await r.arrayBuffer()),bytes.subarray(start,end+1));
  }
  const stale=await get(asset,'bytes=20-','"stale"');
  assert.equal(stale.status,200);
  assert.equal(hash(Buffer.from(await stale.arrayBuffer())),sha);
  for(const range of ['bytes='+size+'-','bytes=6-1','bytes=2-10,15-17']){
    const r=await get(asset,range);
    assert.equal(r.status,416);
    assert.equal(r.headers.get('Content-Range'),'bytes */'+size);
    assert.equal(r.headers.get('Cache-Control'),'no-store');
  }
  const cancel=new AbortController();
  const part=await query(handler,asset,{signal:cancel.signal});
  await part.body.cancel();cancel.abort();
  console.log('PASS',asset,size,entries[asset].length===4?'gzip':'identity');
}

if(process.argv[2]){
  const dir=resolve(process.argv[2]);
  const {entries}=JSON.parse(await readFile(join(dir,'app/manifest.json')));
  const candidates=Object.keys(entries).filter(k=>entries[k][0]>32&&/\.(bin|json|wasm|webm|js)$/.test(k))
    .sort((a,b)=>entries[a][0]-entries[b][0]);
  assert.ok(candidates.length);
  for(const len of [4,2]){
    const asset=candidates.find(k=>entries[k].length===len);
    if(asset)await exercise(join(dir,'game'),entries,asset);
  }
}else{
  const parent=resolve('work/shell');
  await mkdir(parent,{recursive:true});
  const dir=await mkdtemp(join(parent,'protocol-'));
  try{
    const entries={};
    const add=async(name,data,gzip=false)=>{
      const raw=Buffer.from(data);
      const packed=gzip?gzipSync(raw):raw;
      entries[name]=[raw.length,hash(raw),...(gzip?[packed.length,hash(packed)]:[])];
      await writeFile(join(dir,name+(gzip?'.gz':'')),packed);
    };
    await mkdir(join(dir,'r/v1'),{recursive:true});
    await add('index.html','<script>location.replace("./r/v1/index.html")</script>');
    await add('r/v1/index.html','<script type="module" src="main.js"></script>',true);
    const sample=await readFile('public/game/index.json');
    await add('r/v1/index.json',sample);
    await add('r/v1/data.bin',sample,true);
    await exercise(dir,entries,'r/v1/index.json');
    await exercise(dir,entries,'r/v1/data.bin');
  }finally{await rm(dir,{recursive:true,force:true})}
}
