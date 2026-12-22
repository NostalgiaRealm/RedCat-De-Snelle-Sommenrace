#!/usr/bin/env python3
"""Verify the analysis against a fixed SHA-256 manifest. Use --write only for a new snapshot.

Based on the inventory in RedCat Spookkasteel 1cd109f920,
tools/prepare-original-decompiled.py.
"""
from pathlib import Path
import argparse, csv, hashlib, re
def digest(path):
    with path.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def scan(root):
    paths={}
    for p in sorted(root.rglob('*')):
        if p.is_symlink():raise SystemExit(f'Unexpected symlink {p}')
        dest=p.relative_to(root).as_posix()
        if dest=='manifest.csv' or not p.is_file():continue
        if '__pycache__' in p.parts or p.suffix=='.pyc':raise SystemExit('Remove generated Python cache before snapshot')
        paths[dest]=(p.stat().st_size,digest(p))
    return paths
def verify(root,write=False):
    found=scan(root)
    with (root/'inventory/files.csv').open(newline='',encoding='utf-8') as fp:
        orig={r['path']:(int(r['bytes']),r['sha256']) for r in csv.DictReader(fp)}
    if orig!={n:v for n,v in found.items() if n.startswith('original/')}:
        raise SystemExit('Original input inventory differs')
    for f in root.rglob('*.md'):
        for link in re.findall(r'\]\(([^)#]+)',f.read_text(encoding='utf-8')):
            if write and (f.parent/link).resolve()==(root/'manifest.csv').resolve():continue
            if not link.startswith(('https://','http://')) and not (f.parent/link).exists():
                raise SystemExit(f'Broken link {f}: {link}')
    file=root/'manifest.csv'
    if write:
        with file.open('w',newline='',encoding='utf-8') as fp:
            r=csv.writer(fp)
            r.writerow(['path','bytes','sha256'])
            r.writerows((n,size,h) for n,(size,h) in found.items())
    with file.open(newline='',encoding='utf-8') as fp:
        expected={r['path']:(int(r['bytes']),r['sha256']) for r in csv.DictReader(fp)}
    bad=sorted(n for n in found.keys()|expected.keys() if found.get(n)!=expected.get(n))
    if bad:raise SystemExit('Mismatched or missing files: '+', '.join(bad[:20]))
    print(len(found),'files verified,',sum(x[0] for x in found.values()),'bytes plus manifest.csv')
if __name__=='__main__':
    a=argparse.ArgumentParser(description=__doc__)
    a.add_argument('--root',type=Path,default=Path(__file__).resolve().parents[1])
    a.add_argument('--write',action='store_true')
    args=a.parse_args()
    verify(args.root,args.write)
