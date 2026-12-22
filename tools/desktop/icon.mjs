#!/usr/bin/env node
// Adapted from A2 Racer 4 (c8b10b437), tools/prepare-desktop-icons.mjs.
// Dutch RedCat.dat RT_ICON 1 and rrm.exe RT_ICON 3 have identical DIBs.
import { readFile, mkdir, writeFile } from 'node:fs/promises';
import { createHash } from 'node:crypto';
import { dirname, join, resolve } from 'node:path';
import { deflateSync } from 'node:zlib';
import { fileURLToPath } from 'node:url';

const root = fileURLToPath(new URL('../../', import.meta.url));
const file = join(root, 'original-game-decompiled/original/disc/RTTMenu/RedCat.dat');
const dib = (await readFile(file)).subarray(37024, 37024+2216);
const hash = data => createHash('sha256').update(data).digest('hex');
const requireValue = (condition, message) => {
  if (!condition) throw new Error(message);
};

function decodeOriginalIco(dib) {
  requireValue(dib.length >= 40, 'Expected the icon resource as a bare DIB.');
  const width = dib.readInt32LE(4), height = dib.readInt32LE(8) / 2;
  const directoryEntry = Buffer.alloc(16);
  directoryEntry[0] = width; directoryEntry[1] = height;
  directoryEntry.writeUInt16LE(1, 4); directoryEntry.writeUInt16LE(8, 6);
  requireValue(dib.length >= 40 && dib.readUInt32LE(0) === 40 &&
    dib.readInt32LE(4) === width && dib.readInt32LE(8) === height * 2 &&
    dib.readUInt16LE(12) === 1 && dib.readUInt16LE(14) === 8 &&
    dib.readUInt32LE(16) === 0,
  'Unsupported source icon: expected the shipped bottom-up, uncompressed 8-bit DIB.');
  const paletteSize = dib.readUInt32LE(32) || 256;
  requireValue(paletteSize <= 256, 'Invalid original icon palette size.');
  const colorOffset = 40 + paletteSize * 4;
  const colorStride = Math.ceil(width / 4) * 4;
  const maskStride = Math.ceil(width / 32) * 4;
  const maskOffset = colorOffset + colorStride * height;
  requireValue(dib.length === maskOffset + maskStride * height,
    'Original icon palette, color plane, or transparency mask is incomplete.');
  const rgba = Buffer.alloc(width * height * 4);
  let transparentPixels = 0;
  for (let y = 0; y < height; y++) {
    const originalY = height - 1 - y;
    for (let x = 0; x < width; x++) {
      const index = dib[colorOffset + originalY * colorStride + x];
      requireValue(index < paletteSize, 'Original icon references a missing palette color.');
      const p = 40 + index * 4, target = (y * width + x) * 4;
      const masked = (dib[maskOffset + originalY * maskStride + (x >> 3)] >> (7 - (x & 7))) & 1;
      // AND=1 with nonblack XOR would invert destination pixels. The shipped
      // icon does not use that operation; fail rather than invent an RGBA equivalent.
      requireValue(!masked || (dib[p] === 0 && dib[p + 1] === 0 && dib[p + 2] === 0),
        'Original icon uses a destination-inverting mask that RGBA cannot preserve.');
      rgba[target] = dib[p + 2];
      rgba[target + 1] = dib[p + 1];
      rgba[target + 2] = dib[p];
      rgba[target + 3] = masked ? 0 : 255;
      transparentPixels += masked;
    }
  }
  return {width, height, rgba, dib, directoryEntry, transparentPixels};
}

function nearest(original, size) {
  const rgba = Buffer.alloc(size * size * 4);
  for (let y = 0; y < size; y++) for (let x = 0; x < size; x++) {
    const sx = Math.min(original.width - 1, Math.floor((x + 0.5) * original.width / size));
    const sy = Math.min(original.height - 1, Math.floor((y + 0.5) * original.height / size));
    original.rgba.copy(rgba, (y * size + x) * 4, (sy * original.width + sx) * 4,
      (sy * original.width + sx) * 4 + 4);
  }
  return rgba;
}

const crcTable = Uint32Array.from({length: 256}, (_, n) => {
  for (let i = 0; i < 8; i++) n = (n >>> 1) ^ ((n & 1) ? 0xedb88320 : 0);
  return n >>> 0;
});
function chunk(type, bytes) {
  const name = Buffer.from(type, 'ascii');
  const out = Buffer.alloc(12 + bytes.length);
  out.writeUInt32BE(bytes.length, 0);
  name.copy(out, 4); bytes.copy(out, 8);
  let crc = 0xffffffff;
  for (const value of out.subarray(4, out.length - 4)) crc = crcTable[(crc ^ value) & 255] ^ (crc >>> 8);
  out.writeUInt32BE((crc ^ 0xffffffff) >>> 0, out.length - 4);
  return out;
}
function png(size, rgba) {
  const header = Buffer.alloc(13);
  header.writeUInt32BE(size, 0); header.writeUInt32BE(size, 4);
  header[8] = 8; header[9] = 6; // 8-bit RGBA, no interlacing.
  const rows = Buffer.alloc(size * (1 + size * 4));
  for (let y = 0; y < size; y++) rgba.copy(rows, y * (1 + size * 4) + 1, y * size * 4, (y + 1) * size * 4);
  return Buffer.concat([Buffer.from('89504e470d0a1a0a', 'hex'), chunk('IHDR', header),
    chunk('IDAT', deflateSync(rows, {level: 9})), chunk('IEND', Buffer.alloc(0))]);
}
function appleIcon(pngs) {
  // Modern ICNS PNG records; no iconutil, native executable, or platform API.
  const formats = [['ic08', 256], ['ic09', 512], ['ic10', 1024]];
  const records = formats.map(([type, size]) => {
    const image = pngs.get(size), header = Buffer.alloc(8);
    header.write(type, 0, 4, 'ascii'); header.writeUInt32BE(image.length + 8, 4);
    return Buffer.concat([header, image]);
  });
  const header = Buffer.alloc(8);
  header.write('icns', 0); header.writeUInt32BE(8 + records.reduce((sum, record) => sum + record.length, 0), 4);
  return {bytes: Buffer.concat([header, ...records]), formats};
}


requireValue(hash(dib) === 'fb59331599c2088b751d213bacc3608b6dacddab2026646ee4ff586967521240',
  'Expected the original RedCat.dat 1.0.2.2 icon');
const icon = decodeOriginalIco(dib);
const args = process.argv.slice(2);
const mac = args[0] === '--icns';
if (mac ? args.length !== 2 : args.length > 1)
  throw new Error('Usage: node tools/desktop/icon.mjs [--icns file.icns | file.png]');
const output = args.length ? resolve(args.at(-1)) : join(root, 'public/game/icon.png');
const data = mac
  ? appleIcon(new Map([256,512,1024].map(n => [n, png(n, nearest(icon, n))]))).bytes
  : png(icon.width, icon.rgba);
await mkdir(dirname(output), {recursive:true});
await writeFile(output, data);
console.log(output, data.length, hash(data));
