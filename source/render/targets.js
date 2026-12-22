// Resolution and multisampling are independent, including single-sample
// supersampling. One scene framebuffer survives swaps of the browser canvas.
export const RESOLUTIONS = ['auto', 360, 480, 600, 720, 900, 1080, 1440];
export const SCALES = Array.from({length: 20}, (_, i) => (i + 1) / 4);

export function dimensions(cssWidth, cssHeight, dpr, settings = {}) {
  const w = Math.max(1, cssWidth), h = Math.max(1, cssHeight);
  const width = Math.max(1, Math.round(w * dpr)), height = Math.max(1, Math.round(h * dpr));
  const preset = Number.parseInt(settings.resolution, 10);
  const fixed = RESOLUTIONS.includes(preset);
  const baseHeight = fixed ? preset : height;
  const baseWidth = fixed ? Math.max(1, Math.round(baseHeight * w / h)) : width;
  const scale = SCALES.includes(Number(settings.scale)) ? Number(settings.scale) : 1;
  return { width, height, baseWidth, baseHeight, scale,
    renderWidth: Math.max(1, Math.round(baseWidth * scale)),
    renderHeight: Math.max(1, Math.round(baseHeight * scale)) };
}

export function supportedSamples(gl) {
  const formats = [gl.RGBA8, gl.DEPTH_COMPONENT24].map(fmt =>
    Array.from(gl.getInternalformatParameter(gl.RENDERBUFFER, fmt, gl.SAMPLES) || []));
  return [0, ...[2,4,8].filter(n => formats.every(list => list.includes(n)))];
}

function release(gl, target) {
  if (!target) return;
  gl.deleteFramebuffer(target.scene);
  if (target.resolve !== target.scene) gl.deleteFramebuffer(target.resolve);
  if (target.multiColor) gl.deleteRenderbuffer(target.multiColor);
  gl.deleteRenderbuffer(target.depth);
  gl.deleteTexture(target.color);
}

function allocate(gl, w, h, samples) {
  const t = { w, h, samples };
  const framebuffer = () => {
    const f = gl.createFramebuffer();
    gl.bindFramebuffer(gl.FRAMEBUFFER, f);
    return f;
  };
  const rb = (format, attachment) => {
    const r = gl.createRenderbuffer();
    gl.bindRenderbuffer(gl.RENDERBUFFER, r);
    if (samples > 0) gl.renderbufferStorageMultisample(gl.RENDERBUFFER, samples, format, w, h);
    else gl.renderbufferStorage(gl.RENDERBUFFER, format, w, h);
    gl.framebufferRenderbuffer(gl.FRAMEBUFFER, attachment, gl.RENDERBUFFER, r);
    return r;
  };
  const complete = () => gl.checkFramebufferStatus(gl.FRAMEBUFFER) === gl.FRAMEBUFFER_COMPLETE;
  t.resolve = t.scene = framebuffer();
  t.color = gl.createTexture();
  gl.bindTexture(gl.TEXTURE_2D, t.color);
  gl.texStorage2D(gl.TEXTURE_2D, 1, gl.RGBA8, w, h);
  gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MIN_FILTER, gl.LINEAR);
  gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MAG_FILTER, gl.LINEAR);
  gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_S, gl.CLAMP_TO_EDGE);
  gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_T, gl.CLAMP_TO_EDGE);
  gl.framebufferTexture2D(gl.FRAMEBUFFER, gl.COLOR_ATTACHMENT0, gl.TEXTURE_2D, t.color, 0);
  let valid = complete();
  if (samples) {
    t.scene = framebuffer();
    t.multiColor = rb(gl.RGBA8, gl.COLOR_ATTACHMENT0);
  }
  t.depth = rb(gl.DEPTH_COMPONENT24, gl.DEPTH_ATTACHMENT);
  valid = complete() && valid;
  if (gl.getError() !== gl.NO_ERROR || !valid) {
    release(gl, t);
    return null;
  }
  return t;
}

export class RenderTargets {
  constructor(gl) {
    this.gl = gl;
    this.samples = supportedSamples(gl);
    this.limit = Math.min(gl.getParameter(gl.MAX_TEXTURE_SIZE), gl.getParameter(gl.MAX_RENDERBUFFER_SIZE),
      ...gl.getParameter(gl.MAX_VIEWPORT_DIMS));
  }

  resize(dims, requested) {
    const gl = this.gl;
    let chosen, reason = '';
    const requestedMSAA = Math.max(0,Number(requested) || 0);
    const levels = this.samples.filter(n => n <= requestedMSAA).reverse();
    if (levels[0] !== requestedMSAA) reason = 'MSAA ' + requestedMSAA + '× wordt niet ondersteund.';
    const canKeep = this.target && this.effective.width === dims.width && this.effective.height === dims.height;
    const rollback = message => {
      gl.bindFramebuffer(gl.FRAMEBUFFER,this.target.scene);
      return {...this.effective, reason:message + ' Vorige beeldinstelling behouden.'};
    };
    // Bound a single scene to a conservative memory budget before asking WebGL.
    // 8000x3600 at 1 sample needs 230.4 MB for RGBA8 and depth.
    const maxPixels = 32 * 1024 * 1024;
    const {renderWidth: w, renderHeight: h} = dims;
    const maxFactor = Math.min(1, this.limit / w, this.limit / h, Math.sqrt(maxPixels / (w*h)));
    if (maxFactor < 1) {
      reason = 'De gevraagde resolutie overschrijdt de grafische limiet.';
      if (canKeep) return rollback(reason);
    }
    for (let factor = maxFactor; factor > 0.001 && !chosen; factor *= 0.75) {
      const rw = Math.max(1, Math.floor(w * factor)), rh = Math.max(1, Math.floor(h * factor));
      for (const n of levels) {
        if (rw * rh * (n ? 4 + 8*n : 8) > 384 * 1024 * 1024) {
          reason = 'Minder MSAA om het videogeheugen te beperken.';
          continue;
        }
        if (this.target?.w === rw && this.target.h === rh && this.target.samples === n) {
          chosen = this.target;
          break;
        }
        chosen = allocate(gl, rw, rh, n);
        if (chosen) break;
        if (gl.isContextLost()) return null;
        reason = 'Geen beeldbuffer beschikbaar voor deze instelling.';
        if (canKeep) return rollback(reason);
      }
    }
    if (!chosen) throw new Error('Te weinig videogeheugen voor het circuit. Kies een lagere resolutie.');
    if (chosen !== this.target) {
      release(gl, this.target);
      this.target = chosen;
    }
    gl.bindFramebuffer(gl.FRAMEBUFFER, chosen.scene);
    return this.effective = { ...dims, renderWidth: chosen.w, renderHeight: chosen.h, msaa: chosen.samples, reason,
      actualScale: chosen.h / dims.baseHeight, supportedMSAA: this.samples };
  }

  resolve() {
    const gl = this.gl, t = this.target;
    if (t.samples) {
      gl.bindFramebuffer(gl.READ_FRAMEBUFFER, t.scene);
      gl.bindFramebuffer(gl.DRAW_FRAMEBUFFER, t.resolve);
      gl.blitFramebuffer(0,0,t.w,t.h,0,0,t.w,t.h,gl.COLOR_BUFFER_BIT,gl.NEAREST);
    }
    gl.bindFramebuffer(gl.FRAMEBUFFER, null);
    gl.bindTexture(gl.TEXTURE_2D, t.color);
  }

  dispose() {
    release(this.gl, this.target);
    this.target = null;
  }
}
