// Raw DDPIXELFORMAT channel masks are little-endian. The resulting byte stream
// is RGBA on the WebGL side, including any authored alpha or source color key.
function channel(mask, fallback) {
  mask >>>= 0;
  if (!mask) return () => fallback;
  const shift = 31 - Math.clz32(mask & -mask);
  const max = mask >>> shift;
  return n => Math.round(((n & mask) >>> shift) * 255 / max);
}

export function pixelRGBA(value, format, palette) {
  if (format.bits === 8) {
    const i = (value & 255) * 4;
    return palette ? [palette[i],palette[i + 1],palette[i + 2],255] : [value,value,value,255];
  }
  return [channel(format.r,0)(value),channel(format.g,0)(value),channel(format.b,0)(value),channel(format.a,255)(value)];
}

export function decodeSurface(raw, pitch, width, height, format, key = -1, palette = null) {
  const size = format.bits >> 3;
  const out = new Uint8Array(width * height * 4);
  const r = channel(format.r,0), g = channel(format.g,0);
  const b = channel(format.b,0), a = channel(format.a,255);
  const limit = size === 1 ? 255 : size === 2 ? 65535 : 0xffffffff;
  if (key !== -1) key = (key & limit) >>> 0;
  let j = 0;
  for (let y = 0; y < height; y++) {
    for (let i = y * pitch, end = i + width * size; i < end; i += size, j += 4) {
      let n = raw[i];
      if (size === 1) {
        if (n === key) continue;
        const p = n << 2;
        out[j] = palette ? palette[p] : n;
        out[j+1] = palette ? palette[p+1] : n;
        out[j+2] = palette ? palette[p+2] : n;
        out[j+3] = 255;
        continue;
      }
      n |= raw[i + 1] << 8;
      if (size >= 3) n |= raw[i + 2] << 16;
      if (size === 4) n = (n | raw[i + 3] << 24) >>> 0;
      if (n === key) continue;
      if (format.r === 0xf800 && format.g === 0x7e0 && format.b === 31) {
        // RGB565 expansion from RedCat Superkarts Recomp source/render/recorder.js.
        out[j] = ((n >>> 11) * 527 + 23) >> 6;
        out[j+1] = (((n >>> 5) & 63) * 259 + 33) >> 6;
        out[j+2] = ((n & 31) * 527 + 23) >> 6;
        out[j+3] = 255;
      } else {
        out[j] = r(n);
        out[j+1] = g(n);
        out[j+2] = b(n);
        out[j+3] = a(n);
      }
    }
  }
  return out;
}
