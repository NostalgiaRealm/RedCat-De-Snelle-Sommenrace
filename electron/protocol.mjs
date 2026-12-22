// Local scheme and byte ranges adapted from Bear's Imagine That! 2c104e0,
// electron/game-protocol.mjs, in turn derived from Barbie and A2 Racer 4.
import { createGunzip } from 'node:zlib';
import { createReadStream } from 'node:fs';
import { realpath, stat } from 'node:fs/promises';
import { createHash } from 'node:crypto';
import { Readable } from 'node:stream';
import { pipeline } from 'node:stream/promises';
import path from 'node:path';

export const scheme='redcatsommenrace';
export const origin=scheme+'://game';

function localURL(input) {
  const url = new URL(input);
  if (url.protocol !== scheme+':' || url.host !== 'game' || url.username || url.password)
    throw Error('Onbekend adres');
  const route=decodeURIComponent(url.pathname).slice(1);
  if (/[\\:\x00-\x1f\x7f]/.test(route) || route.split('/').some(s=>s.startsWith('.')))
    throw Error('Ongeldig pad');
  return route.endsWith('/') || !route ? route+'index.html' : route;
}

export function acceptsNavigation(url, entries) {
  try {
    const file=localURL(url);
    return /^(r\/[^/]+\/)?index\.html$/.test(file) && Object.hasOwn(entries,file);
  } catch { return false; }
}

const TYPES = {
  '.htm': 'text/html; charset=windows-1252', '.gif': 'image/gif', '.ttf': 'font/ttf',
  '.html': 'text/html; charset=utf-8', '.js': 'text/javascript; charset=utf-8', '.mjs': 'text/javascript; charset=utf-8',
  '.css': 'text/css; charset=utf-8', '.json': 'application/json', '.wasm': 'application/wasm',
  '.bin': 'application/octet-stream', '.woff2': 'font/woff2', '.txt': 'text/plain; charset=utf-8', '.png': 'image/png', '.ico': 'image/x-icon', '.bmp': 'image/bmp',
  '.svg': 'image/svg+xml', '.jpg': 'image/jpeg', '.jpeg': 'image/jpeg', '.webp': 'image/webp',
  '.wav': 'audio/wav', '.ogg': 'audio/ogg', '.mp3': 'audio/mpeg', '.mp4': 'video/mp4', '.webm': 'video/webm',
};
const within = (base, file) => file === base || file.startsWith(base + path.sep);

/** A single HTTP-style range, including suffix ranges; false means HTTP416. */
export function byteRange(value, size) {
  if (value === null) return null;
  const match = value.trim().match(/^bytes=(\d*)-(\d*)$/);
  if (!match || (!match[1] && !match[2]) || size === 0) return false;
  let start, end;
  if (!match[1]) {
    const suffix = Number(match[2]);
    if (!Number.isSafeInteger(suffix) || suffix <= 0) return false;
    start = Math.max(0, size - suffix); end = size - 1;
  } else {
    start = Number(match[1]); end = match[2] ? Number(match[2]) : size - 1;
    if (!Number.isSafeInteger(start) || !Number.isSafeInteger(end) || start >= size || end < start) return false;
    end = Math.min(end, size - 1);
  }
  return { start, end };
}

export function gameContentSecurityPolicy(html) {
  const hashes = [...html.matchAll(/<script\b([^>]*)>([\s\S]*?)<\/script>/gi)]
    .filter(([, attributes]) => !/(?:^|\s)src\s*=/i.test(attributes))
    .map(([, , body]) => `'sha256-${createHash('sha256').update(body).digest('base64')}'`);
  return ["default-src 'self'", `script-src 'self' blob: 'wasm-unsafe-eval' ${hashes.join(' ')}`,
    "style-src 'self' 'unsafe-inline'", "img-src 'self' data: blob:",
    "media-src 'self' blob:", "font-src 'self' data:", "connect-src 'self' blob: data:",
    "object-src 'none'", "frame-src 'self' blob: about:", "worker-src 'self' blob:",
    "base-uri 'none'", "form-action 'none'"].join('; ');
}

