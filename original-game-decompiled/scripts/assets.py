#!/usr/bin/env python3
"""Index Sommenrace 1.0.2.2 media, models, authored tracks and sound bindings.

Adapted from Nostalgia Realm's Davilex racing tools rc_extract.py,
A2 Racer 4 (c8b10b437) scripts/formats/{d3d_check,track_dump}.py and
RedCat SuperKarts (eb1c3463) tools/inventory_gameplay.py. See docs/assets.md.
No PC installation is required. Originals are read only.
"""
import argparse
import csv
import hashlib
import io
import json
import re
import struct
import subprocess
import wave
from collections import Counter, defaultdict
from pathlib import Path
from PIL import Image
import pefile


def check(ok, *message):
    if not ok:
        raise ValueError(message)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def write_table(out, name, rows):
    with (out / (name + '.csv')).open('w', encoding='utf-8', newline='') as f:
        csv.writer(f, lineterminator='\n').writerows(rows)


def integer(data, p=0):
    return struct.unpack_from('<i', data, p)[0]


def names(s):
    return [x.strip() for x in s.split(',')]


def ids(rows):
    return ' '.join(map(str, rows))


def basename(s):
    return s.replace('\\', '/').rsplit('/', 1)[-1].lower()


def parse_ini(path):
    # Preserve case, duplicate keys, semicolon-separated arrays and original line numbers.
    section = ''
    for i, line in enumerate(path.read_bytes().decode('cp1252', 'replace').splitlines(), 1):
        line = line.strip()
        if not line or line.startswith((';', '//')):
            continue
        if line.startswith('['):
            section = line[1:].split(']')[0].strip()
        elif '=' in line:
            key, value = line.split('=', 1)
            yield section, i, key.strip(), value.strip()


def fields(path, section):
    return {key.lower(): value.split(';')[0].strip() for sec, _, key, value in parse_ini(path)
            if sec.lower() == section.lower()}


def audio(blob):
    with wave.open(io.BytesIO(blob)) as wav:
        n, w, hz, frames = wav.getparams()[:4]
        payload = wav.readframes(frames)
        check(len(payload) == n * w * frames, 'truncated WAV')
    return n, w * 8, hz, frames, sha(payload)


def model(blob):
    v = integer(blob)
    if v < 0:
        check(v == -1, 'model version', v)
        start, stride, count, triangles = 12, 49, integer(blob, 4), integer(blob, 8)
    else:
        start, stride, count, triangles = 8, 33, v, integer(blob, 4)
    p = start + stride * count
    check(p + 9 * triangles == len(blob), 'model length')
    maximum = max((max(t) for t in struct.iter_unpack('<3H3x', blob[p:])), default=-1)
    check(maximum < count, 'model index')
    return start, stride, count, p, triangles, maximum


def font(blob, depth):
    # Indexed by byte value. Gaps between glyphs are real, especially the slider fonts.
    glyphs = []
    for code in range(256):
        w, h, start = struct.unpack_from('<HHi', blob, code * 8)
        if start != -1:
            glyphs.append((start, code, w, h))
    glyphs.sort()
    check(glyphs[0][0] == 2056, 'font header')
    for (p, code, w, h), (end, *_) in zip(glyphs, glyphs[1:] + [(len(blob),)]):
        size = w * h * depth
        check(end >= p + size, 'overlapping glyphs', p, code)
        yield code, w, h, p, size, end - p - size, sha(blob[p:p+size])


def read_archive(folder, stem, named):
    files = {f.name.lower(): f for f in folder.iterdir()}
    ind, img = [files[stem + '.' + ext].read_bytes() for ext in ('ind', 'img')]
    n, = struct.unpack_from('<H', ind)
    stride = 24 if named else 4
    check(len(ind) == 2 + n * stride, 'index length', stem)
    if not named:
        check(ind[:2] == img[:2], 'frame count', stem)
    offsets = [struct.unpack_from('<I', ind, 2 + (i + 1) * stride - 4)[0] for i in range(n)]
    check(offsets[0] == (0 if named else 2), 'header mismatch', stem)
    offsets.append(len(img))
    h = hashlib.sha256(img[:offsets[0]])
    for i, (start, end) in enumerate(zip(offsets, offsets[1:])):
        check(0 <= start < end <= len(img), 'unordered index', stem, i)
        p = 2 + i * stride
        raw = ind[p:p+20] if named else b''
        name = raw.partition(b'\0')[0].decode('latin1')
        blob = img[start:end]
        h.update(blob)
        yield i, p, raw.hex(), name, start, blob
    check(h.hexdigest() == sha(img), 'reassembly', stem)


