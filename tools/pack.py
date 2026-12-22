"""Lossless bundles. Use native member numbers and retain duplicate names."""
import csv, json, shutil, hashlib, re, subprocess
from pathlib import Path
from collections import defaultdict

dec=Path('original-game-decompiled')
base=dec/'original/disc'
dest=Path('public/game')
dest.mkdir(parents=True,exist_ok=True)
def write(name,obj):
    (dest/name).write_text(json.dumps(obj,ensure_ascii=False,separators=(',',':'))+'\n',encoding='utf-8')
def sha(b):return hashlib.sha256(b).hexdigest()
def csvfile(name):
    with (dec/name).open(encoding='utf-8',newline='') as f:yield from csv.DictReader(f)

def pack():
    info={'disc':{},'files':{},'archives':{},'sizes':{},'media':{}}
    loose=defaultdict(bytearray)
    def add(pack,name,data):
        off=len(loose[pack])
        loose[pack].extend(data)
        return [pack+'.bin',off,len(data)]
    for row in csvfile('inventory/install-plan.csv'):
        path=row['source']
        key=row['target'].lower()
        if not (key.endswith(('.ini','.sav','.ind','.tga','.cmp','.omp','.rmp','.dmp','.pth','.pmp')) or key in
            ['rrrdata/physics.dat','rrrdata/cars.dat','rrrdata/dialogs.dat','rcmscore.dat']):continue
        source=base/path
        if not source.is_file():continue
        content=source.read_bytes()
        assert sha(content)==row['sha256']
        if key in ['redcat.ini','rrrdata/raser.ini']:content=(dec/'reference/installation'/row['target']).read_bytes()
        match=re.search(r'(etappe[0-3])\.(?!ini)',key)
        pkg=match[1] if match else 'base'
        info['disc'][path.lower()]=info['files'][key]=add(pkg,key,content)
    for path in ['RRRData/menu.ini','RRRData/rrm_edu.ini']:
        if path.lower() not in info['disc'] and (base/path).is_file():
            info['disc'][path.lower()]=add('base',path,(base/path).read_bytes())
    for directory in ['RRRData','RTTMenu']:
        for p in sorted((base/directory).iterdir()):
            if p.suffix.lower() in ('.avi','.mov'):
                info['media'][p.relative_to(base).as_posix().lower()]=p.stat().st_size
    for p in sorted((dec/'database/files').iterdir())+[dec/'database/book.json',dec/'database/resources.json']:
        info['disc']['db/'+p.name.lower()]=add('book','db/'+p.name,p.read_bytes())
    for file in ['rrrdata/game.ini','rrrdata/raser.ini','rrrdata/gamenew.sav','rrrdata/educ31.ini','redchat.ini','redcat.ini','rrrdata/rrr.tga']:
        if file not in info['files']:raise ValueError('Missing '+file)
    for key,data in loose.items():
        (dest/(key+'.bin')).write_bytes(data)
    paths={'rc':'RRRData/RC.IMG','rcs':'RRRData/rcs.img','rcmfiles':'RTTMenu/rcmfiles.img','rcmanim':'RTTMenu/rcmanim.IMG'}
    for arc,source in paths.items():
        data=(base/source).read_bytes()
        rows=[]
        parts=[]
        start=0
        for row in csvfile('assets/members.csv'):
            if row['archive']!=arc:continue
            offset=int(row['IMG_offset'])
            length=int(row['bytes'])
            assert sha(data[offset:offset+length])==row['sha256']
            assert len(rows)==int(row['index'])
            rows.append([row['name'].lower(),offset,length])
        if arc in ('rcmanim','rcmfiles'):
            # These two are read by member, never by raw offset. Group the
            # first screen, selector and cockpit independently. The index
            # retains every ID and the original duplicate lookup order.
            new=set(range(58,84))|{396}
            main=set(range(84,99))|set(range(148,174))|set(range(397,402))|{407}
            def group(i):
                if arc=='rcmanim':
                    if i in new:return 0
                    if 44<=i<=57:return 1
                    if i in main:return 2
                    return 4
                name=rows[i][0]
                if name in ('tekto14.fnt','tekto17.fnt','dctest.fnt','mn03a.tga'):return 0
                if name=='mn02a.tga':return 1
                if name in ('mn04ap.tga','hlp030.wav','hlp036.wav') or name.startswith('s00'):return 2
                if name=='shlmus22.wav':return 3
                return 4 if not name.endswith('.wav') else 5
            out=bytearray(data[:rows[0][1]])
            last=None
            for i in sorted(range(len(rows)),key=group):
                name,offset,length=rows[i]
                if (last!=None and group(i)!=last) or len(out)-start>=2900000:
                    parts.append([start,len(out)])
                    start=len(out)
                last=group(i)
                rows[i][1]=len(out)
                out.extend(data[offset:offset+length])
            assert len(out)==len(data)
            data=out
        else:
            for name,offset,length in rows:
                # The guest uses original RCS offsets for synchronous reads.
                if offset-start>=3900000 or name in ('ijs1.wav','strand1.wav','inrac07.wav','auto1.wav'):
                    parts.append([start,offset])
                    start=offset
        parts.append([start,len(data)])
        info['archives'][arc]=[rows,parts,len(data)]
        for idx,(a,b) in enumerate(parts):
            (dest/f'{arc}-{idx}.bin').write_bytes(data[a:b])
    (dest/'edu').mkdir(exist_ok=True)
    shutil.copyfile(dec/'education/review.json',dest/'edu/review.json')
    names={'edu/review.json','shelltro.webm','intro.webm','icon.png'}
    names.update(name+'.bin' for name in loose)
    for name,(_,parts,_) in info['archives'].items():
        names.update(f'{name}-{idx}.bin' for idx in range(len(parts)))
    # The legacy Inet launcher has no live endpoint. Keep its compilation
    # and map available for study, outside the installed runtime.
    for name in ('redcat','movie','motor','shell','rrm','spel'):
        names.update(name+'.'+ext for ext in ('wasm','meta.json','codemap.bin'))
    for name in sorted(names):
        p=dest/name
        info['sizes'][name]=[p.stat().st_size,sha(p.read_bytes())]
    write('index.json',info)
    subprocess.run(['node','tools/filter.mjs'],check=True)
    print(len(info['files']), 'installed paths,', len(info['sizes']),'resources')
if __name__=='__main__':pack()
