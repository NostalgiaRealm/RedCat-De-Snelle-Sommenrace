// Direct3DDevice2 / DirectDrawSurface2 output of the translated spel.dat.
// The game supplies vertices, matrices, draw order, render states, surfaces,
// paletted fonts and effects. The bridge keeps the guest's virtual video mode.
import { Motion } from './motion.js';
import { HudLayout } from '../host/hud-layout.js';
import { decodeSurface, pixelRGBA } from './pixels.js';
import { RenderTargets, dimensions } from './targets.js';
import { compile, vertex, fragment, screenVertex, screenFragment } from './shaders.js';

const identity = () => new Float32Array([1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1]);
const defaults = {3:1, 7:1, 14:1, 17:1, 18:1, 19:2, 20:1, 21:2, 22:3, 23:4};
const VIEWPORT = 1, WORLD = 2, VIEW = 4, PROJECTION = 8, MATERIAL = 16, STATE = 32;
const MAX_VERTS = 65536, MAX_INDICES = 262144;

function rgb(n) {
  return [(n >>> 16 & 255) / 255, (n >>> 8 & 255) / 255, (n & 255) / 255];
}

export class D3DRenderer {
  constructor(canvas, m, host) {
    this.canvas = canvas;
    this.m = m;
    this.host = host;
    this.layout = new HudLayout(host.screen?.width, host.screen?.height);
    this.gl = canvas.getContext('webgl2', {alpha:false, antialias:false, depth:false, stencil:false,
      premultipliedAlpha:false, preserveDrawingBuffer:false, powerPreference:'high-performance'});
    if (!this.gl) throw new Error('Je hebt WebGL 2 nodig om te racen. Controleer de grafische versnelling.');
    this.textureCache = new Map();
    this.matrices = [null, identity(), identity(), identity()];
    this.clip = new Float32Array(4);
    this.material = new Float32Array([1,1,1,1]);
    this.background = [0,0,0,1];
    this.fogColor = [0,0,0];
    this.states = new Uint32Array(256);
    Object.assign(this.states, defaults);
    this.settings = {resolution:'auto',scale:1,msaa:0};
    this.vertexData = new Uint8Array(MAX_VERTS * 32);
    this.vertexFloats = new Float32Array(this.vertexData.buffer);
    this.vertexWords = new Uint32Array(this.vertexData.buffer);
    this.indices = new Uint32Array(MAX_INDICES);
    this.nv = this.ni = this.frame = this.draws = this.batches = this.triangles = 0;
    this.lost = false;
    this.onLost = e => { e.preventDefault(); this.lost = true; };
    this.onRestore = () => {
      this.lost = false;
      this.nv = this.ni = 0;
      this.setup();
      for (const t of this.textureCache.values()) {
        t.handle = null;
        this.upload(t);
      }
      this.resize(this.cssWidth, this.cssHeight, this.dpr, this.settings);
    };
    canvas.addEventListener?.('webglcontextlost', this.onLost);
    canvas.addEventListener?.('webglcontextrestored', this.onRestore);
    this.setup();
    this.resize(canvas.clientWidth || canvas.width || 640, canvas.clientHeight || canvas.height || 480,
      canvas.clientWidth ? globalThis.devicePixelRatio || 1 : 1);
  }