def normalized_pcm(data):
    # FLAC (6) originates in an unsigned 8-bit stereo recording.
    return subprocess.run(['ffmpeg', '-v', 'error', '-threads', '1', '-i', 'pipe:0',
                           '-map', '0:a:0', '-f', 's16le', 'pipe:1'], check=True,
                          input=data, stdout=subprocess.PIPE).stdout


def media(disc, out, expand, soundtrack):
    summary, indices = {}, {}
    same_names = defaultdict(list)
    manifest = [('archive', 'index', 'IND_offset', 'name_hex', 'name', 'IMG_offset', 'bytes', 'sha256')]
    pictures = [('archive', 'index', 'name', 'format', 'width', 'height', 'mode', 'rgba_sha256')]
    models = [('index', 'name', 'vertices_offset', 'stride', 'vertices', 'triangles_offset', 'triangles', 'max_index')]
    audio_rows = [('archive', 'index', 'name', 'channels', 'bits', 'Hz', 'frames', 'pcm_sha256')]
    glyphs = [('archive', 'index', 'name', 'bytes_per_pixel', 'extra_header_hex', 'byte', 'width',
               'height', 'offset', 'bytes', 'gap_after', 'glyph_sha256')]
    frames = [('archive', 'index', 'width', 'height', 'x', 'y', 'bytes_per_pixel', 'pixels_sha256')]
    cues = [('index', 'name', 'channels', 'Hz', 'frames', 'pcm_s16le_sha256')]
    soundtrack_matches = []
    for folder, stem, named, depth in [('RRRData', 'rcs', True, 1), ('RRRData', 'rc', False, 1),
                                       ('RTTMenu', 'rcmfiles', True, 3), ('RTTMenu', 'rcmanim', False, 3)]:
        index = indices[stem] = defaultdict(list)
        counts, total = Counter(), 0
        if expand:
            (expand / stem).mkdir(parents=True, exist_ok=True)
        for i, pos, raw, name, start, blob in read_archive(disc / folder, stem, named):
            manifest.append((stem, i, pos, raw, name, start, len(blob), sha(blob)))
            total += len(blob)
            suffix = Path(name).suffix.lower() if named else '.frame'
            counts[suffix] += 1
            if expand:
                safe = re.sub(r'[^A-Za-z0-9._-]', '_', name or 'frame.bin')
                path = expand / stem / f'{i:04d}-{safe}'
                path.write_bytes(blob)
                check(path.read_bytes() == blob, 'changed member', stem, i)
            if not named:
                w, h, x, y = struct.unpack_from('<HHhh', blob)
                check(len(blob) == 8 + w * h * depth, 'frame length', i)
                frames.append((stem, i, w, h, x, y, depth, sha(blob[8:])))
                continue
            index[name.lower()].append(i)
            same_names[stem, name.lower()].append((i, sha(blob)))
            if suffix == '.d3d':
                models.append((i, name, *model(blob)))
            elif suffix == '.fnt':
                for g in font(blob, depth):
                    glyphs.append((stem, i, name, depth, blob[2048:2056].hex(), *g))
            elif suffix == '.wav':
                wav = audio(blob)
                audio_rows.append((stem, i, name, *wav))
                if name.lower() in ('bos1.wav', 'strand2.wav', 'strand1.wav', 'bosbeat2.wav', 'ijs1.wav', 'bos2.wav'):
                    norm = normalized_pcm(blob)
                    check(len(norm) == wav[0] * 2 * wav[3] and any(norm), name, 'invalid music')
                    cues.append((i, name, wav[0], wav[2], wav[3], sha(norm)))
            elif suffix in ('.pcx', '.tga', '.pcl'):
                with Image.open(io.BytesIO(blob)) as img:
                    pixels = img.convert('RGBA').tobytes()
                    pictures.append((stem, i, name, img.format, *img.size, img.mode, sha(pixels)))
            else:
                raise ValueError(name)
        summary[stem] = {'members': sum(counts.values()), 'payload_bytes': total, 'types': dict(counts)}
    if soundtrack:
        for path in sorted(soundtrack.rglob('*.flac')):
            raw = path.read_bytes()
            h = sha(normalized_pcm(raw))
            match = [row for row in cues if row[-1] == h]
            check(len(match) == 1, 'FLAC mismatch', path.name)
            soundtrack_matches.append((path.name, sha(raw), *match[0]))
        check(len({row[-1] for row in soundtrack_matches}) == len(cues)-1 == len(soundtrack_matches) == 6, 'track count')
        write_table(out, 'soundtrack', [('reference', 'flac_sha256', *cues[0]), *soundtrack_matches])
    audio_rows.append(('disc', '', 'RCTHEME.WAV', *audio((disc / 'RCTHEME.WAV').read_bytes())))
    duplicates = [('archive', 'lower_name', 'indices', 'different_payloads')]
    for (arc, name), group in same_names.items():
        if len(group) > 1:
            duplicates.append((arc, name, ids(i for i, _ in group), len(set(h for _, h in group))))
    for name, rows in [('members', manifest), ('pictures', pictures), ('models', models), ('glyphs', glyphs),
                       ('frames', frames), ('audio', audio_rows), ('music', cues), ('duplicates', duplicates)]:
        write_table(out, name, rows)
    return summary, indices