// Electron's custom schemes transport a decoded body. Read only the
// compressed representation from disk, even on an offline cold start.
// A Range always refers to the same logical bytes as the identity file.
async function* inflated(file,start,length,signal){
  const source=createReadStream(file);
  const decoder=createGunzip();
  const transfer=pipeline(source,decoder,{signal});
  transfer.catch(()=>{});
  try {
    let count=0;
    for await(const chunk of decoder){
      const offset=count;
      count+=chunk.length;
      const lo=Math.max(0,start-offset);
      const hi=Math.min(chunk.length,start+length-offset);
      if(hi>lo)yield chunk.subarray(lo,hi);
      if(count>start+length)return;
    }
    await transfer;
    if(count!==start+length)throw Error('Onvolledig bestand');
  } finally {
    decoder.destroy();
    source.destroy();
  }
}

function stream(file,record,start,length,signal){
  const readable=record.length>2
    ? Readable.from(inflated(file,start,length,signal),{objectMode:false,signal})
    : createReadStream(file,{start,end:start+length-1,signal});
  return Readable.toWeb(readable);
}

export async function makeHandler(directory,entries){
  const base=await realpath(directory);
  const security={
    'Cross-Origin-Opener-Policy':'same-origin','Cross-Origin-Embedder-Policy':'require-corp',
    'Cross-Origin-Resource-Policy':'same-origin','X-Content-Type-Options':'nosniff',
    'Cache-Control':'no-store'
  };
  const error=(status,extra={})=>new Response(null,{status,headers:{...security,...extra}});
  return async request=>{
    if(request.method!=='GET'&&request.method!=='HEAD')return error(405,{Allow:'GET, HEAD'});
    let name;
    try { name=localURL(request.url); }
    catch { return error(403); }
    if(!Object.hasOwn(entries,name))return error(404);
    const record=entries[name];
    const [size,sha,compressedSize]=record;
    const filename=path.resolve(base,name+(record.length>2?'.gz':''));
    if(!within(base,filename))return error(403);
    try {
      const file=await realpath(filename);
      if(!within(base,file))return error(403);
      const info=await stat(file);
      if(!info.isFile()||info.size!==(compressedSize??size))return error(500);
      if(request.signal?.aborted)return error(499);
      const etag='"'+sha+'"';
      const validator=request.headers.get('if-range');
      const range=validator&&validator!==etag?null:byteRange(request.headers.get('range'),size);
      if(range===false)return error(416,{'Content-Range':'bytes */'+size});
      const start=range?.start??0,length=range?range.end-start+1:size;
      const ext=path.extname(name).toLowerCase();
      const headers={...security,'Content-Type':TYPES[ext]||'application/octet-stream',
        'Accept-Ranges':'bytes','Content-Length':String(length),ETag:etag};
      if(range)headers['Content-Range']='bytes '+start+'-'+range.end+'/'+size;
      let body=null;
      if(ext==='.html'){
        // Hash each HTML file's own inline bootstrap, including the version
        // selector at the root and the versioned entry it can navigate to.
        const chunks=[];
        if(size)for await(const chunk of stream(file,record,0,size,request.signal))chunks.push(chunk);
        const html=Buffer.concat(chunks);
        headers['Content-Security-Policy']=gameContentSecurityPolicy(html.toString('utf8'));
        if(request.method==='GET')body=html.subarray(start,start+length);
      }else if(request.method==='GET'&&length&&!request.signal?.aborted){
        body=stream(file,record,start,length,request.signal);
      }
      return new Response(body,{status:range?206:200,headers});
    }catch(errorObject){
      if(errorObject.name==='AbortError')return error(499);
      console.error(name,errorObject.message);
      return error(errorObject.code==='ENOENT'?404:500);
    }
  };
}