  setup() {
    this.motion = new Motion();
    const gl = this.gl;
    this.streamV = this.streamI = 0;
    this.active = false;
    this.dirty = VIEWPORT | WORLD | VIEW | PROJECTION | MATERIAL | STATE;
    this.lastType = this.lastTexture = this.lastKey = -1;
    this.targets = new RenderTargets(gl);
    this.supportedMSAA = this.targets.samples;
    this.scene = compile(gl, vertex, fragment);
    this.screen = compile(gl, screenVertex, screenFragment);
    this.blends = [gl.ZERO,gl.ZERO,gl.ONE,gl.SRC_COLOR,gl.ONE_MINUS_SRC_COLOR,
      gl.SRC_ALPHA,gl.ONE_MINUS_SRC_ALPHA,gl.DST_ALPHA,gl.ONE_MINUS_DST_ALPHA,
      gl.DST_COLOR,gl.ONE_MINUS_DST_COLOR,gl.SRC_ALPHA_SATURATE];
    this.zfunc = [gl.LEQUAL,gl.NEVER,gl.LESS,gl.EQUAL,gl.LEQUAL,gl.GREATER,gl.NOTEQUAL,gl.GEQUAL,gl.ALWAYS];
    this.primitive = [0,gl.POINTS,gl.LINES,gl.LINE_STRIP,gl.TRIANGLES,gl.TRIANGLE_STRIP,gl.TRIANGLE_FAN];
    this.vao = gl.createVertexArray();
    gl.bindVertexArray(this.vao);
    this.vbo = gl.createBuffer();
    gl.bindBuffer(gl.ARRAY_BUFFER, this.vbo);
    gl.bufferData(gl.ARRAY_BUFFER, this.vertexData.byteLength, gl.STREAM_DRAW);
    this.ibo = gl.createBuffer();
    gl.bindBuffer(gl.ELEMENT_ARRAY_BUFFER, this.ibo);
    gl.bufferData(gl.ELEMENT_ARRAY_BUFFER, this.indices.byteLength, gl.STREAM_DRAW);
    for (const [location,size,type,normalized,offset] of [
      [0,4,gl.FLOAT,false,0], [1,4,gl.UNSIGNED_BYTE,true,16],
      [2,4,gl.UNSIGNED_BYTE,true,20], [3,2,gl.FLOAT,false,24],
    ]) {
      gl.enableVertexAttribArray(location);
      gl.vertexAttribPointer(location,size,type,normalized,32,offset);
    }
    gl.bindVertexArray(null);
    gl.activeTexture(gl.TEXTURE0);
    gl.pixelStorei(gl.UNPACK_ALIGNMENT, 1);
    this.fallback = {width:1,height:1,pixels:new Uint8Array([255,255,255,255])};
    this.upload(this.fallback);
    gl.disable(gl.DITHER);
  }

  resize(cssWidth, cssHeight, dpr = 1, settings = {}) {
    this.flush();
    this.cssWidth = cssWidth;
    this.cssHeight = cssHeight;
    this.dpr = dpr;
    Object.assign(this.settings, settings);
    const dims = dimensions(cssWidth, cssHeight, dpr, this.settings);
    if (this.lost) return this.effective;
    if (this.canvas.width !== dims.width) this.canvas.width = dims.width;
    if (this.canvas.height !== dims.height) this.canvas.height = dims.height;
    const previous = this.targets.target;
    const result = this.targets.resize(dims, this.settings.msaa);
    if (!result) return this.effective;
    this.bound = null;
    this.effective = result;
    this.layout.resize(result.renderWidth, result.renderHeight);
    this.layout.clip(this.vp,this.clip);
    this.dirty |= VIEWPORT;
    // The guest refreshes the static dashboard only on its first two flips.
    // Reconstruct that layer from the DirectDraw backing surface on reallocation.
    if (previous !== this.targets.target) this.motion.valid = false;
    if (previous !== this.targets.target && this.dashboard) {
      const {surface, rect} = this.dashboard;
      this.blitToScreen(surface,rect,surface,rect,0);
      this.flush();
    }
    return result;
  }

  setMode(width,height) {
    this.flush();
    this.dashboard = null;
    this.layout.mode(width,height);
    this.layout.clip(this.vp,this.clip);
    this.dirty |= VIEWPORT;
  }
  setIndexed(on, screen) { this.indexed = on; this.setMode(screen.width, screen.height); }
  setPalette(entries) { this.palette = entries.slice(); }
  setViewport(vp) {
    this.flush();
    this.vp = vp;
    this.dirty |= VIEWPORT;
    this.layout.clip(vp,this.clip);
  }
  setBackground(rgba) { this.background = rgba; }
  setLightState(type, value) {
    if (type !== 1) return;
    this.flush();
    this.dirty |= MATERIAL;
    this.material.set(this.host.materialHandles?.get(value)?.diffuse || [1,1,1,1]);
  }
  setTransform(type,p) {
    const dst = this.matrices[type];
    if (!dst || !p) return;
    this.flush();
    this.dirty |= 1 << type;
    if (p & 3) {
      for (let k=0;k<16;k++) dst[k] = this.m.view.getFloat32(p + k * 4,true);
    } else dst.set(this.m.f32.subarray(p >> 2, (p >> 2) + 16));
  }
  setRenderState(state,value) {
    if (this.states[state] === value) return;
    this.flush();
    this.states[state] = value;
    if (state !== 1) this.dirty |= STATE;
    if (state === 34) this.fogColor = rgb(value);
  }

