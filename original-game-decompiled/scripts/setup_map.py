#!/usr/bin/env python3
"""Read the disc-to-install path pairs in this Wise script, preserving offsets and aliases.
This is the copy plan including optional files. Pass the clean installed RedCat directory
to also verify that installation and locate generated or modified files.
"""
import csv,fnmatch,hashlib,sys,re
from pathlib import Path
base=Path(__file__).resolve().parents[1]
disc=base/'original/disc'
script=(base/'original/wise/WiseScript.bin').read_bytes()
def sha(p):
    with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
dest={'RCGAME_PATH':'RRRDATA/','MAINDIR':'','SYS':'<SYS>/'}
source={'DATA':disc/'RRRData','MENU':disc/'RTTMenu','INST':disc}
plan=[]
pattern=rb'%(MAINDIR|RCGAME_PATH|SYS)%\\([^\0]*)\0[\0]*?%(DATA|MENU|INST)%\\([^\0]+)\0'
for match in re.finditer(pattern,script):
    key,filename,folder,mask=[s.decode('cp1252') for s in match.groups()]
    if not 0x3187<=match.start()<0x5777:continue
    hits=[p for p in source[folder].iterdir() if p.is_file() and fnmatch.fnmatchcase(p.name.lower(),mask.lower())]
    assert hits,mask
    for p in sorted(hits):
        plan.append(dict(offset=hex(match.start()),source=str(p.relative_to(disc)),target=dest[key]+(filename or p.name),sha256=sha(p)))
names={p['target'].casefold() for p in plan}
assert len(names)==len(plan)
assert {'redcat.exe','rrrdata/rrm.exe','rrrdata/spel.dat','rrrdata/motor.exe'}<=names
assert len([p for p in names if p.startswith('rrrdata/educ')])==24
def write(name,items):
    with (base/'inventory'/name).open('w',newline='') as f:
        out=csv.DictWriter(f,fieldnames=items[0].keys());out.writeheader();out.writerows(items)
write('install-plan.csv',plan)
print(len(plan),'mapped, including',len(set(r['offset'] for r in plan)),'path pairs')
print('Game disc files outside plan:',[p.name for d in (disc/'RRRData',disc/'RTTMenu') for p in d.iterdir() if str(p.relative_to(disc)) not in {r['source'] for r in plan}])
if len(sys.argv)>1:
    root=Path(sys.argv[1])
    found={str(p.relative_to(root)).casefold():p for p in root.rglob('*') if p.is_file()}
    byname={p['target'].casefold():p for p in plan if not p['target'].startswith('<SYS>')}
    rows=[]
    for name in sorted(set(found)|set(byname)):
        f=found.get(name)
        rec=byname.get(name,{})
        value=sha(f) if f else ''
        state='added' if not rec else 'absent' if not f else 'same' if value==rec['sha256'] else 'modified'
        rows.append(dict(target=rec.get('target',''),source=rec.get('source',''),installed=str(f.relative_to(root)) if f else '',state=state,sha256=value))
    write('install-result.csv',rows)
    print([(r['installed'] or r['target'],r['state']) for r in rows if r['state']!='same'])
