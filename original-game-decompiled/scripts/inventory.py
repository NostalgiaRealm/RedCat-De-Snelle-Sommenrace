#!/usr/bin/env python3
"""Index every loose file by path, magic and hash. Validate the reference against two alternate copies."""
import csv, hashlib, json, struct, sys
from pathlib import Path
import pefile
base=Path(__file__).resolve().parents[1]
inv=base/'inventory'
inv.mkdir(exist_ok=True)
def digest(path):
    with path.open('rb') as f:
        return hashlib.file_digest(f,'sha256').hexdigest()
def save(name, value):
    (inv/name).write_text(json.dumps(value,ensure_ascii=False,indent=2)+'\n')
def rows(name,data):
    with (inv/name).open('w',newline='') as f:
        writer=csv.DictWriter(f, fieldnames=data[0].keys())
        writer.writeheader()
        writer.writerows(data)
def signature(path):
    with path.open('rb') as f:
        hdr=f.read(64)
        if hdr[:2]!=b'MZ': return ''
        if len(hdr)<64:return 'MZ'
        f.seek(int.from_bytes(hdr[60:64],'little'))
        tag=f.read(26)
        if tag[:4]==b'PE\x00\x00':return 'PE32+' if tag[24:26]==b'\x0b\x02' else 'PE32'
        return tag[:2].decode() if tag[:2] in (b'NE',b'LE',b'LX') else 'MZ'
def inventory():
    modules={}
    files=[]
    for p in sorted((base/'original').rglob('*')):
        if not p.is_file():continue
        sha=digest(p)
        key=p.relative_to(base).as_posix()
        fmt=signature(p)
        files.append(dict(path=key,bytes=p.stat().st_size,sha256=sha,executable=fmt))
        if not fmt:continue
        if sha in modules:
            modules[sha]['locations'].append(key)
            continue
        game=key.startswith(('original/disc/RRRData/','original/disc/RTTMenu/')) and p.name.lower() not in ('mfc42.dll','smackw32.dll')
        launcher=key=='original/disc/AUTORUN.EXE'
        group='game' if game else 'autorun' if launcher else 'setup' if key.startswith(('original/wise/','original/disc/setup.')) else 'support'
        name=p.name.lower().replace('.','_') if game or launcher else 'aux_'+sha[:16]
        info=dict(id=name,group=group,primary_location=key,locations=[key],sha256=sha,size=p.stat().st_size,format=fmt,analysis_scope='decompile' if game or launcher else 'inventory')
        modules[sha]=info
        if game or launcher:
            pe=pefile.PE(str(p))
            opt=pe.OPTIONAL_HEADER
            assert fmt=='PE32' and pe.FILE_HEADER.Machine==0x14c
            info.update(image_base=hex(opt.ImageBase),entry=hex(opt.ImageBase+opt.AddressOfEntryPoint),imports=[dict(dll=d.dll.decode(),name=i.name.decode() if i.name else '#%d'%i.ordinal,iat=hex(i.address)) for d in pe.DIRECTORY_ENTRY_IMPORT for i in d.imports],exports=[dict(name=i.name.decode() if i.name else '',ordinal=i.ordinal,va=hex(opt.ImageBase+i.address)) for i in getattr(getattr(pe,'DIRECTORY_ENTRY_EXPORT',None),'symbols',[])])
    rows('files.csv',files)
    assert len(set(m['id'] for m in modules.values()))==len(modules)
    save('modules.json',list(modules.values()))
    native=[{k:m[k] for k in ('id','primary_location','size','sha256','entry')} for m in modules.values() if m['analysis_scope']=='decompile']
    rows('game.csv',native)
    print(len(files),'files,',len(modules),'distinct MZ images,',len(native),'game/autorun')
    for m in native: print(m['id'],m['entry'],m['size'])
def verify(media,collectie):
    raw=media/'Redcat.bin'
    iso,=media.glob('*.iso')
    assert iso.stat().st_size==629868544
    a=hashlib.sha256()
    b=hashlib.sha256()
    count=0
    with raw.open('rb') as f,iso.open('rb') as i:
        while data:=f.read(2352*1024):
            assert len(data)%2352==0
            a.update(data)
            units=[data[n:n+2352] for n in range(0,len(data),2352)]
            assert all(x[15]==1 and x[:12]==b'\x00'+b'\xff'*10+b'\x00' for x in units)
            body=b''.join(x[16:2064] for x in units)
            assert body==i.read(len(body)),count
            b.update(body)
            count+=len(units)
        assert not i.read(1)
    assert a.hexdigest()=='c7011f8bcb28ff8ececa2513d634e3a55abf192c2450dc09ff8f597f31ea3556'
    assert b.hexdigest()=='960f67f01b5ffbf571a8d56fa66da499eb15fed8c19db18326ee65fa51516dc1'
    def index(path):
        files={}
        for p in sorted(path.rglob('*')):
            if not p.is_file():continue
            key=str(p.relative_to(path))
            assert key.casefold() not in files
            files[key.casefold()]=(key,digest(p))
        return files
    disc=index(base/'original/disc')
    second=index(collectie)
    report=[]
    for k in sorted(disc.keys()|second.keys()):
        name,x=disc.get(k,('',''))
        alias,y=second.get(k,('',''))
        report.append(dict(disc=name,collection=alias,disc_sha256=x,collection_sha256=y,match=x==y))
    rows('collection.csv',report)
    summary=dict(iso=iso.name,bytes=iso.stat().st_size,iso_sha256=b.hexdigest(),bin_sha256=a.hexdigest(),mode1_sectors=count,cue=(media/'Redcat.cue').read_text(),disc_files=len(disc),collection_files=len(second),matching=sum(r['match'] for r in report),different=[r['disc'] or r['collection'] for r in report if not r['match']])
    save('media.json',summary)
    print(str(summary)[:750])
if __name__=='__main__':
    inventory()
    if len(sys.argv)>1: verify(*map(Path,sys.argv[1:]))
