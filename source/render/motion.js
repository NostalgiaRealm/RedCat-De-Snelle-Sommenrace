// Like the Superkarts and A2 Racer 4 renderers, pair the last two native
// scenes, never pixels. This host already streams each batch into a distinct
// part of the GPU buffers. Reuse those ranges until the next simulation tick.
const matrix = () => new Float32Array(16);
const distance2 = (a,b) => (a[12]-b[12])**2 + (a[13]-b[13])**2 + (a[14]-b[14])**2;

// A sharp cut or a wheel rotating more than 60 degrees in one step must
// not collapse a mesh. In that case blend just its centre.
function mix(out,a,b,t) {
  const turn=a[0]*b[0]+a[1]*b[1]+a[2]*b[2]+a[4]*b[4]+a[5]*b[5]+a[6]*b[6]+
             a[8]*b[8]+a[9]*b[9]+a[10]*b[10];
  const start=turn<2 ? 12 : 0;
  if(start)out.set(b);
  for(let i=start;i<16;i++)out[i]=a[i]+(b[i]-a[i])*t;
  return out;
}

class Batch {
  constructor() {
    this.states=new Uint32Array(48);
    this.material=new Float32Array(4);
    this.world=matrix();
    this.view=matrix();
    this.projection=matrix();
    this.clip=new Float32Array(4);
  }
  save(r) {
    this.dirty=r.dirty;
    this.vp=r.vp;
    this.prim=r.prim;
    this.type=r.type;
    this.image=r.image;
    this.batchTexture=r.batchTexture;
    this.streamI=r.streamI;
    this.ni=r.ni;
    this.fogColor=r.fogColor;
    this.clip.set(r.clip);
    this.material.set(r.material);
    for(let i=0;i<48;i++)this.states[i]=r.states[i];
    this.world.set(r.matrices[1]);
    this.view.set(r.matrices[2]);
    this.projection.set(r.matrices[3]);
  }
}

class Scene {
  constructor() {
    this.commands=[];
    this.byMesh=new Map();
  }
  reset() {
    this.count=0;
    this.byMesh.clear();
    this.camera=null;
    this.previousCamera=null;
  }
  next() {
    const index=this.count++;
    const b=this.commands[index] ??= new Batch();
    b.used=false;
    b.from=null;
    b.moving=false;
    return b;
  }
}

export class Motion {
  constructor() {
    this.current=new Scene();
    this.previous=new Scene();
    this.previous.reset();
    this.current.reset();
    this.world=matrix();
    this.view=matrix();
  }

  begin(alpha) {
    const old=this.previous;
    this.previous=this.current;
    this.current=old;
    old.reset();
    this.capturing=true;
    this.alpha=alpha;
    this.valid=true;
  }

  clear(r,flags) {
    const c=this.current.next();
    c.clear=true;
    c.flags=flags;
    c.vp=r.vp;
    c.background=r.background;
  }

  capture(r) {
    const scene=this.current, before=this.previous;
    const b=scene.next();
    b.clear=false;
    b.save(r);
    if(b.type===3 || !r.layout.isWorld(b.vp))return b;
    // The guest reuses one scratch matrix for the whole viewport. Mesh
    // addresses identify geometry, but e.g. the wheels share a mesh.
    if(!scene.camera) {
      scene.camera=b.view;
      const prev=before.camera;
      // The view translation depends on rotation too. Compare the two
      // camera positions in world space, where the track spans thousands.
      if(prev && cameraDistance2(prev,b.view)<150**2 &&
          prev[2]*b.view[2]+prev[6]*b.view[6]+prev[10]*b.view[10]>.5)
        scene.previousCamera=prev;
    }
    b.moving=true;
    const key=r.mesh;
    const matches=before.byMesh.get(key);
    if(matches && scene.previousCamera) {
      let best=50**2;
      for(const a of matches) {
        if(a.used || a.type!==b.type || a.prim!==b.prim)continue;
        const d=distance2(a.world,b.world);
        if(d<best){best=d;b.from=a;}
      }
      if(b.from)b.from.used=true;
    }
    // Animated attachments can change vertex buffers while sharing the
    // body's exact transform. Keep them on that body through a mesh swap.
    if(!b.from && scene.previousCamera && (b.world[12] || b.world[13] || b.world[14])) {
      for(let i=scene.count-2;i>=0;i--){
        const body=scene.commands[i];
        if(!body.from || distance2(body.world,b.world)!==0)continue;
        if(body.world.every((v,k)=>v===b.world[k])){ b.from=body.from; break; }
      }
    }
    let draws=scene.byMesh.get(key);
    if(!draws)scene.byMesh.set(key,draws=[]);
    draws.push(b);
    return b;
  }

  draw(r,b,alpha) {
    // All objects, even those which just entered the view, must see the
    // same camera. Keep the 2D dashboard, text and its inset views exact.
    const prev=b.moving && this.current.previousCamera;
    const world=b.from ? mix(this.world,b.from.world,b.world,alpha) : b.world;
    const view=prev ? mix(this.view,prev,b.view,alpha) : b.view;
    r.drawBatch(b,world,view,b.projection);
  }

  replay(r,alpha) {
    if(!this.valid || !this.current.count)return false;
    for(let i=0;i<this.current.count;i++){
      const b=this.current.commands[i];
      if(b.clear)r.clearViewport(b.flags,b.vp,b.background);
      else { r.dirty |= b.dirty; this.draw(r,b,alpha); }
    }
    return true;
  }
}

function cameraDistance2(a,b) {
  let total=0;
  for(let i=0;i<12;i+=4) {
    const x=a[i]*a[12]+a[i+1]*a[13]+a[i+2]*a[14];
    const y=b[i]*b[12]+b[i+1]*b[13]+b[i+2]*b[14];
    total+=(x-y)**2;
  }
  return total;
}
