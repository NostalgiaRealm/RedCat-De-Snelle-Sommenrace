// Test driver. Never included in the exported game. Samples poses like the
// native reference reader. Returns only input intentions, never writes game data.
export function telemetry(m) {
  const d=m.view, i=a=>d.getInt32(a,true), f=a=>d.getFloat32(a,true);
  const obj=i(0x509728)+i(0x5005b0)*196, mat=i(0x5304e8)+i(obj+12)*169, edu=i(0x508fd8);
  return {frame:i(0x5001d2),state:i(0x500196),lap:i(0x5001ee),chunk:i(obj+28),x:f(mat+80),z:f(mat+88),
    fx:f(mat+48),fz:f(mat+56),steer:f(0x500400),gas:f(0x500404),brake:i(0x500590),cash:i(0x500650),
    q:i(edu+129),correct:i(edu+13),a:i(edu+17),b:i(edu+21),given:i(edu+25),lhs:i(edu),rhs:i(edu+4),
    op:m.u8[edu+12],ai:i(0x5005ec),dt:f(0x509584)};
}

export function makeDriver(csv,stage=1,missFirst=true){
  const goal=[1,2].includes(stage)?141:166;
  const rows=Array.from({length:281},()=>[]);
  for(const row of csv.trim().split('\n').slice(1)){
    const r=row.split(',');
    rows[+r[2]].push([+r[5],+r[7]]);
  }
  const average=g=>[0,1].map(k=>g.reduce((s,p)=>s+p[k],0)/g.length);
  const roads=[0,1,2].map(gate=>rows.map((g,n)=>{
    const count=Math.max(1,g.length>>1);
    if(gate&&n>=goal-9&&n<=goal+4)g=gate===1?g.slice(0,count):g.slice(-count);
    return average(g);
  }));
  let prev,speed=0,stuck=0,reverse=0;
  return (t)=>{
    const {x,z,fx,fz,steer,chunk,state,lap,frame,dt}=t;
    if(state===3||state===6)return [13];
    if(state===1)return [38];
    const elapsed=prev?Math.max(.001,(frame-prev.frame)*dt):0;
    if(prev&&frame!==prev.frame)speed=speed*.71+.29*Math.hypot(x-prev.x,z-prev.z)/elapsed;
    prev=t;
    const gate=t.q?((t.a===t.correct)!==(missFirst&&lap===0)?1:2):0;
    const mid=n=>roads[gate][(n+281)%281];
    let best=Infinity,index=chunk;
    for(let n=chunk-4;n<=chunk+4;n++){
      const [a,b]=mid(n),[c,d]=mid(n+1),h=c-a,j=d-b;
      const along=Math.max(0,Math.min(1,((x-a)*h+(z-b)*j)/Math.max(1,h*h+j*j)));
      const e=(x-a-along*h)**2+(z-b-along*j)**2;
      if(e<best){best=e;index=n+along;}
    }
    const u=index+Math.min(2.5,Math.max(.85,.55+speed*.0032)),k=Math.floor(u);
    const [a,b]=mid(k),[c,d]=mid(k+1),rx=a+(u-k)*(c-a)-x,rz=b+(u-k)*(d-b)-z;
    const angle=Math.atan2(rx*fz-rz*fx,rx*fx+rz*fz),turn=angle-steer*.00155;
    const keys=[];
    if(turn>.043)keys.push(39);
    if(turn<-.043)keys.push(37);
    if(Math.abs(angle)<1.25||speed<145)keys.push(38);
    stuck=speed<4&&t.gas>92?stuck+elapsed:0;
    if(stuck>.84){reverse=1.6;stuck=0;}
    if(reverse>0){reverse-=elapsed;return [40,turn>0?37:39];}
    return keys;
  };
}
