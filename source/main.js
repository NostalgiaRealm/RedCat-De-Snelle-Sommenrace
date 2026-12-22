import {createMachine} from './host/runtime.js';
import {route} from './rrm/launch.js';
import {runShell} from './shell/index.js';
import {runRRM,openBook} from './rrm/index.js';
import {playRace} from './race/play.js';
import {storage} from './storage.js';
import {Files} from './files.js';
import {AudioBus} from './audio/audio.js';
import {Overlay,$} from './overlay.js';

const root=$('game'),audio=new AudioBus(text=>ui.notify(text)),ui=new Overlay(audio);
let retry;
const files=new Files({
  busy:until=>{
    const seconds=Math.max(1,Math.ceil((until-Date.now())/1000));
    ui.notify('De server is druk. We proberen het over '+seconds+(seconds===1?' seconde':' seconden')+' opnieuw.');
  },
  retry:error=>{
    console.error(error);
    return retry??=ui.ask('Laden is onderbroken',['Opnieuw proberen']).finally(()=>{retry=null});
  }
});
const {vfs}=files;
const {notify,setSkip,status}=ui;
const nextFrame=()=>new Promise(r=>requestAnimationFrame(()=>requestAnimationFrame(r)));

async function movie(name){
  document.body.dataset.scene='movie';
  const video=document.createElement('video');
  video.className='film';video.playsInline=true;video.preload='auto';
  const life=new AbortController();
  const {signal}=life;
  let done;
  const finished=new Promise(r=>{done=r});
  video.addEventListener('pointerdown',e=>{if(e.pointerType==='mouse'&&e.button===0)done()},{signal});
  setSkip(done);
  status('Filmpje laden…');
  window.addEventListener('keydown',e=>{
    if(!ui.suspended&&!e.repeat&&['Escape','Enter',' '].includes(e.key)){e.preventDefault();done()}
  },{signal});
  try{
    const url=await Promise.race([files.blobURL('game/'+name+'.webm'),finished.then(()=>null)]);
    if(!url)return;
    video.onended=done;
    audio.videos.add(video);video.muted=!!ui.opts.mute;
    root.appendChild(video);
    video.onplaying=()=>status('');
    ui.onSuspend=paused=>{if(paused)video.pause();else if(video.paused&&!video.ended)video.play().catch(()=>{})};
    const unmute=()=>{video.muted=ui.opts.mute};
    const play=async()=>{
      try{await video.play()}catch(e){
        if(e.name!=='NotAllowedError')throw e;
        video.muted=true;
        await video.play();
        for(const k of ['pointerdown','keydown'])window.addEventListener(k,unmute,{signal,once:true});
      }
    };
    // A media backend can fail to open a second WebM during a fast
    // transition. Retry the same verified bytes once, without fetching
    // again. The skip action must win even while play() is pending.
    for(let attempt=0;attempt<2;attempt++){
      let fail;
      const failed=new Promise(r=>{fail=()=>r('error')});
      video.onerror=fail;
      video.src=url;
      const result=await Promise.race([finished.then(()=>'done'),failed,play().then(()=>finished,()=> 'error')]);
      if(result!=='error')break;
      video.onerror=null;
      if(attempt){
        notify('Het filmpje kon niet worden afgespeeld.');
        break;
      }
      video.removeAttribute('src');video.load();
      if(await Promise.race([finished.then(()=>true),new Promise(r=>setTimeout(()=>r(false),180))]))break;
    }
  }finally{
    ui.onSuspend=null;life.abort();setSkip(null);
    audio.videos.delete(video);video.pause();video.onended=video.onerror=null;
    video.removeAttribute('src');video.load();video.remove();files.clearScene();
  }
}

async function start(){
  await files.init();
  const {profiles,save}=storage(vfs,notify);
  const common={profiles,vfs,files,notify};
  let first=true,profile,stage='shell',mode=1;
  async function sequence(first,code) {
    const selection=await route('redcat',common,{first,code});
    if(selection.movie){
      const command=await route('movie',common,selection.movie);
      if(command.target==='play')await movie(command.args);
    }
    return selection.target==='motor'?route('motor',common):selection;
  }
  const initial=await sequence(true,0);
  first=initial.args==='/FIRST';
  while(true){
    const life=new AbortController(),host={...common};
    document.body.dataset.scene=stage;
    status(stage==='spel'?'Circuit laden…':'Even geduld…');
    ui.host=host;ui.paint();ui.resize();
    let result;
    try{
      const m=await createMachine(stage,host);
      const ctx={root,ui,m,signal:life.signal,audio,notify,setSkip,files,save,first,profile,mode,openBook};
      if(stage==='spel'){
        await playRace(ctx);
      }else{
        const ready=new MutationObserver(()=>{
          if(root.querySelector('canvas,[role=group]')||root.firstChild?.shadowRoot?.querySelector('img')){
            ready.disconnect();status('');
          }
        });
        ready.observe(root,{childList:true,subtree:true});
        const timer=setTimeout(()=>status(''),1000);
        try{result=await (stage==='shell'?runShell(ctx):runRRM(ctx))}
        finally{ready.disconnect();clearTimeout(timer)}
      }
    }finally{
      life.abort();setSkip(null);ui.host=null;ui.paint();
      audio.stopScene();root.replaceChildren();files.clearScene();
    }
    status('Even geduld…');await nextFrame();
    if(stage==='shell'){
      if(result.action==='exit'){
        save();await sequence(false,0xff);window.close();status('');
        await ui.ask('Tot de volgende keer!',['Opnieuw spelen']);
        first=true;continue;
      }
      profile=result.profile;first=false;
      const launch=await sequence(false,0x28);
      if(launch.target!=='rrm')throw Error('RedCat kon de race niet openen.');
      stage='rrm';mode=Number(launch.args);
    }else if(stage==='spel'){stage='rrm';mode=4;}
    else stage=result.action==='race'?'spel':'shell';
  }
}
start().catch(async e=>{
  console.error(e);status('');notify(e.message);
  await ui.ask('Het spel is gestopt',['Opnieuw laden']);
  location.reload();
});
