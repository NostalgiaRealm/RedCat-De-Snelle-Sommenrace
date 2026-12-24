import {tga,sprite,glyph,clip,readControls,hoverMap} from './art.js';

// Source graphics for each original form. The third column is a filename
// or a pair [animation ID, frame]. The fourth gives the hover row stride.
const forms={
  main:    [0x4563c0,0x456d60,'mn04ap',269],
  new:     [0x457e30,0x458050,'mn03a'],
  pick:    [0x4599e0,0x459ba0,'mn02a',269],
  game:    [0x45a940,0x45ab40,[46,0]],
  restart: [0x45aa40,0x45ab88,[46,1]],
  delete:  [0x45af88,0x45aff8,'mn16a'],
  again:   [0x4577f0,0x457860,'mn17a'],
  exit:    [0x45eaf0,0x45eb60,'mn19a'],
  players: [0x458488,0x4589b8,[83,0]],
  controls:[0x458730,0x458a10,[83,1]],
  sound:   [0x4588b8,0x458a70,[83,2]],
  keys:    [0x455810,0x455868,'mn20a'],
  scores:  [0x45a400,0x45a600,[28,0]],
  result:  [0x45a500,0x45a640,[28,1]],
  credits: [0x456040,0,'credits'],
  finished:[0x4560e0,0,'mn23a'],
  chat:    [0x4526f8,0x452810,[153,0]],
};
const options=['UFO','Spelers','Besturing','Geluid','Help'];
const games=['UFO','Kies een spel','Spel overnieuw beginnen','Help','Spel spelen','Vorig spel','Volgend spel'];
const scores=['UFO','Scores','Mijn score','Vorig spel','Volgend spel','Help'];
const labels={
  main:['Stop',null,'Spel spelen','Catcomputer','Score','Opties','Praten met RedCat','Credits'],
  new:['Terug','Okee',null,...[3,4,5,6,7,8].map(n=>'Groep '+n)],
  pick:['Speler verwijderen','Okee','Nieuwe speler','Bladeren'],
  game:games,restart:games,delete:['Nee','Ja'],again:['Nee','Ja'],exit:['Ja','Nee'],
  players:[...options,null,'Okee','Nieuwe speler','Speler verwijderen','Bladeren'],
  controls:[...options,null,'Toetsenbord','Joystick','Joypad','Vorig spel','Volgend spel','Toetsen kiezen','Standaard toetsen'],
  sound:[...options,null,'Muziek aan of uit','Geluidseffecten aan of uit'],
  keys:['Instellen','Terug'],scores,result:scores,credits:[null,'Terug'],finished:[null,'Okee'],chat:['UFO']
};
const actions=['gas geven','remmen','links','rechts','bonus','handrem'];
// RedCat.ini lists "RRR, De Snelle Sommenrace". The original keeps the space.
const title=' De Snelle Sommenrace';
const levels=['Oostenrijk','Spanje','Nacht','Winter']; // Level.Naam in RRRData.dat
// 41b5b0 loads the slot on resume and gamenew.sav on a fresh game.
// Shell stage zero is ambiguous before the first race. The slot's Etappe
// already contains the next circuit, including after a league promotion.
export function nextLevel(s){
  if(s.completed)return 'CatPloma!'; // 406c10, for both play tabs
  const fresh=s.mode==='restart'||!s.profile.points;
  const file=fresh?'gamenew':'slot'+s.profile.savegame;
  const n=s.vfs.iniGet('rrrdata/'+file+'.sav','ETAPPE','Etappe');
  return levels[n]||levels[fresh?1:s.profile.stage]||'';
}
function texture(img){
  const c=document.createElement('canvas');
  c.width=img.width;
  c.height=img.height;
  c.getContext('2d').putImageData(new ImageData(img.data,img.width,img.height),0,0);
  return c;
}

