// The D3D view opens horizontally or vertically. DirectDraw coordinates, fonts and
// screen-space quads retain one isotropic scale relative to the original game mode.
export class HudLayout {
  constructor(w = 640, h = 480) {
    this.mode(w, h);
    this.resize(w, h);
  }

  mode(w, h) {
    this.width = w;
    this.height = h;
    if (this.outW) this.resize(this.outW, this.outH);
  }

  resize(w, h) {
    this.outW = w;
    this.outH = h;
    // 320x200 was a 4:3 video mode with non-square pixels.
    const aspect = this.width === 320 && this.height === 200 ? 4 / 3 : this.width / this.height;
    this.w = Math.min(w, h * aspect);
    this.h = Math.min(h, w / aspect);
    this.x = (w - this.w) * 0.5;
    this.y = (h - this.h) * 0.5;
    this.sx = this.w / this.width;
    this.sy = this.h / this.height;
    this.xr = w / this.w;
    this.yr = h / this.h;
  }

  // Convert normalized pointer coordinates back to the guest canvas, without
  // changing Win32 or guest values while a resize is in flight.
  toGame(nx, ny) {
    return { x: (nx * this.outW - this.x) / this.sx, y: (ny * this.outH - this.y) / this.sy };
  }

  // The actual world viewport in spel.dat starts below the 30-pixel course
  // strip and ends at the dashboard. Use the same offset for its clear rectangle.
  isWorld(vp) {
    return !vp || (vp.x === 0 && vp.width === this.width && vp.height >= this.height * 0.6);
  }

  anchorY(t, b) {
    if (t >= this.height * 0.79) return this.y * 2;
    if (b <= this.height * 0.09) return 0;
    return this.y;
  }

  viewport(vp) {
    if (!vp) return [0, 0, this.outW, this.outH];
    if (this.isWorld(vp)) {
      const t = Math.round(vp.y * this.sy);
      const b = Math.round((this.height - vp.y - vp.height) * this.sy);
      return [0, b, this.outW, this.outH - t - b];
    }
    const y = this.anchorY(vp.y, vp.y + vp.height);
    const l = Math.round(this.x + vp.x * this.sx);
    const t = Math.round(y + vp.y * this.sy);
    const r = Math.round(this.x + (vp.x + vp.width) * this.sx);
    const b = Math.round(y + (vp.y + vp.height) * this.sy);
    return [l, this.outH - b, r - l, b - t];
  }

  // Fit the logical 4:3 view inside the viewport. The extra space is available
  // to the world. The native clipping window is in projection units, y up.
  clip(vp, out) {
    const cw = vp?.clipW || 2, ch = vp?.clipH || 1.5;
    const cx = vp?.clipX ?? -1, cy = vp?.clipY ?? 0.75;
    const world = this.isWorld(vp);
    const x = world ? 1 / this.xr : 1;
    const y = world ? (vp?.height || this.height) * this.sy / this.viewport(vp)[3] : 1;
    out[0] = 2 * x / cw;
    out[1] = 2 * y / ch;
    out[2] = -(1 + 2 * cx / cw) * x;
    out[3] = (1 - 2 * cy / ch) * y;
    return out;
  }
}