  paletteFor(surface) {
    const p = surface.palette || this.host.palette;
    return p?.ptr ? this.m.u8.subarray(p.ptr,p.ptr+1024) : this.palette;
  }

  upload(t) {
    if (this.lost) return;
    const gl = this.gl;
    const reuse = t.handle && t.gpuWidth === t.width && t.gpuHeight === t.height;
    if (!t.handle) t.handle = gl.createTexture();
    gl.bindTexture(gl.TEXTURE_2D,t.handle);
    this.bound = t;
    if (reuse) {
      gl.texSubImage2D(gl.TEXTURE_2D,0,0,0,t.width,t.height,gl.RGBA,gl.UNSIGNED_BYTE,t.pixels);
      return;
    }
    t.gpuWidth = t.width;
    t.gpuHeight = t.height;
    gl.texImage2D(gl.TEXTURE_2D,0,gl.RGBA8,t.width,t.height,0,gl.RGBA,gl.UNSIGNED_BYTE,t.pixels);
    t.filter = t.wrap = -1;
  }

  loadTexture(dst,src) {
    this.flush();
    // Load takes a copy, so releasing a system-memory staging surface or reusing
    // a texture page must not change earlier draws.
    const ptr = src.memory();
    dst.snapshot = this.m.u8.slice(ptr,ptr + src.height*src.pitch);
    dst.srcPitch = src.pitch;
    dst.srcPalette = src.format.bits === 8 ? this.paletteFor(src)?.slice() : null;
    dst.srcKey = src.colorKey;
    this.texture(dst,true);
  }

  texture(surface,keyed) {
    if (!surface) return null;
    const key = !keyed ? -1 : surface.colorKey !== -1 ? surface.colorKey : surface.srcKey ?? -1;
    const paletteGen = surface.format.bits === 8 ? (surface.palette || this.host.palette)?.generation : 0;
    let t = this.textureCache.get(surface);
    if (t && t.gen === surface.generation && t.key === key && t.paletteGen === paletteGen) return t;
    if (t && t === this.batchTexture) this.flush();
    const ptr = surface.snapshot ? 0 : surface.memory();
    const pitch = surface.srcPitch || surface.pitch;
    const raw = surface.snapshot || this.m.u8.subarray(ptr, ptr + pitch * surface.height);
    if (!t) {
      t = {};
      this.textureCache.set(surface,t);
    }
    // The guest rebuilds the same text surface for many consecutive frames.
    // Compare the packed rows only for a surface that has changed before.
    if (!surface.snapshot && t.gen !== undefined && raw.length <= 256 * 1024 &&
        !(raw.byteOffset & 3) && !(raw.length & 3) && t.key === key &&
        t.paletteGen === paletteGen && t.width === surface.width && t.height === surface.height) {
      const current = new Uint32Array(raw.buffer,raw.byteOffset,raw.length >> 2);
      if (t.copy?.length === current.length) {
        let i = 0;
        while (i < current.length && current[i] === t.copy[i]) i++;
        if (i === current.length) {
          t.gen = surface.generation;
          return t;
        }
        t.copy.set(current);
      } else t.copy = current.slice();
    } else t.copy = null;
    t.width = surface.width;
    t.height = surface.height;
    t.gen = surface.generation;
    t.paletteGen = paletteGen;
    t.key = key;
    t.alpha = !!surface.format.a;
    t.pixels = decodeSurface(raw,pitch,t.width,t.height,surface.format,key,
      surface.srcPalette || this.paletteFor(surface));
    this.upload(t);
    return t;
  }

  freeTexture(surface) {
    if (this.dashboard?.surface === surface) this.dashboard = null;
    const t = this.textureCache.get(surface);
    if (!t) return;
    if (t === this.batchTexture) this.flush();
    this.motion.valid = false;
    this.gl.deleteTexture(t.handle);
    if (this.bound === t) this.bound = null;
    this.textureCache.delete(surface);
    surface.snapshot = null;
  }

  beginScene() { this.inScene = true; }
  endScene() { this.flush(); this.inScene = false; }

