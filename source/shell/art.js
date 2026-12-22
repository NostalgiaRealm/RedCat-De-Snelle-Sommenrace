// RTTMenu 1.0.2.2. Decode raw BGR frames, Targa surfaces and packed letters.
// Retain native dimensions and orientation until final canvas scaling.
function surface(bytes, offset, width, height, stride, bottom, keyed, ink = null, rgb = false) {
  if (!width || !height || offset < 0 || offset + width * height * stride > bytes.length)
    throw Error('Onvolledige afbeelding in het RedCat-menu');
  const data = new Uint8ClampedArray(width * height * 4);
  for (let y = 0, q = 0; y < height; y++) {
    let p = offset + (bottom ? height - 1 - y : y) * width * stride;
    for (let x = 0; x < width; x++, p += stride, q += 4) {
      const b = bytes[p+(rgb?2:0)], g = bytes[p+1], r = bytes[p+(rgb?0:2)];
      if (keyed && r === 255 && b === 255 && !g) continue;
      data[q] = ink ? ink[0] : r;
      data[q + 1] = ink ? ink[1] : g;
      data[q + 2] = ink ? ink[2] : b;
      data[q + 3] = ink ? r : 255;
    }
  }
  return { width, height, data };
}

export function tga(bytes) {
  const d = new DataView(bytes.buffer, bytes.byteOffset, bytes.byteLength);
  if (bytes[2] !== 2 || bytes[1] || ![24,32].includes(bytes[16])) throw Error('Onbekend TGA-formaat');
  return surface(bytes, 18 + bytes[0], d.getUint16(12,true), d.getUint16(14,true),
    bytes[16]/8, !(bytes[17]&32), false);
}

export function sprite(bytes) {
  const d = new DataView(bytes.buffer, bytes.byteOffset, bytes.byteLength);
  return Object.assign(surface(bytes, 8, d.getUint16(0,true), d.getUint16(2,true), 3, false, true, null, true),
    { dx: d.getInt16(4,true), dy: d.getInt16(6,true) });
}

export function glyph(bytes, code, ink = null) {
  if (code > 255) return null;
  const d = new DataView(bytes.buffer, bytes.byteOffset, bytes.byteLength);
  const a = code * 8, offset = d.getInt32(a + 4,true);
  if (offset < 2056) return null;
  return surface(bytes, offset, d.getUint16(a,true), d.getUint16(a+2,true), 3, false, !ink, ink, true);
}

// Same offsets used by RTTMenu.dat 411cec and 4119a0. Read from the live PE.
export function readControls(m, table, count = 40) {
  const controls = [];
  for (let id=0; id<count; id++) {
    const a=table + id*28;
    const type=m.view.getInt32(a+8,true);
    if (type === -1) break;
    if (type !== 4) continue;
    const p=m.view.getUint32(a+12,true);
    controls.push({id,x:m.view.getInt32(a,true),y:m.view.getInt32(a+4,true),
      w:m.view.getUint32(p,true),h:m.view.getUint32(p+4,true)});
  }
  return controls;
}

export function clip(m, id) {
  const a=0x45d5a8 + 12*id;
  const n=m.view.getUint32(a,true), p=m.view.getUint32(a+8,true);
  if (id<0 || id>=165 || !n || n>501) throw Error('Onbekende RedCat-animatie ' + id);
  return Array.from({length:n}, (_,i) => m.view.getUint32(p+i*8+4,true)-1);
}

export function hoverMap(m, table, step = 9) {
  const ids = new Map();
  for (let a=table; a<table + 50*step; a+=step) {
    const id=m.view.getInt32(a,true);
    if (id < 0 || id>40) break;
    const anim=m.view.getInt32(a+4,true);
    if (anim>=0 && anim<163) ids.set(id,anim);
  }
  return ids;
}