def movies(disc, out):
    result = {}
    for folder, filename in [('RRRData', 'intro'), ('RTTMenu', 'Shelltro')]:
        for ext in ('avi', 'mov'):
            name = f'{folder}/{filename}.{ext}'
            path = disc / name
            info = json.loads(subprocess.check_output([
                'ffprobe', '-v', 'error', '-threads', '1', '-of', 'json', '-show_entries',
                'stream=codec_name,codec_tag_string,pix_fmt,width,height,r_frame_rate,nb_frames,duration,channels,sample_rate',
                str(path)]))
            info.update(bytes=path.stat().st_size, sha256=sha(path.read_bytes()))
            for stream, output in [('v', ['-frames:v', '1', '-pix_fmt', 'rgb24', '-f', 'rawvideo']),
                                   ('a', ['-t', '1', '-f', 's16le'])]:
                sample = subprocess.check_output(['ffmpeg', '-v', 'error', '-threads', '1', '-i', str(path),
                                                  '-map', '0:'+stream+':0', '-threads', '1', *output, 'pipe:1'])
                check(sample, 'empty movie sample', name, stream)
                info[stream+'_sample'] = {'bytes': len(sample), 'sha256': sha(sample)}
            result[name] = info
    (out / 'movies.json').write_text(json.dumps(result, indent=2)+'\n', encoding='utf-8')