  clear(flags) {
    this.flush();
    if (this.lost) return;
    if (this.motion.capturing) this.motion.clear(this,flags);
    this.clearViewport(flags,this.vp,this.background);
  }

  clearViewport(flags,vp,background) {
    const gl = this.gl;
    gl.bindFramebuffer(gl.FRAMEBUFFER,this.targets.target.scene);
    // The guest blits the 2D dashboard BEFORE it clears the world view.
    // 00480900 clears one active viewport, including the small 3D HUD insets.
    gl.enable(gl.SCISSOR_TEST);
    gl.scissor(...this.layout.viewport(vp));
    gl.depthMask(true);
    this.dirty |= STATE;
    gl.clearDepth(1);
    gl.clearColor(...background);
    gl.clear((flags & 1 ? gl.COLOR_BUFFER_BIT : 0) | (flags & 2 ? gl.DEPTH_BUFFER_BIT : 0));
    gl.disable(gl.SCISSOR_TEST);
  }

  fillScreen(dst, dr, value) {
    this.motion.valid = false;
    this.flush();
    if (this.lost) return;
    const gl = this.gl, l = this.layout;
    const [r,g,b] = pixelRGBA(value,dst.format,this.paletteFor(dst));
    gl.bindFramebuffer(gl.FRAMEBUFFER,this.targets.target.scene);
    gl.clearColor(r/255,g/255,b/255,1);
    const partial = dr.l > 0 || dr.t > 0 || dr.r < dst.width || dr.b < dst.height;
    if (partial) {
      gl.enable(gl.SCISSOR_TEST);
      gl.scissor(Math.round(l.x + dr.l*l.sx),Math.round(l.outH-l.y-dr.b*l.sy),
        Math.round((dr.r-dr.l)*l.sx),Math.round((dr.b-dr.t)*l.sy));
    }
    gl.clear(gl.COLOR_BUFFER_BIT);
    if (partial) gl.disable(gl.SCISSOR_TEST);
  }

  unlockScreen(surface) {
    // Surface locks are used for CPU-generated 2D content and loading screens.
    const rect = {l:0,t:0,r:surface.width,b:surface.height};
    this.blitToScreen(surface,rect,surface,rect,0);
    if (surface.isPrimary) this.present(false);
  }

  blitToScreen(dst,dr,src,sr,flags) {
    if (this.lost || dr.l>=dr.r || dr.t>=dr.b || sr.l>=sr.r || sr.t>=sr.b) return;
    const tex = this.texture(src,!!(flags & 0x8000));
    const l = this.layout;
    const anchor = (l.anchorY(dr.t,dr.b) - l.y) / l.sy;
    if (dr.t === 390 && dr.b === 480 && dr.l === 0 && dr.r === l.width) {
      this.dashboard = {surface:dst,rect:dr};
    }
    if (l.x > 0 && dr.l === 0 && dr.r === l.width &&
        (dr.t === 0 && dr.b === 30 || dr.t === 390 && dr.b === 480)) {
      // Extend a strip of the blue bezel under the outside margins. Never
      // stretch the lettering, course markers or animated dashboard itself.
      const pad = l.x / l.sx + 1;
      const left = dr.t ? 88 : 109, right = dr.t ? 551 : 540;
      this.imageQuad(tex,{l:-pad,t:dr.t,r:0,b:dr.b},{...sr,l:left,r:left+1},anchor);
      this.imageQuad(tex,{l:dr.r,t:dr.t,r:dr.r+pad,b:dr.b},{...sr,l:right,r:right+1},anchor);
    }
    this.imageQuad(tex,dr,sr,anchor);
  }

  imageQuad(tex,dr,sr,anchor) {
    this.reserve(4,3,4,6,tex,true);
    const index = this.streamV + this.nv;
    const f = this.vertexFloats, u = this.vertexWords;
    for (let i=0; i<4; i++) {
      const o = (this.nv++)*8;
      f[o] = i & 1 ? dr.r : dr.l;
      f[o+1] = (i & 2 ? dr.b : dr.t) + anchor;
      f[o+2] = 0;
      f[o+3] = 1;
      u[o+4] = u[o+5] = 0xffffffff;
      f[o+6] = (i & 1 ? sr.r : sr.l) / tex.width;
      f[o+7] = (i & 2 ? sr.b : sr.t) / tex.height;
    }
    const a = this.indices;
    a[this.ni++] = index; a[this.ni++] = index+1; a[this.ni++] = index+2;
    a[this.ni++] = index+2; a[this.ni++] = index+1; a[this.ni++] = index+3;
  }

