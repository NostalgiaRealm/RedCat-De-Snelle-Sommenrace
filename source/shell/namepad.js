// An optional controller keyboard inside the original 640×480 name form.
// The game's fonts and the host's existing input field supply the letters.
const chars = "ABCDEFGHIJKLMNOPQRSTUVWXYZ-.'?0123456789";
const actions = ['Aa','Spatie','Wissen','Klaar'];
const columns = row=>row===4?4:10;

export class NamePad {
  constructor(name){
    this.previous=name;
    this.value=name;
    this.selected=true;
    this.upper=true;
    this.row=0;
    this.column=0;
  }
  move(dx,dy){
    const from=columns(this.row);
    this.row=(this.row+dy+5)%5;
    const count=columns(this.row);
    this.column=(Math.floor((this.column+.5)*count/from)+dx+count)%count;
  }
  hit(x,y){
    if(x<80||x>=560||y<196||y>=411)return false;
    this.row=Math.floor((y-196)/43);
    this.column=Math.floor((x-80)*columns(this.row)/480);
    return true;
  }
  back(){
    if(!this.value){
      this.value=this.previous;
      return true;
    }
    this.value=this.selected?'':this.value.slice(0,-1);
    this.selected=false;
    this.upper=!this.value||this.value.endsWith(' ');
    return false;
  }
  enter(){
    const action=this.row===4?this.column:-1;
    if(action===0){this.upper=!this.upper;return false}
    if(action===2)return this.back();
    if(action===3)return this.finish();
    const letter=action===1?' ':chars[10*this.row+this.column];
    if(this.selected)this.value='';
    this.selected=false;
    if(this.value.length<25&&(this.value||letter!==' ')){
      this.value+=this.upper?letter:letter.toLowerCase();
      this.upper=letter===' ';
    }
    return false;
  }
  finish(){
    this.value=this.value.trim()||this.previous;
    return !!this.value;
  }
  draw(display){
    const ctx=display.ctx;
    ctx.fillStyle='#061240';
    ctx.fillRect(61,155,518,303);
    display.mark(61,155,518,303);
    if(this.selected)display.mark(104,102,428,36);
    display.text('Kies letters voor je naam',80,165,480,'tekto17');
    for(let row=0;row<5;row++){
      const count=columns(row),width=480/count;
      for(let col=0;col<count;col++){
        const x=80+col*width,y=196+row*43;
        const chosen=this.row===row&&this.column===col;
        ctx.fillStyle=chosen?'#0025ae':'#12366b';
        ctx.fillRect(x+1,y+1,width-2,41);
        if(chosen)display.mark(x,y,width,43);
        const c=row===4?actions[col]:chars[row*10+col];
        const label=row===4||this.upper?c:c.toLowerCase();
        display.text(label,x+3,y+10,width-6,'tekto17');
      }
    }
    display.text('A  Kiezen     B  Wissen     Y  Klaar',70,421,500);
  }
}