def track(data, track_id, out, index):
    tag = 'etappe' + str(track_id)
    files = {f.suffix[1:]: f for f in data.iterdir() if f.stem.lower() == tag}
    ini = files['ini']
    joined = {sec: fields(ini, sec) for sec in ['objects', 'objecttypes', 'pathtypes', 'sounds', 'triggers']}
    by_name = defaultdict(list)
    for key, value in joined['objects'].items():
        if key.isdigit():
            obj = names(value)
            by_name[obj[4].lower()].append((key, obj))
    definitions = sum(map(len, by_name.values()))
    check(int(joined['objects']['count']) == definitions, tag, 'object definitions')
    cmp, dmp, omp, pmp, rmp, pth = [files[ext].read_bytes() for ext in ['cmp', 'dmp', 'omp', 'pmp', 'rmp', 'pth']]
    rails, waypoints, objects = integer(cmp), integer(dmp), integer(omp)
    check(len(cmp) == 4 + rails * 24 and len(dmp) == 4 + waypoints * 36, tag, 'fixed records')
    check(integer(rmp) == integer(pth) == -1, tag, 'versions')
    n = integer(pmp)
    check(integer(rmp, 8) == n, tag, 'chunk counts')

    # Verify both partitions and keep the three index sequences in their original order.
    lookup, triggers = [{}, {}], defaultdict(list)
    chunk_rows = [('chunk', 'pmp_offset', 'x', 'y', 'z', 'field3', 'field4', 'trigger0', 'trigger1', 'cmp', 'dmp_0', 'dmp_1',
                   'rmp_offset', 'plane_count0', 'plane_count1', 'plane_count2', 'plane_count3')]
    p, q, counts = 4, 12, [0]*4
    indices = Counter()
    for chunk in range(n):
        begin, geom = p, q
        pos = struct.unpack_from('<3f2i', pmp, p)
        labels = [joined['triggers'][str(v)] for v in pos[3:]]
        for number, name in zip(pos[3:], labels):
            if number:
                triggers[name].append(chunk)
        p += 20
        lists = []
        for j in range(3):
            count = integer(pmp, p)
            p += 4
            values = struct.unpack_from(f'<{count}i', pmp, p)
            p += 4 * count
            for key in values:
                dest = lookup[int(j > 0)]
                check(key not in dest, 'duplicate partition member', tag, chunk, j, key)
                dest[key] = chunk
            lists.append(ids(values))
        planes = []
        for j in range(4):
            count = integer(rmp, q)
            q += 4
            planes.append(count)
            counts[j] += count
            for _ in range(count):
                order = struct.unpack_from('<6i', rmp, q+96)
                check(min(order) >= 0 and max(order) < 4, tag, 'plane index')
                indices[order] += 1
                q += 120
        chunk_rows.append((chunk, begin, *pos, *labels, *lists, geom, *planes))
    check(p == len(pmp) and q == len(rmp), tag, 'geometry size')
    for partition, size in zip(lookup, [rails, waypoints]):
        check(set(partition) == set(range(size)), tag, 'incomplete partition')
    write_table(out, tag+'-chunks', chunk_rows)
    rail_rows = [('id', 'offset', 'chunk', 'x', 'y', 'z', 'dx', 'dy', 'dz')]
    for i, values in enumerate(struct.iter_unpack('<6f', cmp[4:])):
        rail_rows.append((i, i*24+4, lookup[0][i], *values))
    write_table(out, tag+'-rails', rail_rows)
    waypoint_rows = [('id', 'offset', 'chunk', 'type', 'field1', 'x', 'y', 'z', 'link0', 'link1', 'link2', 'link3')]
    for i, values in enumerate(struct.iter_unpack('<ii3f4i', dmp[4:])):
        check(all(-1 <= v < waypoints for v in values[5:]), tag, 'waypoint link', i)
        waypoint_rows.append((i, i*36+4, lookup[1][i], *values))
    write_table(out, tag+'-waypoints', waypoint_rows)
    object_rows = [('id', 'offset', 'in_count', 'chunk', 'type', 'type_label', 'x', 'y', 'z', 'rx', 'ry', 'rz',
                    'animation', 'final_dword', 'sound_by_key', 'sound_indices', 'definition', 'mesh', 'mesh_ids', 'texture', 'texture_ids')]
    for i, (chunk, kind, *vals, anim, tail) in enumerate(struct.iter_unpack('<ii6f32si', omp[4:])):
        key = anim.partition(b'\0')[0].decode('cp1252')
        check(0 <= chunk < n, 'object chunk', tag, i)
        matches = by_name.get(key.lower())
        check(matches, 'unknown animation', tag, key)
        numbers = ids(k for k, obj in matches)
        meshes = [basename(obj[0]) for k, obj in matches]
        textures = [basename(obj[1]) for k, obj in matches]
        # 0x437bf4 dispatch, 0x437c40 indexes [sounds]. Keep both the cue and the raw source path.
        sample = joined['sounds'].get(str(tail), '') if kind in (1, 11, 12, 13, 14) else ''
        wave_ids = ids(index.get(basename(sample.split(',')[0]), []))
        object_rows.append((i, i*68+4, int(i < objects), chunk, kind, joined['objecttypes'].get(str(kind), ''),
                            *vals, key, tail, sample, wave_ids, numbers, ids(meshes), '|'.join(ids(index.get(m, [])) for m in meshes),
                            ids(textures), '|'.join(ids(index.get(t, [])) for t in textures)))
    check(len(object_rows)-1 >= objects, 'object shortage', tag)
    write_table(out, tag+'-objects', object_rows)
    paths, offset, points = integer(pth, 4), 8, 0
    path_rows = [('path', 'path_offset', 'start', 'end', 'type', 'type_label', 'field3', 'field4', 'count',
                  'point', 'point_offset', 'flag', 'x', 'y', 'z')]
    for i in range(paths):
        begin = offset
        a, b, t, u, v, count = struct.unpack_from('<6i', pth, begin)
        offset += 24
        points += count
        for j in range(count):
            path_rows.append((i, begin, a, b, t, joined['pathtypes'].get(str(t), ''), u, v, count, j, offset,
                              *struct.unpack_from('<i3f', pth, offset)))
            offset += 16
    check(offset == len(pth), tag, 'path size')
    write_table(out, tag+'-paths', path_rows)
    return dict(chunks=n, rails=rails, waypoints=waypoints, object_definitions=definitions, objects=objects,
                trailing_objects=len(object_rows)-1-objects, paths=paths, points=points, rmp_header=integer(rmp, 4), triggers=dict(triggers),
                planes=counts, plane_indices={ids(k): v for k, v in indices.items()})