export class ShellDisplay {
  constructor(canvas,shell,files){
    this.canvas=canvas;
    this.ctx=canvas.getContext('2d',{alpha:false});
    this.ctx.imageSmoothingEnabled=false;
    this.shell=shell;
    this.files=files;
    this.ready=false;
    this.textures=new Map();
    this.fonts={};
    this.letters=new Map();
    this.tints=new Map();
    this.hover=-1;
    this.down=-1;
    this.focus=-1;
    this.hoverHelp=null;
    this.guide=null;
    this.frame=0;
    this.target=-1;
    this.generation=0;
    this.controls=[];
  }
  async prepare(){
    await Promise.all(['tekto14','tekto17','dctest'].map(async name=>{
      this.fonts[name]=await this.files.get('rcmfiles',name+'.fnt');
    }));
  }
  img(a,i=0){
    return clip(this.shell.m,a)[i];
  }
  async load(id){
    if(this.textures.has(id))return this.textures.get(id);
    const loading=(async()=>{
      if(typeof id==='number')return texture(sprite(await this.files.get('rcmanim',id)));
      if(id==='picture')return texture(tga(await this.files.get('disc','RRRData/rrr.tga')));
      return texture(tga(await this.files.get('rcmfiles',id+'.tga')));
    })();
    this.textures.set(id,loading);
    try{
      const data=await loading;
      this.textures.set(id,data);
      return data;
    }catch(e){this.textures.delete(id);throw e}
  }
  async show(){
    const s=this.shell,m=s.m,mode=s.mode;
    const generation=++this.generation;
    this.ready=false;
    const [table,bindings,background,step]=forms[mode];
    this.mode=mode;
    this.hover=this.down=this.focus=-1;
    this.guide=null;
    this.tints.clear();
    this.head=Array.isArray(background)&&mode!=='chat';
    this.background=Array.isArray(background)?this.img(...background):background;
    this.moves=bindings?hoverMap(m,mode==='chat'&&s.chat.binary?0x452840:bindings,step):new Map();
    let controls=readControls(m,table);
    if(mode==='controls'){
      controls=controls.filter(c=>c.id<11);
      if(!s.control){
        for(const c of readControls(m,0x4582b0,2)){
          controls.push({...c,id:11+c.id});
          this.moves.set(11+c.id,105+c.id);
        }
      }
    }
    const assets=new Set([this.background,396]);
    const need=(a,i)=>assets.add(this.img(a,i));
    if(this.head)for(const id of clip(m,2))assets.add(id);
    if(mode==='main'){
      need(143,2); // RedCat.ini internet=0
      this.moves.delete(8);
    }
    for(const a of this.moves.values())for(const id of clip(m,a))assets.add(id);
    if(mode==='new'){
      for(let a=4;a<=9;a++)for(let i=0;i<3;i++)need(a,i);
    }
    if(mode==='game'||mode==='restart'){
      assets.add('picture');
      need(mode==='game'?62:63,0);
    }
    if(mode==='pick'||mode==='players'){
      const pick=mode==='pick';
      need(pick?13:70,0);
      for(let a=0;a<10;a++)for(const frame of [0,2])need((pick?18:73)+a,frame);
      for(const frame of [0,1])need(pick?14:67,frame);
    }
    if(mode==='controls'){
      for(let a=84;a<=86;a++){need(a,0);need(a,1)}
      need(69,[0,2,3][s.control]??0);
    }
    if(mode==='keys'||(mode==='controls'&&!s.control)){
      const keys=mode==='keys'&&s.capture?s.capture:s.keys;
      for(const key of keys)need(104,m.call(0x40a434,[key]));
      need(104,0);
      if(mode==='keys')need(163,0);
    }
    if(mode==='scores'){need(32,0);this.ranking=s.ranking()}
    if(mode==='result')need(31,+!s.completed);
    if(mode==='sound'){need(102,+s.music);need(103,+s.effects)}
    if(mode==='finished')need(164,0);
    if(mode==='chat'){
      for(const c of controls)if(c.id>=3&&c.id<=5)c.w=305;
      controls=controls.filter(c=>c.id===0 || (c.id>=3&&c.id<3+s.chat.choices.length));
    }
    if(mode==='scores'||mode==='result')controls=controls.filter(c=>c.id<6);
    this.layout=controls;
    this.arrange();
    // Keep requests within the active screen. No background downloads.
    await Promise.all([...assets].map(id=>this.load(id)));
    if(generation!==this.generation)return;
    this.ready=true;
    this.draw();
  }
  // The five player rows change with the scrollbar.
  arrange(){
    const mode=this.mode,s=this.shell;
    this.controls=this.layout.map(c=>{
      let label=labels[mode]?.[c.id];
      if(mode==='chat'&&c.id>=3)label=s.chat.choices[c.id-3];
      if((mode==='players'&&c.id>=10)||(mode==='pick'&&c.id>=5))
        label=s.profiles[s.scroll+c.id%5]?.name;
      return {...c,label};
    }).filter(c=>c.label);
  }
  hit(x,y){
    return this.controls.find(c=>x>=c.x&&x<c.x+c.w&&y>=c.y&&y<c.y+c.h);
  }
  graphic(id,x=0,y=0){
    const c=this.textures.get(id);
    if(c?.width)this.ctx.drawImage(c,x,y);
  }
  stamp(a,i,x,y){this.graphic(this.img(a,i),x,y)}
  letter(name,code){
    const k=name+'-'+code;
    if(!this.letters.has(k)){
      const g=glyph(this.fonts[name],code,name==='dctest'?[255,255,255]:null)
        || (name==='dctest'&&glyph(this.fonts.tekto17,code));
      this.letters.set(k,g?texture(g):null);
    }
    return this.letters.get(k);
  }
  // 426000: every letter advances by its own width plus the spacing set by 4027d0.
  width(text,font='tekto14',spacing=0){
    let n=0;
    for(const c of text)n+=(this.letter(font,c.charCodeAt(0))?.width||5)+spacing;
    return n;
  }
  // 41862c centers in w, 4257c0 starts at x and 4187e3 ends at x. Text that
  // does not fit is shortened with dots, never squeezed.
  text(value,x,y,w,font='tekto14',align='center',spacing=0){
    if(value==null)return;
    let text=String(value).trimEnd();
    if(this.width(text,font,spacing)>=w){
      let n=text.length-4;
      while(n>0&&this.width(text.slice(0,n)+'...',font,spacing)>=w)n--;
      if(n>0)text=text.slice(0,n)+'...';
    }
    const width=this.width(text,font,spacing);
    let at=x+(align==='center'?Math.trunc((w-width)/2):align==='right'?-width:0);
    for(const c of text){
      const ch=this.letter(font,c.charCodeAt(0));
      if(ch)this.ctx.drawImage(ch,at,y);
      at+=(ch?.width||5)+spacing;
    }
  }
  // 418150 and 418872. A word carries the space before it, and loses it
  // at the start of a line. Letters use -2 and lines -4 on the chat screen.
  wrap(text,w,spacing=-2){
    const words=[];
    let at=0,line=0,width=0;
    for(let word of text.match(/\s*\S+/g)||[]){
      let n=this.width(word,'tekto14',spacing)-spacing;
      const breaks=word.match(/^\s*/)[0].split('\n').length-1;
      if(breaks||w<=at+n){
        line+=breaks||1;at=0;
        word=word.trimStart();
        n=this.width(word,'tekto14',spacing)-spacing;
      }
      words.push([word,at,line]);
      at+=n;width=Math.max(width,at);
    }
    return {words,width,height:(line+1)*22};
  }
  paragraph({words},x,y,spacing=-2){
    for(const [word,at,line] of words)this.text(word,x+at,y+line*18,640,'tekto14','left',spacing);
  }
  // 415ee0 inverts the row with PATINVERT and COLORREF ae2500. The artwork
  // underneath is fixed, so each inverted area is made once per screen.
  tint(x,y,w,h){
    const key=[x,y,w,h].join();
    if(!this.tints.has(key)){
      const img=this.ctx.getImageData(x,y,w,h),d=img.data;
      for(let i=0;i<d.length;i+=4){d[i+1]^=0x25;d[i+2]^=0xae}
      this.tints.set(key,texture(img));
    }
    this.ctx.drawImage(this.tints.get(key),x,y);
  }
  // Track 44c448 or 44c460 inside its control, thumb placement from 414f6d.
  bar(){
    const pick=this.mode==='pick';
    const c=this.controls.find(c=>c.id===(pick?3:9));
    if(!c||!['pick','players'].includes(this.mode))return null;
    const [left,top,right,bottom]=pick?[16,14,29,252]:[13,17,22,244];
    const thumb=this.textures.get(this.img(pick?14:67,0));
    const range=bottom-top-thumb.height;
    return {id:c.id,anim:pick?14:67,range,height:thumb.height,top:c.y+top,
      x:c.x+left+Math.trunc((right-left)/2)-Math.trunc(thumb.width/2),
      y:c.y+top+Math.trunc(this.shell.scroll*range/5)};
  }
  mark(x,y,w,h){
    const c=this.ctx;
    c.save();
    c.strokeStyle='#06102b';c.lineWidth=4;c.strokeRect(x+2,y+2,w-4,h-4);
    c.strokeStyle='#ffdf38';c.lineWidth=2;c.strokeRect(x+2,y+2,w-4,h-4);
    c.restore();
  }
  draw(){
    if(!this.ready)return;
    const mode=this.mode,s=this.shell,m=s.m;
    this.graphic(this.background);
    if(mode==='main')this.stamp(143,2,195,140);
    if(this.head)this.stamp(2,this.frame%5,501,25);
    // These panels lie below the buttons on top of them.
    if(mode==='controls')this.stamp(69,[0,2,3][s.control]??0,129,226);
    if(mode==='pick')this.stamp(13,0,200,102);
    if(mode==='players')this.stamp(70,0,138,90);
    if(mode==='scores')this.stamp(32,0,127,100);
    for(const c of this.controls){
      const a=this.moves.get(c.id);
      if(a==null)continue;
      const n=clip(m,a).length;
      const hot=this.hover===c.id||this.focus===c.id;
      const i=this.down===c.id&&n>2?2:hot&&n>1?1:0;
      this.stamp(a,i,c.x,c.y);
    }
    if(mode==='new'){
      for(const c of this.controls)if(c.id>=3){
        this.stamp(c.id+1,s.group===c.id?2:this.hover===c.id?0:1,c.x,c.y);
      }
      this.text(s.name,109,108,414,'dctest','left');
      if(this.namepad)this.namepad.draw(this);
      else if(this.padUsed)this.text('Y  Naam wijzigen',120,141,400);
    }else if(mode==='delete'){
      this.text(s.profile?.name,0,174,640);
    }else if(mode==='again'){
      this.text(title,0,174,640);
    }else if(mode==='game'||mode==='restart'){
      this.graphic('picture',160,73);
      this.stamp(mode==='game'?62:63,0,491,205);
      [s.profile.name,s.profile.group,s.total,nextLevel(s)].forEach((value,i)=>{
        this.text(value,505,[253,311,368,425][i],97,'tekto14','center',-2);
      });
    }else if(mode==='pick'||mode==='players'){
      const pick=mode==='pick';
      for(let i=0;i<5;i++){
        const slot=s.scroll+i,p=s.profiles[slot],selected=s.slot===slot;
        const y=s.get((pick?0x459450:0x458250)+i*4);
        const sy=pick?s.get(0x459464+i*4):[97,145,192,240,288][i];
        this.stamp((pick?18:73)+slot,selected?2:0,pick?152:143,sy);
        if(p&&selected){
          this.tint(pick?200:190,y,pick?212:208,24);
          this.tint(pick?426:416,y,27,24);
        }
        this.text(p?.name,pick?210:190,y,202,'tekto14','left');
        this.text(p?.group??0,pick?445:430,y,40,'tekto14','right');
      }
      const bar=this.bar();
      if(bar)this.stamp(bar.anim,this.down===bar.id?1:0,bar.x,bar.y);
    }else if(mode==='controls'||mode==='keys'){
      if(mode==='controls')
        for(let i=0;i<3;i++)this.stamp(84+i,+(i===s.control),[129,246,364][i],87);
      if(mode==='keys'||!s.control){
        const remap=mode==='keys', current=(remap&&s.capture)||s.keys;
        const labels=(s.vfs.iniGet('redcat.ini','GAMES','RRRkeynames')||'').split(';');
        for(let i=0;i<6;i++){
          const y=remap?99+i*29:243+i*32;
          const index=current[i]?m.call(0x40a434,[current[i]]):0;
          this.stamp(104,index,remap?240:160,y);
          this.text(labels[i]||actions[i],remap?295:190,y,remap?180:140,'tekto17','left',-2);
        }
        if(remap&&(s.capture||s.captured)){
          const next=s.capture?.length;
          this.stamp(163,0,100,300);
          this.text(s.capture?'Druk op toets voor '+(labels[next]||actions[next]):'Okidoki!',100,300,430);
        }
      }
    }else if(mode==='sound'){
      this.stamp(102,+s.music,214,43);
      this.stamp(103,+s.effects,214,263);
    }else if(mode==='scores'){
      let y=119;
      for(const row of this.ranking){
        this.text(row.name,144,y,150,'tekto14','left');
        this.text(row.group,303,y,60,'tekto14','left');
        this.text(row.points,381,y,100,'tekto14','left');
        y=Math.trunc(y+26.4); // 1.2 times the 22-pixel line, 40ee71
      }
    }else if(mode==='result'){
      if(s.completed){
        this.stamp(31,0,137,64);
        this.text(s.profile.name,183,173,210);
        this.text(title,189,235,215);
        this.text(s.total,195,297,220);
      }else{
        this.stamp(31,1,188,79);
        this.text(title,132,128,345);
        this.text(s.total,132,238,345);
      }
    }else if(mode==='chat'){
      const text=this.wrap(s.chat.text,287);
      this.paragraph(text,327+Math.trunc((287-text.width)/2),39+Math.trunc((155-text.height)/2));
      s.chat.choices.forEach((text,i)=>{
        const y=[278,340,404][i];
        if(this.down===i+3)this.tint(380,y,227,44);
        this.paragraph(this.wrap(text,227),383,y+3);
      });
    }else if(mode==='finished'){
      this.stamp(164,0,268,361);
    }
    if(['game','restart','controls','scores','result'].includes(mode))
      this.text(title,162,25,283,'tekto14','center',-2);
    const focus=this.controls.find(c=>c.id===this.focus);
    if(focus)this.mark(focus.x,focus.y,focus.w,focus.h);
    if(this.guide?.w)this.mark(this.guide.x,this.guide.y,this.guide.w,this.guide.h);
    if(this.cursor)this.graphic(396,this.cursor.x,this.cursor.y);
  }
}
