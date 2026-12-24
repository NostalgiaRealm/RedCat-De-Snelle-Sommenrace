import {D3DRenderer} from '../render/d3d-renderer.js';
import {raceSkip} from '../rrm/skip-race.js';
import {RaceTiming,TICK_SECONDS} from './timing.js';
import {Race} from './engine.js';
import {Input} from './input.js';
import {RaceMenu} from './menu.js';
import {$} from '../overlay.js';

export async function playRace({m,signal,root,ui,files,audio,save}){
  await files.mountRace();
  const canvas=document.createElement('canvas');
  canvas.className='road';
  canvas.setAttribute('aria-label','De Snelle Sommenrace');
  root.appendChild(canvas);
  const host=m.host;
  host.input=new Input(host,signal);
  host.sounds=audio.race(m);
  const race=new Race(m);
  host.render=new D3DRenderer(canvas,m,host);
  host.clock.origin=Date.now()%0x40000000;
  const timing=new RaceTiming();
  const menu=new RaceMenu({m,files,root,ui,audio});
  let frames=0,from=0,frame,finish=false,skip,paused=false;
  ui.onSuspend=value=>{
    if(paused===value)return;
    paused=value;
    timing.suspend();
    frames=from=0;
    if(value)host.sounds.pauseAll();else host.sounds.resumeAll();
  };
  host.onDialog=async kind=>{
    // P freezes the original without a message. Escape opens its menu.
    let quit=false;
    if(kind===2)quit=await menu.open().catch(e=>{ui.notify(e.message);return false});
    else await ui.ask('Pauze',['Verder'],{escape:0,p:0,' ':0});
    if(!signal.aborted)race.resume(quit);
  };
  try{
    ui.paint();ui.resize();
    const setting=['rrrdata/settings.ini','GAME_SETTINGS','CONTROL'];
    const original=m.vfs.iniGet(...setting);
    m.vfs.iniSet(...setting,'0');
    try{race.boot()}finally{m.vfs.iniSet(...setting,original)}
    skip=raceSkip(race,ui.setSkip);
    ui.status('');
    const alive=await new Promise((resolve,reject)=>{
      signal.addEventListener('abort',()=>resolve(false),{once:true});
      const step=t=>{
        try{
          if(!ui.suspended&&!document.hidden&&!host.render.lost){
            const ticks=timing.advance(t);
            for(let i=0;i<ticks;i++){
              host.render.beginTick(timing.phase);
              host.input.poll();
              const keep=race.tick(TICK_SECONDS);
              host.input.one.clear();
              skip.tick();
              if(!keep){resolve(true);return;}
              const state=m.view.getInt32(0x500196,true);
              const done=state===3||state===6;
              if(done!==finish){
                finish=done;
                $('drive').classList.toggle('result',done);
                $('continue').hidden=!done;
                ui.release();
              }
              if(ui.suspended||race.dialog)break;
            }
            if(host.render.display(timing.phase,ticks>0)){
              if(!from||t-from>1800){from=t;frames=0;}
              if(++frames>1&&t-from>=700){
                $('fps').textContent=((frames-1)*1000/(t-from)).toFixed(1)+' fps';
                frames=1;from=t;
              }
            }
          }else{timing.suspend();frames=from=0;}
          frame=requestAnimationFrame(step);
        }catch(e){reject(e)}
      };
      frame=requestAnimationFrame(step);
    });
    if(alive){
      skip.close();
      race.finish();
      await save();
    }
  } finally{
    skip?.close();ui.onSuspend=null;menu.dispose();ui.release();
    cancelAnimationFrame(frame);
    host.sounds.stopAll();host.sounds.master?.disconnect();
    host.render.dispose();
    host.render=null;
    $('drive').classList.remove('result');$('continue').hidden=true;
    ui.paint();canvas.remove();
  }
}
