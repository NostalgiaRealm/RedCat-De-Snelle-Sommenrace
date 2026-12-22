#!/usr/bin/env python3
"""Index static database import and resource references in the supplied PE32 programs."""
import argparse
from collections import defaultdict
import hashlib
import json
from pathlib import Path
import re
import subprocess
import pefile


def scan(path, wanted):
    data = path.read_bytes()
    pe = pefile.PE(data=data, fast_load=True)
    pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_IMPORT']])
    base = pe.OPTIONAL_HEADER.ImageBase
    iat = {}
    for desc in pe.DIRECTORY_ENTRY_IMPORT:
        for i in desc.imports:
            name = i.name.decode() if i.name else f'#{i.ordinal}'
            if desc.dll.lower() in (b'dbrctijd.dll',b'ddao35.dll') or name in (
                    'CoInternetGetSession','CoCreateInstance','GetPrivateProfileStringA'):
                iat[i.address] = dict(dll=desc.dll.decode(),name=name,iat=hex(i.address))
    refs, thunks, calls = defaultdict(list), {}, defaultdict(list)
    listing = subprocess.check_output(['objdump','-M','intel','-d',str(path)], text=True)
    for line in listing.splitlines():
        parts = line.split('\t')
        if len(parts) != 3 or not parts[0].strip().endswith(':'):
            continue
        va, asm = int(parts[0].strip()[:-1],16), parts[2].strip()
        match = re.fullmatch(r'(call|jmp)\s+(?:DWORD PTR ds:)?(0x[0-9a-f]+)',asm)
        if match:
            addr = int(match[2],16)
            if match[1] == 'jmp' and addr in iat:
                thunks[va] = addr
            if match[1] == 'call':
                calls[addr].append(hex(va))
        for value in re.findall(r'(?:,|\s)(0x[0-9a-f]{6,8})$',asm):
            refs[int(value,16)].append(hex(va))
    for pointer, info in iat.items():
        info['direct'] = calls[pointer]
        info['via'] = {hex(thunk):calls[thunk] for thunk,addr in thunks.items() if addr==pointer}
    result = dict(sha256=hashlib.sha256(data).hexdigest(),base=hex(base),imports=list(iat.values()))
    if path.name != 'rrm.exe':
        return result
    strings = []
    for m in re.finditer(rb'[ -~]{3,110}\x00', data):
        literal = m[0][:-1].decode()
        if literal.lower() not in wanted and not re.fullmatch(
                r'(?:[\w.%#-]+\.(?:jpg|gif|html?|wav)|(?:btn|brief|debrief|garage|edu|par)_[\w%d]+)',literal,re.I):
            continue
        va = base+pe.get_rva_from_offset(m.start())
        strings.append(dict(literal=literal,va=hex(va),offset=m.start(),uses=refs[va]))
    result['literals'] = strings
    result['calls_to'] = {hex(va):calls[va] for va in (
        0x4296d4,0x425690,0x41ccc0,0x41cd50,0x41cf10,0x425a50,0x425ae0,0x425b20,0x425c10)}
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('disc',type=Path)
    parser.add_argument('database',type=Path,help='Output directory of database.py')
    args=parser.parse_args()
    tags=json.loads((args.database/'tags.json').read_text())
    names={q['attrs']['name'].lower() for rows in tags.values() for q in rows if q['attrs'].get('name')}
    names.update('''interface database briefing debriefing garage requester education educationa educationb outro
                    racer sounds league%d track%d racer%d screen button track image winimage davilex dbredcat
                    #ch%2.2dpa%2.2d plaatje groepen <ong> <img'''.split())
    modules=['RRRData/rrm.exe','RRRData/dBRctijd.dll','RTTMenu/rttmenu.dat']
    result={name:scan(args.disc/name,names) for name in modules}
    (args.database/'native.json').write_text(json.dumps(result, indent=2)+'\n')
    print({key:len(row['imports']) for key,row in result.items()})
    print('rrm.exe selected string addresses',len(result[modules[0]]['literals']))


if __name__ == '__main__':
    main()