def cues(data, out, index):
    samples = [('line', 'id', 'cue', 'file', 'indices', 'field2', 'field3', 'field4', 'field5', 'group', 'note')]
    by_name = defaultdict(list)
    for sec, i, key, value in parse_ini(data / 'sound.ini'):
        if sec != 'SndTypes' or not key.isdigit():
            continue
        value = value.split(';')[0]
        # spel.dat 0x4729af calls 0x485660 with null delimiters, default ",=:" at 0x4c5fec.
        parts = [s.strip() for s in re.split('[,=:]', value)]
        note = 'uses = as a valid separator' if '=' in value else ''
        check(len(parts) == 7, 'cue fields', i, value)
        name, file, *rest = parts
        sample = ids(index.get(file.lower(), []))
        by_name[name.lower()].append((key, file, sample))
        samples.append((i, key, name, file, sample, *rest, note))
    write_table(out, 'sounds', samples)
    events = [('section', 'line', 'ordinal', 'event', 'cue', 'sound_ids', 'wave_files', 'indices')]
    config = data / 'rcrsound.ini'
    ordinals = {}
    for sec, _, key, value in parse_ini(config):
        if key.isdigit():
            ordinals[sec, value.split(";")[0].strip().lower()] = key
    for sec, i, key, value in parse_ini(config):
        if sec in ('Voices', 'Volumes', 'MUSIC') or key.isdigit() or key.upper() == 'COUNT':
            continue
        value = value.split(';')[0].strip()
        ordinal = ordinals.get((sec, key.lower()), "")
        refs = by_name.get(value.lower(), [])
        events.append((sec, i, ordinal, key, value, *(ids(row[j] for row in refs) for j in range(3))))
    write_table(out, 'events', events)
    return {'snd_rows': len(samples)-1, 'events': len(events)-1,
            'unresolved': [list(row[:5]) for row in events[1:] if not row[-1]]}


def configs(data, out, index):
    table = [('source', 'line', 'section', 'key', 'value')]
    refs = [('source', 'line', 'section', 'key', 'name', 'rcs_indices')]
    seq = [('source', 'line', 'section', 'clip', 'prefix', 'start', 'end', 'fps', 'loop', 'ids_in_order', 'missing')]
    for path in sorted(data.iterdir()):
        if not (path.name.lower() in ('dialogs.dat', 'gen_anim.ini', 'anmtypes.ini', 'car_snd.ini', 'raser.ini',
                                     'car_cfg.ini', 'car_ssr.ini', 'charanim.ini', 'sound.ini', 'rcrsound.ini', 'intel.ini')
                or re.fullmatch(r'(?:animobj\d?|etappe\d|e\d\d_anim)\.ini', path.name.lower())):
            continue
        for sec, i, key, val in parse_ini(path):
            base = path.name, i, sec, key
            table.append((*base, val))
            for match in re.finditer(r'(?i)[a-z0-9_~-]+\.(?:pcx|pcl|tga|d3d|wav|fnt)\b', val.split(';')[0]):
                file = match.group()
                refs.append((*base, file, ids(index.get(file.lower(), []))))
            if path.name.lower() == 'charanim.ini':
                parts = [s.strip() for s in val.split(';')]
            elif path.name.lower().startswith('animobj'):
                parts = names(val.split(';')[0])
            else:
                continue
            if len(parts) >= 5 and all(re.fullmatch(r'-?\d+', v) for v in parts[1:5]):
                prefix, a, b, fps, loop = parts[:5]
                start, end = int(a), int(b)
                step = 1 if start <= end else -1
                frames, missing = [], []
                for frame in range(start, end + step, step):
                    name = f'{prefix.lower()}{frame:04d}.d3d'
                    candidates = index.get(name)
                    if not candidates:
                        missing.append(name)
                    frames.append(candidates[0] if candidates else '-')
                seq.append((*base, prefix, a, b, fps, loop, ids(frames), ids(missing)))
    for prefix, rows in [('configuration', table), ('named-references', refs), ('animations', seq)]:
        write_table(out, prefix, rows)
    return {'clips': len(seq)-1, 'clips_missing_frames': sum(bool(row[-1]) for row in seq[1:])}