  reserve(prim,vtype,nv,ni,texture,image) {
    if (nv > MAX_VERTS || ni > MAX_INDICES) throw new RangeError('Oversized D3D draw');
    if (this.ni && (prim !== 4 || this.prim !== prim || this.type !== vtype ||
        this.batchTexture !== texture || this.image !== image ||
        this.streamV+this.nv+nv>MAX_VERTS || this.streamI+this.ni+ni>MAX_INDICES)) this.flush();
    // Rotate through GPU storage. Repeatedly overwriting byte zero forces
    // synchronization with the previous draw on some WebGL drivers.
    if (this.streamV+nv>MAX_VERTS || this.streamI+ni>MAX_INDICES) {
      // Previously submitted batches may now overlap. The original frame
      // is already drawn, but it is no longer safe to replay this tick.
      if (this.motion.capturing) this.motion.valid = false;
      this.streamI = this.streamV = 0;
    }
    this.prim = prim;
    this.type = vtype;
    this.batchTexture = texture;
    this.image = image;
    this.draws++;
    if (prim===4) this.triangles += Math.floor(ni/3);
    if (prim===5 || prim===6) this.triangles += Math.max(0,ni-2);
  }

  drawPrimitive(prim,vtype,p,n) { this.drawIndexed(prim,vtype,p,n,0,n); }
  drawIndexed(prim,vtype,p,n,ip,count) {
    if (this.lost || !n || !count) return;
    const tex = this.texture(this.host.renderState.texture,!!this.states[41]);
    const mesh = p;
    let first = 0;
    if (ip && !(ip & 1) && n > 768 && count < n) {
      // The road mesh can hold an entire circuit. The visible range wraps
      // at the finish line in separate calls, each densely indexed.
      const indices = this.m.u16, start = ip >> 1;
      let min = n, max = 0;
      for (let k = 0; k < count; k++) {
        const i = indices[start+k];
        if (i < min) min = i;
        if (i > max) max = i;
      }
      if (max < n) {
        p += min * 32;
        first = min;
        n = max - min + 1;
      }
    }
    this.reserve(prim,vtype,n,count,tex,false);
    if (!this.ni) this.mesh = mesh;
    // Packed overlay vertices are frequently unaligned (e.g. +0xd36 at
    // 00450de0). Preserve all 32 bytes including RHW, specular and BGRA.
    this.vertexData.set(this.m.u8.subarray(p,p+n*32),this.nv*32);
    const base = this.streamV + this.nv - first, dst = this.indices;
    if (!ip) {
      for (let k=0;k<count;k++) dst[this.ni++] = base+k;
    } else if (ip & 1) {
      for (let k=0;k<count;k++) dst[this.ni++] = base+this.m.view.getUint16(ip+k*2,true);
    } else {
      const src = this.m.u16, start = ip>>1;
      for (let k=0;k<count;k++) dst[this.ni++] = base+src[start+k];
    }
    this.nv += n;
  }

  flush() {
    if (!this.ni || this.lost) return;
    const gl = this.gl, motion = this.motion;
    this.bindScene();
    gl.bufferSubData(gl.ARRAY_BUFFER,this.streamV*32,this.vertexData,0,this.nv*32);
    gl.bufferSubData(gl.ELEMENT_ARRAY_BUFFER,this.streamI*4,this.indices,0,this.ni);
    if (motion.capturing) {
      motion.draw(this,motion.capture(this),motion.alpha);
    } else this.drawBatch(this,this.matrices[1],this.matrices[2],this.matrices[3]);
    this.streamV += this.nv;
    this.streamI += this.ni;
    this.nv = this.ni = 0;
    this.batches++;
  }

  bindScene() {
    const gl = this.gl;
    if (!this.active) {
      gl.bindFramebuffer(gl.FRAMEBUFFER,this.targets.target.scene);
      gl.useProgram(this.scene.program);
      gl.bindVertexArray(this.vao);
      gl.bindBuffer(gl.ARRAY_BUFFER,this.vbo);
      this.active = true;
      this.dirty |= STATE | VIEWPORT;
    }
  }

