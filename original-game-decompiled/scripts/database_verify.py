#!/usr/bin/env python3
"""Check an extracted Dutch 1.0.2.2 database and its cross-references with the Python standard library."""
import argparse
from collections import Counter
import hashlib
import json
from pathlib import Path


def check(ok, context):
    if not ok:
        raise ValueError(context)


def verify(disc, root):
    def load(name):
        return json.loads((root/(name+'.json')).read_text(encoding='utf-8'))

    def sha(p):
        return hashlib.sha256(p.read_bytes()).hexdigest()

    cat = load('catalog')
    check(sha(disc/cat['source']) == cat['sha256'], 'Source database')
    check((cat['format'],cat['code_page'],cat['lang_id']) == ('JET3',1252,1043), 'Jet metadata')
    tab = {k:load('tables/'+k) for k in cat['tables']}
    check(len(tab)==13 and sum(map(len,tab.values()))==2140,'Table counts')
    check(sum(len(t['indexes']) for t in cat['tables'].values()) == 31,'Index count')
    for name, rows in tab.items():
        check(len(rows)==cat['tables'][name]['rows']==len({r['Id'] for r in rows}), name)
    check(not tab['Speler'] and not tab['DataDiskette'], 'Fresh database expected')
    ans = {r['Id']:r['Vraag_Id'] for r in tab['Antwoord']}
    questions = {r['Id']:r for r in tab['Vraag']}
    check(set(ans.values()) <= questions.keys() and
          all(ans[q['Juiste_Antw_Id']]==q['Id'] for q in questions.values()), 'Quiz keys')
    files = {r['Id']:r for r in tab['HtmlData']}
    bins = {r['Id']:r['ResBinary'] for r in tab['HtmlBinaries']}
    resources = load('resources')
    check(len(resources)==len(files)==len(bins)==264, 'Join count')
    check(Counter(r['format'] for r in resources)=={'GIF':4,'JPEG':229,'HTML':31},'Media')
    check(sum(r['bytes'] for r in resources)==4245699,'Blob sizes')
    check(len({r['sha256'] for r in resources})==261, 'Shared blobs')
    check({r['row'] for r in resources}==files.keys() and
          {r['binary'] for r in resources}==bins.keys(),'All rows accounted for')
    names = {row['FileName'].lower():row['FileName'] for row in files.values()}
    check(len(names)==264,'Unique case-insensitive filenames')
    for row in resources:
        data=files[row['row']]
        blob=bins[row['binary']]
        path=root/'files'/data['FileName']
        check(data['Binary']==row['binary'] and data['Media']==1 and data['Type']==3,path)
        check(row['file']==blob['file']==path.relative_to(root).as_posix(),path)
        check(row['sha256']==blob['sha256']==sha(path),path)
        check(row['bytes']==blob['bytes']==path.stat().st_size,path)
    tags=load('tags')
    check(len(tags)==31,'Page count')
    for name, entries in tags.items():
        page=(root/'files'/name).read_bytes().decode('ascii').lower()
        for entry in entries:
            check(page.startswith('<'+entry['tag'],entry['offset']), (name,entry['offset']))
            check(entry['tag']!='script' and not any(k.startswith('on') for k in entry['attrs']), name)
    links=load('links')
    check(len(links)==223, 'Static filenames')
    check([l['value'] for l in links if not l['resolved']]==[f'gar_c_0{i}.jpg' for i in range(4)],
          'Expected four unused car names in rrm.ini')
    for l in links:
        check(l['resolved']==names.get(l['value'].rsplit('/',1)[-1].lower()),l)
    book=load('book')
    check(len(book['sections'])==50 and len(book['index'])==52, 'Book count')
    for i in book['index']:
        target=book['sections'][i['target']]
        check(i['group'] in target['groups'] and ' '.join(target['title'].split())==i['label'], i)
    for k,target in book['sections'].items():
        body=(root/'files'/target['file']).read_bytes()[target['offset']:target['end']].lower()
        check(body.startswith(b'<p ') and body.endswith(b'</p>'),k)
    native=load('native')
    for key,m in native.items():
        check(m['sha256']==sha(disc/key),key)
    check(sha(disc/'RRRData/dBRctijd.dll')==sha(disc/'RTTMenu/dBRctijd.dll'),'Shared DLL')
    rrm=native['RRRData/rrm.exe']
    sites={a['name'].split('@@')[0]:a['direct'] for a in rrm['imports']}
    for name,call in [('?filename_to_primary_key@c_htmldata','0x425a74'),('?load_record@c_htmldata','0x425a93'),
                      ('?load_record@c_htmlbinaries','0x425b7c'),('?get_memo_resbinary_size@c_htmlbinaries','0x425bbe'),
                      ('?get_memo_resbinary@c_htmlbinaries','0x425c32')]:
        check(call in sites[name], name)
    for i in range(4):
        car=f'g_car_{i}.jpg'
        check(car in names and any(r['literal']==car and r['uses'] for r in rrm['literals']),car)
    print('13 tables, 2140 rows, 31 indexes, 264 blobs, 31 pages, 52 book entries and native read sites checked.')


if __name__ == '__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('disc',type=Path)
    parser.add_argument('database',type=Path)
    args=parser.parse_args()
    verify(args.disc,args.database)