def cars(data, out, index):
    table = [('file', 'block', 'row', 'offset', 'size', 'uint32_hex', 'float32')]
    for file, blocks in [('CARS.DAT', (124, 24)), ('PHYSICS.DAT', (148,))]:
        blob = (data/file).read_bytes()
        p = 0
        for block, stride in enumerate(blocks):
            for i in range(10):
                word = blob[p:p+stride]
                table.append((file, block, i, p, stride, ids(f'{v:08x}' for v, in struct.iter_unpack('<I', word)),
                              ids(v for v, in struct.iter_unpack('<f', word))))
                p += stride
        check(p == len(blob), file)
    write_table(out, 'physics', table)
    car_ini = data / 'car_ssr.ini'
    table = [('car_id', 'style', 'mesh', 'fwheels', 'bwheels', 'wheelpos', 'colour_id', 'colour',
              'pcx', 'pcx_ids', 'tga', 'tga_ids')]
    for i, config in fields(car_ini, 'cars').items():
        if not i.isdigit():
            continue
        name, prefix = names(config)
        car = fields(car_ini, name)
        for j, colour in fields(car_ini, 'colors').items():
            label, suffix = names(colour)
            pcx, tga = [prefix + suffix + ext for ext in ['.pcx', '.tga']]
            table.append((i, name, car.get('mesh'), car.get('fwheels'), car.get('bwheels'), car.get('wheelpos'),
                          j, label, pcx, ids(index.get(pcx, [])), tga, ids(index.get(tga, []))))
    write_table(out, 'cars', table)


def pe_refs(disc, out, indices):
    rows = [('program', 'file_offset', 'string_va', 'section', 'literal', 'archive', 'indices', 'dword_reference_vas')]
    for folder, files, arc in [('RRRData', ['spel.dat', 'rrm.exe', 'motor.exe', 'game.exe', 'rrrspel.exe', 'RCMovie.exe'], 'rcs'),
                               ('RTTMenu', ['rttmenu.dat', 'RedCat.dat', 'RCMovie.dat', 'inet.dat'], 'rcmfiles')]:
        for file in files:
            path = disc / folder / file
            b = path.read_bytes()
            pe = pefile.PE(data=b, fast_load=True)
            base = pe.OPTIONAL_HEADER.ImageBase
            found = []
            refs = defaultdict(list)
            for m in re.finditer(rb'[ -~]{3,}\x00', b):
                value = m.group()[:-1].decode('ascii')
                if not re.search(r'(?i)\.(?:wav|fnt|mov|avi|smk|pcl|pcx|tga|d3d|img|ind|pth|cmp|rmp|pmp|dmp|omp)\b', value):
                    continue
                section = pe.get_section_by_offset(m.start())
                if section is None:
                    continue
                va = base + pe.get_rva_from_offset(m.start())
                refs[va]
                found.append((m.start(), va, section.Name.strip(b'\x00').decode('ascii', 'replace'), value))
            for section in pe.sections:
                if not section.Characteristics & 0x20000000:
                    continue
                code = section.get_data()
                for offset in range(len(code)-3):
                    value = struct.unpack_from('<I', code, offset)[0]
                    if value in refs:
                        refs[value].append(hex(base + section.VirtualAddress + offset))
            for offset, va, section, literal in found:
                name = basename(literal)
                rows.append((folder+'/'+file, offset, hex(va), section, literal, arc, ids(indices[arc].get(name, [])), ids(refs[va])))
    write_table(out, 'pe-asset-strings', rows)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('disc', type=Path, help='extracted CD with RRRData and RTTMenu')
    parser.add_argument('out', type=Path, help='directory for generated reports')
    parser.add_argument('--extract', type=Path, help='also unpack members into numbered files here')
    parser.add_argument('--soundtrack', type=Path, help='also compare the six external FLAC references')
    args = parser.parse_args()
    disc, out = args.disc, args.out
    for target in [out, args.extract]:
        if target:
            check(not target.resolve().is_relative_to(disc.resolve()), 'keep output outside original disc')
    out.mkdir(parents=True, exist_ok=True)
    data = disc/'RRRData'
    arcs, indices = media(disc, out, args.extract, args.soundtrack)
    movies(disc, out)
    index = indices['rcs']
    cars(data, out, index)
    summary = {'archives': arcs, 'tracks': {i: track(data, i, out, index) for i in range(4)},
               'cues': cues(data, out, index), 'animation': configs(data, out, index)}
    pe_refs(disc, out, indices)
    (out/'summary.json').write_text(json.dumps(summary, indent=2)+'\n', encoding='utf-8')
    print(sum(a['members'] for a in arcs.values()), 'members verified,',
          sum(t['chunks'] for t in summary['tracks'].values()), 'chunks,', summary['cues'], summary['animation'])


if __name__ == '__main__':
    main()
