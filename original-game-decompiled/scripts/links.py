#!/usr/bin/env python3
"""Index authored text, PE callback candidates and imported native API relationships."""
from pathlib import Path
import csv,re,hashlib,json
import pefile
base=Path(__file__).resolve().parents[1]
dst=base/'inventory'
def table(name):
    with open(name,newline='',encoding='utf-8') as fp:
        return list(csv.DictReader(fp))
def write(name,items):
    with (dst/(name+'.csv')).open('w',newline='',encoding='utf-8') as fp:
        w=csv.DictWriter(fp,fieldnames=items[0]);w.writeheader();w.writerows(items)
    print(name,len(items))
def authored():
    out=[]
    source=base/'original/disc'
    for f in sorted([p for d in ['RRRData','RTTMenu'] for p in (source/d).iterdir() if p.suffix.lower() in {'.ini','.sav'} or p.name.lower()=='dialogs.dat']+[source/'AUTORUN.INF']):
        data=f.read_bytes(); section='';pos=0
        for line,raw in enumerate(data.splitlines(True),1):
            segment=raw.rstrip(b'\r\n')
            value=segment.decode('cp1252').strip()
            if value and not value.startswith((';','//')):
                key=''
                match=re.match(r'^\[([^]]+)\]',value)
                if match:
                    section=match[1];kind='section';value=value[match.end():]
                elif '=' in value:
                    kind='assignment';key,value=value.split('=',1)
                else:kind='unassigned'
                out.append(dict(file=f.relative_to(source).as_posix(),line=line,offset=pos,bytes=len(segment),
                    kind=kind,section=section,key=key.strip(),value=value.strip()))
            pos+=len(raw)
        assert pos==len(data)
    write('authored',out)
def callbacks():
    results=[];apis=[]
    for mod in json.loads((dst/'modules.json').read_text()):
        if mod['analysis_scope']!='decompile':continue
        mid=mod['id']
        sub=base/'decompiled'/mid
        funcs={int(r['address'],16):r for r in table(sub/'functions.csv')}
        data=(base/mod['primary_location']).read_bytes()
        assert hashlib.sha256(data).hexdigest()==mod['sha256']
        pe=pefile.PE(data=data,fast_load=True)
        for ent in mod['imports']:
            apis.append(dict(module=mid,**ent))
        for s in pe.sections:
            name=s.Name.rstrip(b'\0').decode('ascii','replace')
            if s.Characteristics&0x20000000 or name in ('.rsrc','.reloc'):continue
            chunk=s.get_data()[:s.Misc_VirtualSize]
            # Packed tables need not be dword aligned. Keep only full address matches.
            for off in range(len(chunk)-3):
                value=int.from_bytes(chunk[off:off+4],'little')
                r=funcs.get(value)
                if not r:continue
                results.append(dict(module=mid,section=name,offset=hex(s.PointerToRawData+off),
                    slot=f'{pe.OPTIONAL_HEADER.ImageBase+s.VirtualAddress+off:08x}',target=r['address'],
                    name=r['name'],listing=r['per_function_file']))
    write('pointer-candidates',results)
    write('api',apis)
if __name__=='__main__':authored();callbacks()
