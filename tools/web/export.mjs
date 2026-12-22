#!/usr/bin/env node
// Deterministic game-only export. Build into a private directory before
// replacing an existing, recognizable generated export.
import { build as bundle } from 'esbuild';
import { createHash } from 'node:crypto';
import { existsSync, lstatSync, mkdirSync, mkdtempSync, readFileSync, readdirSync,
  renameSync, rmSync, writeFileSync } from 'node:fs';
import { dirname, join, relative, resolve } from 'node:path';
import { fileURLToPath } from 'node:url';
import { parseArgs } from 'node:util';
import { gzipSync } from 'node:zlib';

const here = dirname(fileURLToPath(import.meta.url));
const root = resolve(here,'../..');
const { values } = parseArgs({options:{
  out:{type:'string'}, project:{type:'string'}, help:{type:'boolean'}
}});
if (values.help) {
  console.log('node tools/web/export.mjs [--out dist/web] [--project <input root>]');
  process.exit(0);
}
const project = resolve(values.project || root);
const out = resolve(values.out || join(project,'dist/web'));
const source = join(project,'source'), data = join(project,'public/game');
const manifest = out+'.json';
const {version} = JSON.parse(readFileSync(join(project,'package.json'),'utf8'));
const sha = bytes => createHash('sha256').update(bytes).digest('hex');
const fingerprint = bytes => [bytes.length,sha(bytes)];
const compare = (a,b) => a < b ? -1 : a > b ? 1 : 0;
const sorted = obj => Object.fromEntries(Object.keys(obj).sort(compare).map(k=>[k,obj[k]]));
const check = (v,reason) => {if (!v) throw Error(reason);};

function oldExport() {
  if (!existsSync(out)) return;
  check(lstatSync(out).isDirectory(), 'Expected output directory');
  if (!readdirSync(out).length) return;
  check(existsSync(manifest), 'Select an empty output or a previous generated export');
  const prior = JSON.parse(readFileSync(manifest,'utf8'));
  check(prior.format === 'redcat-web-1' && prior.entries?.['index.html'], 'Unrecognized export');
  const visit = dir => {
    for (const f of readdirSync(dir,{withFileTypes:true})) {
      const file = join(dir,f.name);
      const key = relative(out,file).replaceAll('\\','/');
      if (f.isDirectory()) visit(file);
      else check(f.isFile() && Object.hasOwn(prior.entries,key), 'Unexpected file in old export: '+key);
    }
  };
  visit(out);
}

const options = {bundle:true,format:'esm',target:'es2022',platform:'browser',charset:'utf8',
  minify:true,write:false,legalComments:'inline',logLevel:'silent',metafile:true};
async function moduleBytes() {
  // The host also has an unbundled Node-only test harness. Keep that path
  // unreachable in the web build and exclude Node imports from the result.
  const nodeFiles = {
    name:'browser-data',
    setup(b) {
      b.onResolve({filter:/^node:fs\/promises$/},()=>({path:'fs',namespace:'browser'}));
      b.onLoad({filter:/.*/,namespace:'browser'},()=>({
        contents:'export function readFile(){throw Error("Geen spelbestanden geladen.")}'
      }));
    }
  };
  const b = await bundle({...options,entryPoints:[join(source,'main.js')],plugins:[nodeFiles]});
  check(b.outputFiles.length===1 && Object.values(b.metafile.outputs).every(o=>!o.imports.length),
    'Unexpected dependency outside the bundled application');
  return Buffer.from(b.outputFiles[0].contents);
}

