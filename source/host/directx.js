// DirectX 5 graphics bridge for RedCat Rekenen 2, spel.dat (NL 1.0.2.2).
// Adapted from A2 Racer 4 source/host/directx.js at c8b10b437.
// Native GUIDs: 004a1510 texture, 004a1550 D3D, 004a1560 surface, 004a1570 DD.
const S_OK = 0;
const IID = {
  // first dword of each GUID, enough to tell the requested interfaces apart
  IDirectDraw2: 0xB3A6F3E0,
  IDirect3D2: 0x6AAE1EC1,
  IDirectDrawSurface2: 0x57805885,
  IDirect3DTexture2: 0x93281502,
  IDirect3DRampDevice: 0xF2086B20,
};

function slots(count, entries) {
  const out = new Array(count).fill(null);
  for (const [off, name, n, fn] of entries) out[off / 4] = [name, n, fn];
  return out;
}

export function installDirectX(m, host) {
  const { u8, u16, u32, i32, f32 } = m;
  const heap = host.heap;
  const render = () => host.render;
  host.screen ??= { width: 640, height: 480, bits: 16 };
  const flip = () => {
    render()?.present();
    host.onFlip?.();
  };
  const addRef = (self) => ++self.refs;
  const release = (self) => {
    self.refs--;
    if (self.refs === 0 && self.onFree) self.onFree();
    return Math.max(self.refs, 0);
  };
  const noop = () => S_OK;

  // --- surfaces -----------------------------------------------------------------
  const RGB565 = { flags: 0x40, bits: 16, r: 0xF800, g: 0x07E0, b: 0x001F, a: 0 };
  const ARGB4444 = { flags: 0x41, bits: 16, r: 0x0F00, g: 0x00F0, b: 0x000F, a: 0xF000 };
  const PAL8 = { flags: 0x60, bits: 8, r: 0, g: 0, b: 0, a: 0 };
  const screenFormat = () => (host.screen.bits === 8 ? PAL8 : RGB565);
  const writePixelFormat = (p, f) => {
    u32[p >> 2] = 32;
    u32[(p + 4) >> 2] = f.flags;
    u32[(p + 8) >> 2] = 0;
    u32[(p + 12) >> 2] = f.bits;
    u32[(p + 16) >> 2] = f.r;
    u32[(p + 20) >> 2] = f.g;
    u32[(p + 24) >> 2] = f.b;
    u32[(p + 28) >> 2] = f.a;
  };
  const readPixelFormat = (p) => ({
    flags: u32[(p + 4) >> 2], bits: u32[(p + 12) >> 2],
    r: u32[(p + 16) >> 2], g: u32[(p + 20) >> 2], b: u32[(p + 24) >> 2], a: u32[(p + 28) >> 2],
  });

  class Surface {
    constructor(desc) {
      Object.assign(this, desc);
      this.ptr = 0;
      this.colorKey = -1;
      this.attached = [];
      this.textureId = -1;
      this.handle = 0;
      this.generation = 0;
    }

    memory() {
      if (!this.ptr) {
        this.pitch = (this.width * (this.format.bits >> 3) + 3) & ~3;
        this.ptr = heap.alloc(this.pitch * this.height, true);
      }
      return this.ptr;
    }

    free() {
      if (this.ptr) heap.release(this.ptr);
      this.ptr = 0;
      render()?.freeTexture(this);
      if (this.textureObj) m.objects.delete(this.textureObj.addr);
      for (const child of this.attached) release(child);
      this.attached.length = 0;
      if (this.palette) release(this.palette);
      if (this.handle) textureHandles.delete(this.handle);
    }
  }

  const SURFACE_VT = 'IDirectDrawSurface';
  const newSurface = (desc) => {
    const s = new Surface(desc);
    m.newObject(SURFACE_VT, s);
    s.onFree = () => {
      s.free();
      m.objects.delete(s.addr);
    };
    return s;
  };

  const createSurface = (dd, pDesc, pOut) => {
    const flags = u32[(pDesc + 4) >> 2];
    const caps = u32[(pDesc + 0x68) >> 2];
    const screen = host.screen;
    let width = flags & 4 ? u32[(pDesc + 0xC) >> 2] : screen.width;
    let height = flags & 2 ? u32[(pDesc + 8) >> 2] : screen.height;
    let format = screenFormat();
    if (flags & 0x1000) format = readPixelFormat(pDesc + 0x48);
    const isZ = (caps & 0x20000) !== 0;
    const isPrimary = (caps & 0x200) !== 0;
    if (caps & 0x10000000 && !(caps & 0x4000000)) {
      // A local-video-memory probe keeps allocating until it receives DDERR_OUTOFVIDEOMEMORY.
      host.probeTextures = (host.probeTextures || 0) + 1;
      if (host.probeTextures > 256 / (format.bits >> 3)) {
        host.probeTextures = 0;
        return 0x887600E1 | 0;  // DDERR_OUTOFVIDEOMEMORY
      }
    }
    const s = newSurface({ width, height, format, caps, isZ, isPrimary, backBuffer: false });
    if (isZ) s.format = { flags: 0x400, bits: 16, r: 0, g: 0xFFFF, b: 0, a: 0 };
    else if (caps & 0x2000 && !(caps & 0x1000) && !isPrimary) host.bufferScreen = s;
    if (isPrimary && flags & 0x20 && u32[(pDesc + 0x14) >> 2] > 0) {
      const back = newSurface({ width, height, format, caps: 0x2004, isZ: false, isPrimary: false, backBuffer: true });
      s.attached.push(back);
    }
    if (flags & 0x20000 && caps & 0x400000) {
      // Mip chain: the texture object walks it with GetAttachedSurface.
      const levels = u32[(pDesc + 0x18) >> 2];
      let cur = s;
      s.mipLevels = levels;
      for (let k = 1; k < levels; k++) {
        const w = Math.max(1, width >> k);
        const h = Math.max(1, height >> k);
        const lev = newSurface({ width: w, height: h, format, caps, isZ: false, isPrimary: false, backBuffer: false, mipOf: s, mipLevel: k });
        cur.attached.push(lev);
        cur = lev;
      }
    }
    u32[pOut >> 2] = s.addr;
    return S_OK;
  };


  const blt = (dst, pDstRect, srcAddr, pSrcRect, flags, pFx) => {
    const src = srcAddr ? m.objects.get(srcAddr) : null;
    const rect = (p, s) => (p
      ? { l: i32[p >> 2], t: i32[(p + 4) >> 2], r: i32[(p + 8) >> 2], b: i32[(p + 12) >> 2] }
      : { l: 0, t: 0, r: s.width, b: s.height });
    const dr = rect(pDstRect, dst);
    const isScreen = dst.isPrimary || dst.backBuffer || dst === host.bufferScreen;
    if (flags & 0x400) {
      const color = u32[(pFx + 0x50) >> 2];
      if (isScreen && render()) render().fillScreen(dst, dr, color);
      else softFill(dst, dr, color);
      return S_OK;
    }
    if (!src) return S_OK;
    const sr = rect(pSrcRect, src);
    if (isScreen && !render() && dst.isPrimary && (src.backBuffer || src === host.bufferScreen || src === host.device.target)) {
      flip();
      return S_OK;
    }
    if (isScreen && render()) {
      if (dst.isPrimary && (src.backBuffer || src === host.bufferScreen || src === host.device.target)) {
        // Non-flipping mode uses a Blt to the front surface at 00483849.
        flip();
      } else {
        // The dashboard code at 00450590 saves a 100x71 speedometer surface
        // by reading the background back from the 2D target after its first two
        // draws. Mirror those opaque blits before the GPU compositing pass.
        if (!dst.isPrimary && !(flags & 0x8000) && dst.format.bits === src.format.bits &&
            dr.l >= 0 && dr.t >= 0 && dr.r <= dst.width && dr.b <= dst.height) {
          softBlit(dst, dr, src, sr, flags);
        }
        render().blitToScreen(dst, dr, src, sr, flags);
        if (dst.isPrimary) render().present(false);
      }
      return S_OK;
    }
    softBlit(dst, dr, src, sr, flags);
    return S_OK;
  };
  const softFill = (dst, r, color) => {
    const p = dst.memory();
    const pitch = dst.pitch;
    for (let y = r.t; y < r.b; y++) {
      if (dst.format.bits === 8) u8.fill(color, p + y * pitch + r.l, p + y * pitch + r.r);
      else u16.fill(color, (p + y * pitch + r.l * 2) >> 1, (p + y * pitch + r.r * 2) >> 1);
    }
    dst.generation++;
  };
  const softBlit = (dst, dr, src, sr, flags) => {
    const dp = dst.memory();
    const sp = src.memory();
    const dw = dr.r - dr.l;
    const dh = dr.b - dr.t;
    const sw = sr.r - sr.l;
    const sh = sr.b - sr.t;
    if (dw <= 0 || dh <= 0 || sw <= 0 || sh <= 0) return;
    const keyed = (flags & 0x8000) !== 0;
    const key = src.colorKey & 0xFFFF;
    const size = src.format.bits >> 3;
    if (dw === sw && dh === sh && !keyed) {
      const bytes = dw * size;
      for (let y = 0; y < dh; y++) {
        const a = dp + (dr.t + y) * dst.pitch + dr.l * size;
        const b = sp + (sr.t + y) * src.pitch + sr.l * size;
        u8.copyWithin(a, b, b + bytes);
      }
    } else if (size === 1) {
      const keyByte = key & 0xFF;
      const stepX = Math.floor((sw * 65536) / dw);
      const stepY = Math.floor((sh * 65536) / dh);
      for (let y = 0; y < dh; y++) {
        const sy = sr.t + Math.floor(((stepY >> 1) + y * stepY) / 65536);
        const a = dp + (dr.t + y) * dst.pitch + dr.l;
        const b = sp + sy * src.pitch + sr.l;
        for (let x = 0; x < dw; x++) {
          const c = u8[b + Math.floor(((stepX >> 1) + x * stepX) / 65536)];
          if (!keyed || c !== keyByte) u8[a + x] = c;
        }
      }
    } else {
      for (let y = 0; y < dh; y++) {
        const sy = sr.t + Math.floor((y * sh) / dh);
        const a = (dp + (dr.t + y) * dst.pitch + dr.l * 2) >> 1;
        const b = (sp + sy * src.pitch + sr.l * 2) >> 1;
        for (let x = 0; x < dw; x++) {
          const c = u16[b + Math.floor((x * sw) / dw)];
          if (!keyed || c !== key) u16[a + x] = c;
        }
      }
    }
    dst.generation++;
  };

  m.defineInterface(SURFACE_VT, slots(36, [
    [0x00, 'QueryInterface', 2, (self, riid, pOut) => {
      const id = u32[riid >> 2];
      if (id === IID.IDirect3DTexture2) {
        // The texture interface is a separate object sharing the surface.
        let t = self.textureObj;
        if (!t) {
          t = { surface: self };
          m.newObject('IDirect3DTexture2', t);
          t.refs = 0;
          self.textureObj = t;
        }
        t.refs++;
        u32[pOut >> 2] = t.addr;
        return S_OK;
      }
      self.refs++;
      u32[pOut >> 2] = self.addr;
      return S_OK;
    }],
    [0x04, 'AddRef', 0, addRef],
    [0x08, 'Release', 0, release],
    [0x0C, 'AddAttachedSurface', 1, (self, a) => {
      const child = m.objects.get(a);
      if (!child) return 0x80070057 | 0;
      child.refs++;
      self.attached.push(child);
      return S_OK;
    }],
    [0x14, 'Blt', 5, blt],
    [0x1C, 'BltFast', 5, (self, x, y, src, rect, flags) => {
      const from = m.objects.get(src);
      const w = rect ? i32[(rect + 8) >> 2] - i32[rect >> 2] : from.width;
      const h = rect ? i32[(rect + 12) >> 2] - i32[(rect + 4) >> 2] : from.height;
      i32.set([x, y, x + w, y + h], scratch >> 2);
      return blt(self, scratch, src, rect, flags & 1 ? 0x8000 : 0, 0);
    }],
    [0x2C, 'Flip', 2, (self) => {
      flip();
      return S_OK;
    }],
    [0x30, 'GetAttachedSurface', 2, (self, pCaps, pOut) => {
      const want = u32[pCaps >> 2];
      const a = self.attached.find((s) => (want & 4 ? s.backBuffer : true));
      if (!a) return 0x887600FF | 0;
      a.refs++;
      u32[pOut >> 2] = a.addr;
      return S_OK;
    }],
    [0x44, 'GetDC', 1, (self, pDC) => {
      u32[pDC >> 2] = 0x3000;
      return S_OK;
    }],
    [0x54, 'GetPixelFormat', 1, (self, p) => {
      writePixelFormat(p, self.format);
      return S_OK;
    }],
    [0x58, 'GetSurfaceDesc', 1, (self, p) => {
      self.memory();
      u32[(p + 4) >> 2] = 0x100F;
      u32[(p + 8) >> 2] = self.height;
      u32[(p + 12) >> 2] = self.width;
      u32[(p + 16) >> 2] = self.pitch;
      u32[(p + 0x24) >> 2] = self.ptr;
      writePixelFormat(p + 0x48, self.format);
      u32[(p + 0x68) >> 2] = self.caps;
      return S_OK;
    }],
    [0x60, 'IsLost', 0, noop],
    [0x64, 'Lock', 4, (self, rect, p) => {
      const ptr = self.memory();
      u32[(p + 4) >> 2] = 0x100F;
      u32[(p + 8) >> 2] = self.height;
      u32[(p + 12) >> 2] = self.width;
      u32[(p + 16) >> 2] = self.pitch;
      u32[(p + 0x24) >> 2] = rect ? ptr + i32[(rect + 4) >> 2] * self.pitch + i32[rect >> 2] * (self.format.bits >> 3) : ptr;
      writePixelFormat(p + 0x48, self.format);
      u32[(p + 0x68) >> 2] = self.caps;
      self.locked = true;
      return S_OK;
    }],
    [0x68, 'ReleaseDC', 1, noop],
    [0x6C, 'Restore', 0, noop],
    [0x70, 'SetClipper', 1, noop],
    [0x74, 'SetColorKey', 2, (self, flags, p) => {
      self.colorKey = p ? u32[p >> 2] : -1;
      self.generation++;
      return S_OK;
    }],
    [0x7C, 'SetPalette', 1, (self, p) => {
      if (self.palette) release(self.palette);
      self.palette = m.objects.get(p);
      if (self.palette) self.palette.refs++;
      self.generation++;
      return S_OK;
    }],
    [0x80, 'Unlock', 1, (self) => {
      self.generation++;
      self.locked = false;
      if (self.isPrimary || self.backBuffer || self === host.bufferScreen) render()?.unlockScreen(self);
      return S_OK;
    }],
  ]));

  const scratch = m.lowAlloc(0x6c);
  const driver = m.lowAlloc(128);
  m.writeCStr(driver, 'Primary Display Driver');
  m.writeCStr(driver + 64, 'display');
  const capsScratch = m.lowAlloc(0x400);
  const modeDesc = (p, width, height, format) => {
    u8.fill(0, p, p + 0x6c);
    u32[p >> 2] = 0x6c;
    u32[(p + 4) >> 2] = 0x100e;
    u32[(p + 8) >> 2] = height;
    u32[(p + 12) >> 2] = width;
    u32[(p + 16) >> 2] = (width * (format.bits >> 3) + 3) & ~3;
    writePixelFormat(p + 0x48, format);
  };
  const deviceCaps = (p, hardware) => {
    if (!p) return;
    const bytes = Math.min(0xfc, u32[p >> 2]);
    u8.fill(0, p + 4, p + bytes);
    if (!hardware || bytes < 0xb0) return;
    u32[(p + 4) >> 2] = 0x7fff;
    u32[(p + 8) >> 2] = 2;  // RGB
    u32[(p + 12) >> 2] = 0x1ff;
    u32[(p + 0x74) >> 2] = 0x1fff;
    u32[(p + 0x78) >> 2] = 0x1fff;
    u32[(p + 0x7c) >> 2] = 0xff;
    u32[(p + 0x80) >> 2] = 0x7;
  };

  m.defineInterface('IDirectDrawPalette', slots(7, [
    [0x08, 'Release', 0, release],
    [0x10, 'GetEntries', 4, (self, flags, base, n, p) => {
      u8.copyWithin(p, self.ptr + base * 4, self.ptr + (base + n) * 4);
      return S_OK;
    }],
    [0x18, 'SetEntries', 4, (self, flags, base, n, p) => {
      u8.copyWithin(self.ptr + base * 4, p, p + n * 4);
      self.generation++;
      render()?.setPalette(u8.subarray(self.ptr, self.ptr + 1024));
      return S_OK;
    }],
  ]));

  // --- DirectDraw --------------------------------------------------------------------
  const ddBase = [
    [0x00, 'QueryInterface', 2, (self, riid, pOut) => {
      const id = u32[riid >> 2];
      if (id === IID.IDirect3D2) {
        u32[pOut >> 2] = host.d3d.addr;
        return S_OK;
      }
      if (id === IID.IDirectDraw2) {
        u32[pOut >> 2] = host.dd2.addr;
        return S_OK;
      }
      return 0x80004002 | 0;
    }],
    [0x04, 'AddRef', 0, addRef],
    [0x08, 'Release', 0, release],
    [0x14, 'CreatePalette', 4, (self, flags, entries, pOut) => {
      const pal = { ptr: heap.alloc(1024, true), generation: 1 };
      pal.onFree = () => { heap.release(pal.ptr); m.objects.delete(pal.addr); };
      u8.copyWithin(pal.ptr, entries, entries + 1024);
      m.newObject('IDirectDrawPalette', pal);
      host.palette = pal;
      u32[pOut >> 2] = pal.addr;
      return S_OK;
    }],
    [0x18, 'CreateSurface', 3, createSurface],
    [0x20, 'EnumDisplayModes', 4, (self, flags, filter, ctx, cb) => {
      // The native callback 0048acd0 marks its exact match in the table at 004c4d70.
      for (const format of [RGB565, PAL8]) {
        for (const [w, h] of [[320,200],[320,240],[640,400],[640,480],[800,600],[1024,768]]) {
          modeDesc(scratch, w, h, format);
          if (!m.call(cb, [scratch, ctx])) return S_OK;
        }
      }
      return S_OK;
    }],
    [0x30, 'GetDisplayMode', 1, (self, p) => {
      modeDesc(p, host.screen.width, host.screen.height, screenFormat());
      return S_OK;
    }],
    [0x4C, 'RestoreDisplayMode', 0, noop],
    [0x50, 'SetCooperativeLevel', 2, noop],
  ];
  m.defineInterface('IDirectDraw', slots(24, [
    ...ddBase,
    [0x54, 'SetDisplayMode', 3, (self, w, h) => {
      host.screen.width = w;
      host.screen.height = h;
      return S_OK;
    }],
  ]));
  m.defineInterface('IDirectDraw2', slots(24, [
    ...ddBase,
    [0x54, 'SetDisplayMode', 5, (self, w, h, bits) => {
      host.screen.width = w;
      host.screen.height = h;
      host.screen.bits = bits;
      render()?.setMode(w, h);
      return S_OK;
    }],
    [0x58, 'WaitForVerticalBlank', 2, noop],
  ]));
  host.dd = {};
  m.newObject('IDirectDraw', host.dd);
  host.dd2 = {};
  m.newObject('IDirectDraw2', host.dd2);

  m.api('DDRAW.DLL!DirectDrawEnumerateA', 2, (cb, ctx) => {
    m.call(cb, [0, driver, driver + 64, ctx]);
    return S_OK;
  });
  m.api('DDRAW.DLL!DirectDrawCreate', 3, (guid, pOut) => {
    u32[pOut >> 2] = host.dd.addr;
    return S_OK;
  });

  // --- Direct3D ---------------------------------------------------------------------
  const textureHandles = new Map();
  let nextTexHandle = 1;
  const materialHandles = new Map();
  host.materialHandles = materialHandles;
  let nextMatHandle = 1;

  m.defineInterface('IDirect3DTexture2', slots(6, [
    [0x04, 'AddRef', 0, addRef],
    [0x08, 'Release', 0, (self) => {
      self.refs--;
      return Math.max(self.refs, 0);
    }],
    [0x0C, 'GetHandle', 2, (self, dev, pOut) => {
      const s = self.surface;
      if (!s.handle) {
        s.handle = nextTexHandle++;
        textureHandles.set(s.handle, s);
      }
      u32[pOut >> 2] = s.handle;
      return S_OK;
    }],
    [0x14, 'Load', 1, (self, srcTex) => {
      const dst = self.surface;
      const src = m.objects.get(srcTex).surface;
      dst.width = src.width;
      dst.height = src.height;
      dst.format = src.format;
      dst.source = src;
      dst.colorKeySource = src;
      dst.generation++;
      if (render()) render().loadTexture(dst, src);
      return S_OK;
    }],
  ]));

  m.defineInterface('IDirect3DMaterial2', slots(6, [
    [0x08, 'Release', 0, release],
    [0x0C, 'SetMaterial', 1, (self, p) => {
      self.diffuse = [f32[(p + 4) >> 2], f32[(p + 8) >> 2], f32[(p + 12) >> 2], f32[(p + 16) >> 2]];
      self.ambient = [f32[(p + 20) >> 2], f32[(p + 24) >> 2], f32[(p + 28) >> 2], f32[(p + 32) >> 2]];
      return S_OK;
    }],
    [0x14, 'GetHandle', 2, (self, dev, pOut) => {
      if (!self.handle) {
        self.handle = nextMatHandle++;
        materialHandles.set(self.handle, self);
      }
      u32[pOut >> 2] = self.handle;
      return S_OK;
    }],
  ]));

  const readViewport2 = (p) => ({
    x: u32[(p + 4) >> 2], y: u32[(p + 8) >> 2], width: u32[(p + 12) >> 2], height: u32[(p + 16) >> 2],
    clipX: f32[(p + 20) >> 2], clipY: f32[(p + 24) >> 2], clipW: f32[(p + 28) >> 2], clipH: f32[(p + 32) >> 2],
    minZ: f32[(p + 36) >> 2], maxZ: f32[(p + 40) >> 2],
  });
  m.defineInterface('IDirect3DViewport2', slots(18, [
    [0x08, 'Release', 0, release],
    [0x20, 'SetBackground', 1, (self, handle) => {
      const mat = materialHandles.get(handle);
      if (mat && mat.diffuse && render()) render().setBackground(mat.diffuse);
      return S_OK;
    }],
    [0x30, 'Clear', 3, (self, n, rects, flags) => {
      if (render()) render().clear(flags);
      return S_OK;
    }],
    [0x44, 'SetViewport2', 1, (self, p) => {
      self.vp = readViewport2(p);
      if (render()) render().setViewport(self.vp);
      return S_OK;
    }],
  ]));

  const device = { };
  m.defineInterface('IDirect3DDevice2', slots(34, [
    [0x08, 'Release', 0, release],
    [0x0C, 'GetCaps', 2, (self, hw, hel) => {
      deviceCaps(hw, !device.ramp);
      deviceCaps(hel, device.ramp);
      return S_OK;
    }],
    [0x18, 'AddViewport', 1, noop],
    [0x24, 'EnumTextureFormats', 2, (self, cb, ctx) => {
      const p = scratch;
      for (const fmt of device.ramp ? [PAL8] : [RGB565, ARGB4444]) {
        u8.fill(0, p, p + 0x6c);
        u32[p >> 2] = 0x6c;
        u32[(p + 4) >> 2] = 0x1000;
        u32[(p + 0x68) >> 2] = 0x1000;
        writePixelFormat(p + 0x48, fmt);
        if (!m.call(cb, [p, ctx])) break;
      }
      return S_OK;
    }],
    [0x28, 'BeginScene', 0, () => {
      if (render()) render().beginScene();
      return S_OK;
    }],
    [0x2C, 'EndScene', 0, () => {
      if (render()) render().endScene();
      return S_OK;
    }],
    [0x34, 'SetCurrentViewport', 1, (self, ptr) => {
      const vp = m.objects.get(ptr)?.vp;
      if (vp) render()?.setViewport(vp);
      return S_OK;
    }],
    [0x5C, 'SetRenderState', 2, (self, state, value) => {
      if (state === 1) {
        // Texture handle: resolved here so the renderer sees the surface.
        host.renderState.texture = value ? textureHandles.get(value) || null : null;
      }
      if (render()) render().setRenderState(state, value);
      return S_OK;
    }],
    [0x64, 'SetLightState', 2, (self, state, value) => {
      if (render()) render().setLightState(state, value);
      return S_OK;
    }],
    [0x68, 'SetTransform', 2, (self, type, p) => {
      if (render()) render().setTransform(type, p);
      return S_OK;
    }],
    [0x74, 'DrawPrimitive', 5, (self, prim, vtype, verts, count) => {
      if (render()) render().drawPrimitive(prim, vtype, verts, count);
      return S_OK;
    }],
    [0x78, 'DrawIndexedPrimitive', 7, (self, prim, vtype, verts, nverts, indices, nindices) => {
      if (render()) render().drawIndexed(prim, vtype, verts, nverts, indices, nindices);
      return S_OK;
    }],
  ]));
  host.device = device;
  host.renderState = { texture: null };

  m.defineInterface('IDirect3D2', slots(9, [
    [0x08, 'Release', 0, release],
    [0x0C, 'EnumDevices', 2, (self, cb, ctx) => {
      const hw = capsScratch, hel = hw + 0x200;
      u32[hw >> 2] = u32[hel >> 2] = 0xfc;
      deviceCaps(hw, true);
      deviceCaps(hel, false);
      m.call(cb, [0x4a1540, driver, driver + 64, hw, hel, ctx]);
      return S_OK;
    }],
    [0x14, 'CreateMaterial', 2, (self, pOut) => {
      const mat = {};
      m.newObject('IDirect3DMaterial2', mat);
      u32[pOut >> 2] = mat.addr;
      return S_OK;
    }],
    [0x18, 'CreateViewport', 2, (self, pOut) => {
      const v = {};
      m.newObject('IDirect3DViewport2', v);
      u32[pOut >> 2] = v.addr;
      return S_OK;
    }],
    [0x20, 'CreateDevice', 3, (self, guid, surf, pOut) => {
      if (!device.addr) m.newObject('IDirect3DDevice2', device);
      device.target = m.objects.get(surf);
      device.ramp = u32[guid >> 2] === IID.IDirect3DRampDevice;
      render()?.setIndexed(device.ramp, host.screen);
      u32[pOut >> 2] = device.addr;
      return S_OK;
    }],
  ]));
  host.d3d = {};
  m.newObject('IDirect3D2', host.d3d);
}