  drawBatch(b,world,view,projection) {
    const gl = this.gl, s = b.states, u = this.scene.uniforms, image = b.image;
    const tex = b.batchTexture, t = tex || this.fallback, l = this.layout;
    this.bindScene();
    // A dashboard blit can consume the guest's view update before the
    // road draw. Switch to the interpolated transforms on entry, and back
    // to the original ones for insets, even without another SetTransform.
    if (!!b.moving !== this.lastMoving) {
      this.dirty |= WORLD | VIEW;
      this.lastMoving = !!b.moving;
    }
    if (image !== this.lastImage) this.dirty |= STATE | VIEWPORT;
    if (b.type !== this.lastType) {
      this.dirty |= VIEWPORT;
      gl.uniform1i(u.vertexType,b.type);
      this.lastType = b.type;
    }
    this.lastImage = image;
    const dirty = this.dirty;
    if (dirty & VIEWPORT) {
      if (b.type === 3) {
        gl.viewport(0,0,l.outW,l.outH);
        const y = image || !b.vp ? l.y : l.anchorY(b.vp.y,b.vp.y+b.vp.height);
        gl.uniform4f(u.screenMap,2*l.sx/l.outW,-2*l.sy/l.outH,-1/l.xr,1-2*y/l.outH);
      } else {
        gl.viewport(...l.viewport(b.vp));
        gl.uniform4fv(u.clipMap,b.clip);
      }
    }
    if (dirty & WORLD) gl.uniformMatrix4fv(u.world,false,world);
    if (dirty & VIEW) gl.uniformMatrix4fv(u.view,false,view);
    if (dirty & PROJECTION) gl.uniformMatrix4fv(u.projection,false,projection);
    if (dirty & MATERIAL) gl.uniform4fv(u.material,b.material);
    if (dirty & STATE) {
      if (!image && s[7]) {
        gl.enable(gl.DEPTH_TEST);
        gl.depthFunc(this.zfunc[s[23]] ?? gl.LEQUAL);
      } else gl.disable(gl.DEPTH_TEST);
      gl.depthMask(!image && !!s[7] && !!s[14]);
      if (!image && s[47]) {
        gl.enable(gl.POLYGON_OFFSET_FILL);
        gl.polygonOffset(-1,-s[47]);
      } else gl.disable(gl.POLYGON_OFFSET_FILL);
      if (!image && (s[22]===2 || s[22]===3)) {
        gl.enable(gl.CULL_FACE);
        gl.frontFace(s[22]===2 ? gl.CCW : gl.CW);
        gl.cullFace(gl.BACK);
      } else gl.disable(gl.CULL_FACE);
      if (!image && s[27]) {
        gl.enable(gl.BLEND);
        gl.blendFunc(this.blends[s[19]] ?? gl.ONE,this.blends[s[20]] ?? gl.ZERO);
      } else gl.disable(gl.BLEND);
      gl.uniform1i(u.blendMode, image ? 7 : s[21]);
      gl.uniform1i(u.fogEnabled,!image && s[28] ? 1 : 0);
      gl.uniform1i(u.alphaTest,!image && s[15] ? 1 : 0);
      gl.uniform1f(u.alphaRef,s[24]/255);
      gl.uniform3fv(u.fogColor,b.fogColor);
    }
    this.dirty = 0;
    if (this.bound !== t) {
      gl.bindTexture(gl.TEXTURE_2D,t.handle);
      this.bound = t;
    }
    const filter = !image && (s[17]===2 || s[18]===2) ? gl.LINEAR : gl.NEAREST;
    if (t.filter !== filter) {
      gl.texParameteri(gl.TEXTURE_2D,gl.TEXTURE_MAG_FILTER,filter);
      gl.texParameteri(gl.TEXTURE_2D,gl.TEXTURE_MIN_FILTER,filter);
      t.filter = filter;
    }
    const wrap = image || s[3]===3 ? gl.CLAMP_TO_EDGE : s[3]===2 ? gl.MIRRORED_REPEAT : gl.REPEAT;
    if (t.wrap !== wrap) {
      gl.texParameteri(gl.TEXTURE_2D,gl.TEXTURE_WRAP_S,wrap);
      gl.texParameteri(gl.TEXTURE_2D,gl.TEXTURE_WRAP_T,wrap);
      t.wrap = wrap;
    }
    const useTexture = tex ? t.alpha ? 2 : 1 : 0;
    const key = tex && t.key !== -1 ? 1 : 0;
    if (useTexture !== this.lastTexture) gl.uniform1i(u.useTexture,this.lastTexture=useTexture);
    if (key !== this.lastKey) gl.uniform1i(u.keyed,this.lastKey=key);
    // D3DTLVERTEX holds absolute screen coordinates but still obeys the
    // current viewport. The 260-wide text panel overlaps the lap counter
    // unless clipped to its 200-wide bounds at 00451016.
    const inset = !image && b.type === 3 && b.vp;
    if (inset) {
      gl.enable(gl.SCISSOR_TEST);
      gl.scissor(...l.viewport(b.vp));
    }
    gl.drawElements(this.primitive[b.prim],b.ni,gl.UNSIGNED_INT,b.streamI*4);
    if (inset) gl.disable(gl.SCISSOR_TEST);
  }

