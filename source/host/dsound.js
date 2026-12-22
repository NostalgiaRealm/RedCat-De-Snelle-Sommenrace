// DirectSound buffer services derived from the A2 Racer 4 adapter.
const S_OK = 0;
function slots(count, entries) {
  const out = new Array(count).fill(null);
  for (const [off, name, n, fn] of entries) out[off / 4] = [name, n, fn];
  return out;
}

export function installSound(m, host) {
  const { u8, u16, u32, i32, f32 } = m;
  const heap = host.heap;
  const render = () => host.render;
  const audio = () => host.sounds;
  const addRef = (self) => ++self.refs;
  const release = (self) => {
    self.refs--;
    if (self.refs <= 0 && self.onFree) self.onFree();
    return Math.max(self.refs, 0);
  };
  const noop = () => S_OK;
  // --- DirectSound -----------------------------------------------------------------------
  // A buffer never changes after its one Lock/Unlock on load, no streaming: win32-surface C3.
  const bufVt = 'IDirectSoundBuffer';
  m.defineInterface(bufVt, slots(21, [
    [0x08, 'Release', 0, (self) => {
      const r = release(self);
      if (r === 0 && self.ptr && !self.dup) heap.release(self.ptr);
      if (r === 0 && audio()) audio().releaseBuffer(self);
      if (r === 0) m.objects.delete(self.addr);
      return r;
    }],
    [0x20, 'GetFrequency', 1, (self, p) => {
      u32[p >> 2] = self.frequency;
      return S_OK;
    }],
    [0x24, 'GetStatus', 1, (self, p) => {
      u32[p >> 2] = audio() && audio().isPlaying(self) ? 1 : 0;
      return S_OK;
    }],
    [0x2C, 'Lock', 7, (self, off, size, p1, n1, p2, n2) => {
      if (!self.ptr) self.ptr = heap.alloc(self.size);
      u32[p1 >> 2] = self.ptr + off;
      u32[n1 >> 2] = size;
      if (p2) u32[p2 >> 2] = 0;
      if (n2) u32[n2 >> 2] = 0;
      return S_OK;
    }],
    [0x30, 'Play', 3, (self, r, pr, flags) => {
      if (audio() && !self.primary) audio().play(self, (flags & 1) !== 0);
      return S_OK;
    }],
    [0x34, 'SetCurrentPosition', 1, (self, pos) => {
      if (audio() && !self.primary) audio().setPosition(self, pos);
      return S_OK;
    }],
    [0x38, 'SetFormat', 1, noop],
    [0x3C, 'SetVolume', 1, (self, v) => {
      self.volume = v | 0;
      if (audio() && !self.primary) audio().setVolume(self, self.volume);
      return S_OK;
    }],
    [0x40, 'SetPan', 1, (self, v) => {
      self.pan = v | 0;
      if (audio() && !self.primary) audio().setPan(self, self.pan);
      return S_OK;
    }],
    [0x44, 'SetFrequency', 1, (self, v) => {
      self.frequency = v || self.baseFrequency;
      if (audio() && !self.primary) audio().setFrequency(self, self.frequency);
      return S_OK;
    }],
    [0x48, 'Stop', 0, (self) => {
      if (audio() && !self.primary) audio().stop(self);
      return S_OK;
    }],
    [0x4C, 'Unlock', 4, (self) => {
      if (audio() && !self.primary) audio().bufferFilled(self);
      return S_OK;
    }],
  ]));
  m.defineInterface('IDirectSound', slots(11, [
    [0x08, 'Release', 0, release],
    [0x0C, 'CreateSoundBuffer', 3, (self, pDesc, pOut) => {
      const flags = u32[(pDesc + 4) >> 2];
      const b = { primary: (flags & 1) !== 0, ptr: 0, volume: 0, pan: 0 };
      if (!b.primary) {
        b.size = u32[(pDesc + 8) >> 2];
        const fmt = u32[(pDesc + 16) >> 2];
        b.channels = u16[(fmt + 2) >> 1];
        b.baseFrequency = u32[(fmt + 4) >> 2];
        b.frequency = b.baseFrequency;
        b.bits = u16[(fmt + 14) >> 1];
      }
      m.newObject(bufVt, b);
      u32[pOut >> 2] = b.addr;
      return S_OK;
    }],
    [0x14, 'DuplicateSoundBuffer', 2, (self, src, pOut) => {
      const s = m.objects.get(src);
      const b = { ...s, dup: true, volume: s.volume, pan: s.pan, source: s.source || s };
      delete b.addr;
      m.newObject(bufVt, b);
      if (audio()) audio().duplicate(b, s);
      u32[pOut >> 2] = b.addr;
      return S_OK;
    }],
    [0x18, 'SetCooperativeLevel', 2, noop],
  ]));
  host.dsound = {};
  m.newObject('IDirectSound', host.dsound);
  m.api('DSOUND.DLL!DirectSoundEnumerateA', 2, () => S_OK);
  m.api('DSOUND.DLL!DirectSoundCreate', 3, (guid, pOut) => {
    u32[pOut >> 2] = host.dsound.addr;
    return S_OK;
  });
}