async function makeHTML(build,main,index) {
  const script = await bundle({...options,stdin:{contents:readFileSync(join(here,'launch.js'),'utf8'),
    resolveDir:source,sourcefile:'launch.js'},define:{
      BUILD:JSON.stringify(build), MODULE_BYTES:JSON.stringify(main), INDEX_BYTES:JSON.stringify(index)
    }});
  const boot = script.outputFiles[0].text;
  check(!/<\/script/i.test(boot),'Unsafe inline script delimiter');
  const css = readFileSync(join(source,'style.css'),'utf8').replaceAll('\r\n','\n');
  check(!/<\/style|@import|url\(/i.test(css),'Review additional CSS dependencies');
  const page = readFileSync(join(source,'index.html'),'utf8').replaceAll('\r\n','\n');
  const inline = (file,mime) => 'data:'+mime+';base64,'+readFileSync(file).toString('base64');
  const html = page
    .replace('<link rel="icon" href="game/icon.png">',()=>
      '<meta name="redcat-build" content="'+build+'">\n  <link rel="icon" href="'+inline(join(data,'icon.png'),'image/png')+'">')
    .replace('<link rel="stylesheet" href="style.css">',()=>'<style>'+css+'</style>')
    .replace(/src="(assets\/touch\/[\w-]+\.svg)"/g,(_,name)=>'src="'+inline(join(source,name),'image/svg+xml')+'"')
    .replace('<script type="module" src="main.js"></script>',()=>'<script type="module">'+boot+'</script>');
  check(html.includes('name="redcat-build"') && html.includes('<style>') && html.includes(boot),
    'Entry page no longer matches the static exporter');
  check(!/<(?:img|link|script)\b[^>]*\b(?:src|href)=(?!["']data:)/i.test(html),
    'Every application request must use Gate');
  return {html:Buffer.from(html),bootstrapCSP:'sha256-'+createHash('sha256').update(boot).digest('base64')};
}

function store(dir,entries,name,bytes) {
  const file = join(dir,name);
  mkdirSync(dirname(file),{recursive:true});
  writeFileSync(file,bytes,{flag:'wx'});
  entries[name] = fingerprint(bytes);
  if (bytes.length < 256 || /\.(webm|png|jpe?g|gif)$/i.test(name)) return;
  const gz = gzipSync(bytes,{level:/\.(html|js|json)$/.test(name)?9:6});
  if (bytes.length - gz.length < Math.max(128,bytes.length*.02)) return;
  writeFileSync(file+'.gz',gz,{flag:'wx'});
  entries[name+'.gz'] = fingerprint(gz);
}

async function assemble(dir) {
  const files = Object.create(null);
  const runtime = join(dir,'runtime');
  const rawIndex = readFileSync(join(data,'index.json'));
  const {sizes} = JSON.parse(rawIndex);
  check(sizes && typeof sizes==='object' && !Array.isArray(sizes),'Missing game index');
  for (const name of [...new Set([...Object.keys(sizes),'icon.png'])].sort(compare)) {
    check(name.split('/').every(part=>/^[\w-][\w.-]*$/.test(part)) &&
          !/\.gz$/i.test(name) && name!=='index.json', 'Invalid pack path '+name);
    const bytes = readFileSync(join(data,name));
    if (Object.hasOwn(sizes,name)) {
      const [size,digest] = sizes[name];
      check(bytes.length===size && sha(bytes)===digest,'Pack differs from index: '+name);
    }
    store(runtime,files,'game/'+name,bytes);
  }
  store(runtime,files,'game/index.json',rawIndex);
  store(runtime,files,'main.js',await moduleBytes());
  const build = sha(JSON.stringify({version,files:sorted(files)}));
  mkdirSync(join(dir,'r'));
  renameSync(runtime,join(dir,'r',build));
  const entries = Object.create(null);
  for (const [k,v] of Object.entries(files)) entries['r/'+build+'/'+k] = v;
  const {html,bootstrapCSP} = await makeHTML(build,files['main.js'],files['game/index.json']);
  store(dir,entries,'index.html',html);
  return {format:'redcat-web-1',version,build,bootstrapCSP,entries:sorted(entries)};
}

oldExport();
mkdirSync(dirname(out),{recursive:true});
const temp = mkdtempSync(join(dirname(out),'.redcat-web-'));
try {
  const next = join(temp,'next');
  const receipt = await assemble(next);
  const json = JSON.stringify(receipt,null,2)+'\n';
  writeFileSync(join(temp,'manifest.json'),json);
  const replaced = existsSync(out);
  if (replaced) renameSync(out,join(temp,'old'));
  try {
    renameSync(next,out);
    renameSync(join(temp,'manifest.json'),manifest);
  } catch (e) {
    if (existsSync(out)) renameSync(out,next);
    if (replaced) renameSync(join(temp,'old'),out);
    throw e;
  }
  console.log('RedCat '+version+'  '+receipt.build+'  '+Object.keys(receipt.entries).length+' files');
  console.log('Export '+out+'\nReceipt '+manifest);
} finally {
  if (!existsSync(join(temp,'old')) || existsSync(out)) rmSync(temp,{recursive:true});
}