  beginTick(alpha) {
    // Leave at least half the ring for this scene. Replaying the previous
    // tick is finished, so we can reuse its vertex and index ranges.
    if (this.streamV > MAX_VERTS/2 || this.streamI > MAX_INDICES/2)
      this.streamI = this.streamV = 0;
    this.motion.begin(alpha);
  }

  display(alpha,updated) {
    if (this.lost) return false;
    this.motion.capturing = false;
    if (!updated) {
      this.dirty |= WORLD | VIEW | PROJECTION | MATERIAL;
      if (!this.motion.replay(this,alpha)) return false;
      this.dirty |= WORLD | VIEW | PROJECTION | MATERIAL;
    }
    this.present(false);
    return true;
  }

  present(advance = true) {
    if (this.lost) return;
    this.flush();
    if (advance) {
      this.frame++;
      this.lastFrame = {frame:this.frame,draws:this.draws,batches:this.batches,triangles:this.triangles};
      this.draws = this.batches = this.triangles = 0;
    }
    if (this.motion.capturing) return;
    const gl = this.gl, u = this.screen.uniforms;
    this.active = false;
    this.bound = null;
    const t = this.targets.target;
    if (!t.samples && t.w === this.canvas.width && t.h === this.canvas.height) {
      // Auto at 1x requires no filtering. Copy the completed buffer directly
      // instead of shading every output pixel a second time.
      gl.bindFramebuffer(gl.READ_FRAMEBUFFER,t.scene);
      gl.bindFramebuffer(gl.DRAW_FRAMEBUFFER,null);
      gl.blitFramebuffer(0,0,t.w,t.h,0,0,t.w,t.h,gl.COLOR_BUFFER_BIT,gl.NEAREST);
      gl.bindFramebuffer(gl.READ_FRAMEBUFFER,null);
    } else {
      this.targets.resolve();
      gl.viewport(0,0,this.canvas.width,this.canvas.height);
      gl.bindVertexArray(null);
      gl.disable(gl.CULL_FACE);
      gl.disable(gl.DEPTH_TEST);
      gl.disable(gl.POLYGON_OFFSET_FILL);
      gl.disable(gl.BLEND);
      gl.useProgram(this.screen.program);
      gl.uniform1i(u.samples,Math.min(5,Math.ceil(this.effective.renderHeight/this.canvas.height)));
      gl.uniform2f(u.footprint,1/this.canvas.width,1/this.canvas.height);
      gl.drawArrays(gl.TRIANGLES,0,3);
      gl.bindTexture(gl.TEXTURE_2D,null);
    }
  }

  dispose() {
    const gl = this.gl;
    this.canvas.removeEventListener?.('webglcontextlost',this.onLost);
    this.canvas.removeEventListener?.('webglcontextrestored',this.onRestore);
    this.targets.dispose();
    for (const t of this.textureCache.values()) gl.deleteTexture(t.handle);
    this.textureCache.clear();
    gl.deleteTexture(this.fallback.handle);
    gl.deleteProgram(this.scene.program);
    gl.deleteProgram(this.screen.program);
    gl.deleteBuffer(this.vbo);
    gl.deleteBuffer(this.ibo);
    gl.deleteVertexArray(this.vao);
  }
}
