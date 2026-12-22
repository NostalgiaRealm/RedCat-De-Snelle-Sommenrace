export class Input {
  constructor(host,signal){
    this.host=host;
    this.touch={steer:0,gas:false,brake:false,buttons:0};
    this.keys=new Set();this.one=new Set();this.controller=new Set();
    this.bindings=host.vfs.iniGet('rrrdata/settings.ini','GAME_SETTINGS','KEYS').split(';').map(Number);
    this.previous=null;
    for(const kind of ['keydown','keyup'])window.addEventListener(kind,e=>{
      if(host.suspended||e.metaKey||e.code==='F9')return;
      const code=e.keyCode;
      if(!code||(!this.bindings.includes(code)&&![27,13,32,80,68,77,16].includes(code)))return;
      e.preventDefault();
      if(kind==='keydown'){
        if(!e.repeat){this.keys.add(code);this.pulse(code);}
      }else this.keys.delete(code);
    },{signal});
  }
  pulse(vk){this.one.add(vk)}
  releaseAll(){this.keys.clear();this.one.clear();this.controller.clear()}
  poll(){
    this.controller.clear();
    const p=navigator.getGamepads?.()?.find?.(p=>p?.connected);
    const b=p?.buttons.map(k=>k.pressed)||[];
    const x=p?.axes[0]||0;
    const touch=this.touch,mask=touch.buttons;
    const brake=touch.brake||mask&8||b[6]||b[13];
    const actions=[!brake&&(touch.gas||mask&4||b[7]||b[0]||b[12]),brake,touch.steer<-.08||x<-.2||b[14],
      touch.steer>.08||x>.2||b[15],mask&1||(b[2]&&!this.host.skipHeld)||b[5],mask&2||b[3]||b[4]];
    for(let i=0;i<6;i++)if(actions[i])this.controller.add(this.bindings[i]);
    if(this.previous){
      if(b[1]&&!this.previous[1])this.pulse(27);
      if(b[9]&&!this.previous[9])this.pulse(80);
      if(b[0]&&!this.previous[0])this.pulse(13);
    }
    this.previous=b;
  }
  keyDown(vk){return this.keys.has(vk)||this.one.has(vk)||this.controller.has(vk)}
}
