import { GameAudio } from './dsound.js';

export class AudioBus {
  constructor(notify) {
    this.notify=notify;
    this.ctx=new AudioContext();
    this.master=this.ctx.createGain();
    this.master.connect(this.ctx.destination);
    this.active=new Set();
    this.videos=new Set();
  }
  unlock() {
    if(this.ctx.state==='suspended')this.ctx.resume().catch(()=>{});
  }
  mute(value) {
    this.muted=value;
    this.master.gain.setTargetAtTime(value?0:1,this.ctx.currentTime,.01);
    for(const el of this.videos)el.muted=value;
  }
  race(m){
    const sounds=new GameAudio(this.ctx,this.master);
    sounds.attach(m,m.host.clock);
    return sounds;
  }
  play(bytes,{loop=false,volume=1,channel}={}) {
    const {ctx}=this;
    let done,src,gain,cancelled=false;
    const ended=new Promise(r=>{done=r;});
    const stop=()=>{
      if(cancelled)return;
      cancelled=true;
      if(src){src.onended=null;src.stop();src.disconnect();gain.disconnect();}
      this.active.delete(handle);done();
    };
    const handle={stop,ended,channel};
    this.active.add(handle);
    ctx.decodeAudioData(bytes.buffer.slice(bytes.byteOffset,bytes.byteOffset+bytes.byteLength)).then(buf=>{
      if(cancelled)return;
      src=ctx.createBufferSource();
      src.buffer=buf;src.loop=loop;
      gain=ctx.createGain();gain.gain.value=volume;
      src.connect(gain);gain.connect(this.master);
      src.onended=stop;
      src.start();
    }).catch(e=>{if(!cancelled)this.notify('Geluid: '+e.message);stop();});
    return handle;
  }
  stopScene(){
    for(const h of this.active)h.stop();
  }
}
