// Adapted from RedCat Superkarts tests/firefox.mjs. Use an isolated WebDriver process.
import assert from 'node:assert/strict';
import {mkdir,writeFile} from 'node:fs/promises';
const endpoint=process.env.WEBDRIVER_URL||'http://127.0.0.1:4447';
const url=process.argv[2]||'http://127.0.0.1:8080/';
const out=process.env.EVIDENCE||'work/firefox';
await mkdir(out,{recursive:true});
let sid;
async function request(path,data,method=data?'POST':'GET'){
 const r=await fetch(endpoint+(sid?'/session/'+sid:'')+path,{method,headers:{'Content-Type':'application/json'},body:JSON.stringify(data)});
 const body=await r.json();if(!r.ok||body.value?.error)throw Error(JSON.stringify(body.value).slice(0,600));return body.value;
}
const pause=n=>new Promise(r=>setTimeout(r,n));
const js=(script,...args)=>request('/execute/sync',{script,args});
async function wait(code,ms=30000){
 const start=Date.now();
 while(Date.now()-start<ms){const v=await js('return '+code);if(v)return v;await pause(150)}
 throw Error(code);
}
const key=(value,duration=80)=>request('/actions',{actions:[{type:'key',id:'keys',actions:[{type:'keyDown',value},{type:'pause',duration},{type:'keyUp',value}]}]});
async function click(label){
 const [x,y]=await wait('(()=>{const n=[...document.querySelectorAll("button")].find(b=>b.ariaLabel==='+JSON.stringify(label)+'&&b.getBoundingClientRect().width);if(!n)return;const r=n.getBoundingClientRect();return [Math.floor(r.x+r.width/2),Math.floor(r.y+r.height/2)]})()');
 await request('/actions',{actions:[{type:'pointer',id:'mouse',parameters:{pointerType:'mouse'},actions:[{type:'pointerMove',origin:'viewport',duration:30,x,y},{type:'pointerDown',button:0},{type:'pause',duration:60},{type:'pointerUp',button:0}]}]});
}
const shot=async label=>{await pause(350);const s=await request('/screenshot');await writeFile(out+'/'+label+'.png',Buffer.from(s,'base64'));return s};
try{
 const s=await request('/session',{capabilities:{alwaysMatch:{browserName:'firefox','moz:firefoxOptions':{
  ...(process.env.FIREFOX_PATH?{binary:process.env.FIREFOX_PATH}:{}),
  prefs:{'webgl.force-enabled':true,'media.volume_scale':'0.0'}}}}});
 sid=s.sessionId;
 console.log(s.capabilities.browserVersion);
 await request('/window/rect',{width:1024,height:810});
 await request('/url',{url});
 const video=async()=>{await wait('!!document.querySelector("video")');await key('e')};
 await video();
 await wait('!!document.querySelector("#game input")');await shot('name');
 await click('Groep 3');
 const field=await request('/element',{using:'css selector',value:'#game input'});
 await request('/element/'+Object.values(field)[0]+'/value',{text:'Pip'});await click('Okee');
 await wait('!!document.querySelector("[data-screen=main]")');await shot('cockpit');
 await click('Spel spelen');await wait('!!document.querySelector("[data-screen=game]")');await click('Spel spelen');
 await video();
 await wait('!!document.getElementById("game").firstElementChild?.shadowRoot?.querySelector("[role=button]")');
 await shot('brief');await key('\uE007');
 await wait('!!document.querySelector(".road")&&!document.getElementById("skip").hidden');
 await key('e');const a=await shot('start');await key('\uE013',2100);const b=await shot('gas');
 assert.notEqual(a,b);await key('\uE00C');
 await wait('!!document.querySelector(".racemenu:not([hidden]) button[aria-label=UFO]")');await shot('race-menu');
 await click('UFO');await wait('!!document.querySelector(".racemenu button[aria-label=Nee]")');await shot('quit');await key('j');
 await wait('document.body.dataset.scene==="rrm"&&document.getElementById("game").firstElementChild?.shadowRoot?.querySelector("[role=button]")!=null');
 await shot('garage');
 console.log('PASS',await js('return [document.querySelector("meta[name=redcat-build]").content,JSON.parse(localStorage.getItem("redcat.rrr.game.1")).profiles[0]]'));
}catch(e){if(sid)await shot('failure').catch(()=>{});throw e}
finally{if(sid)await request('',undefined,'DELETE').catch(()=>{})}
