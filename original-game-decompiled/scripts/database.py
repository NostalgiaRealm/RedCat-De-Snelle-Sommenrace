#!/usr/bin/env python3
"""Read RedCat SSR's Jet database through MDB Tools 1.0.1. No DAO installation needed."""
import argparse
import base64
import collections
import configparser
import csv
import hashlib
from html.parser import HTMLParser
import io
import json
import os
from pathlib import Path
import re
import shlex
import subprocess
import tempfile

from PIL import Image

SHA = "394b875ea4cdf4c975334c46dccf4df903d6f2b41a1f61fa3a98478e344ce75f"
CHARSET = "CP1252"
ENV = dict(os.environ, LC_ALL='C', MDB_JET3_CHARSET=CHARSET, MDB_ICONV='UTF-8')


def check(ok, message):
    if not ok:
        raise ValueError(message)


def digest(data):
    return hashlib.sha256(data).hexdigest()


def write(path, data):
    path.write_text(json.dumps(data, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')


def run(*cmd):
    return subprocess.check_output(cmd, env=ENV, text=True, encoding='utf-8')


def read_catalog(db, exe):
    with tempfile.TemporaryDirectory() as d:
        if not exe:
            exe = Path(d) / 'catalog'
            cc = shlex.split(os.environ.get("CC", "cc"))
            flags = shlex.split(run('pkg-config', '--cflags', '--libs', 'libmdb'))
            subprocess.run([*cc, Path(__file__).with_name('database_catalog.c'), '-o', exe, *flags], check=True)
        lines = run(exe, db).splitlines()
    result = {'tables': {}}
    for line in lines:
        what, *values = line.split('\t')
        if what == 'table':
            name, pg, n = values
            result['tables'][name] = dict(page=int(pg), rows=int(n), indexes=[])
        elif what == 'index':
            name, key, kind, flags, pg, *fields = values
            result['tables'][name]['indexes'].append(dict(name=key, type=int(kind),
                flags=int(flags), page=int(pg), columns=fields))
        else:
            result[what] = int(values[0])
    check(result['code_page'] == 1252, 'Unexpected code page')
    return result


def read_tables(db, out, catalog):
    tables = {}
    for name, metadata in catalog['tables'].items():
        rows = [json.loads(row) for row in run("mdb-json", db, name).splitlines()]
        header = next(csv.reader(io.StringIO(run('mdb-export', '-b', 'strip', db, name))))
        rows = [{key: row.get(key) for key in header} for row in rows]
        check(len(rows) == metadata['rows'] == len({row['Id'] for row in rows}), name)
        tables[name] = sorted(rows, key=lambda row: row['Id'])
        metadata['columns'] = header
    csv.field_size_limit(1 << 24)
    raw = csv.DictReader(io.StringIO(run('mdb-export', '-b', 'hex', db, 'HtmlBinaries')))
    data = {int(row['Id']): bytes.fromhex(row['ResBinary']) for row in raw}
    for row in tables['HtmlBinaries']:
        blob = base64.b64decode(row['ResBinary']['$binary'], validate=True)
        check(data[row['Id']] == blob, f"Two MDB Tools exports disagree for {row['Id']}")
        row['ResBinary'] = dict(bytes=len(blob), sha256=digest(blob))
    check(len(data) == len(tables['HtmlBinaries']), 'Binary row count')
    (out / 'schema.sql').write_text(run('mdb-schema', '--indexes', '--relations', db, 'postgres'), encoding='utf-8')
    return tables, data


class Page(HTMLParser):
    """Preserve tag locations and authored attributes. No layout or script execution."""
    def __init__(self, src):
        super().__init__()
        self.tags = []
        self.line_offsets = [0] + [m.end() for m in re.finditer('\n', src)]
        self.feed(src)
        self.close()

    def handle_starttag(self, tag, attrs):
        line, col = self.getpos()
        self.tags.append(dict(offset=self.line_offsets[line - 1] + col, line=line,
                             tag=tag, attrs=dict(attrs)))


def scan_book(pages):
    sections = {}
    links = []
    for chapter in range(1,5):
        name = f'hoofdstuk{chapter}.html'
        src = pages[name]
        for n, match in enumerate(re.finditer(r'<p\s+([^>]*groepen[^>]*)>(.*?)</p>', src, re.I | re.S), 1):
            a = dict(re.findall(r'(\w+)="([^"]*)"', match[1]))
            a = {k.lower():v for k,v in a.items()}
            key = f'ch{chapter:02}pa{n:02}'
            title = re.split('<br>', match[2], maxsplit=1, flags=re.I)[0].strip()
            sections[key] = dict(file=name, offset=match.start(), end=match.end(),
                                 title=title, groups=list(map(int,a['groepen'].split(','))),
                                 picture=a.get('plaatje'), targets=re.findall(r'href="#([^"]+)"', match[2], re.I))
    for group in range(3,9):
        name = f'index_grp{group:02}_blz01.html'
        for m in re.finditer(r'<a\s+href="davilex://dbredcat/#(\w+)">(.*?)</a>', pages[name], re.I | re.S):
            sec = sections[m[1]]
            label = ' '.join(m[2].split())
            links.append(dict(group=group, target=m[1], offset=m.start(), label=label,
                              group_matches=group in sec['groups'], title_matches=label==' '.join(sec['title'].split())))
    check(len(sections)==50 and links, 'Chapter parsing')
    check(all(t in sections for s in sections.values() for t in s['targets']), 'Unknown chapter anchor')
    return dict(sections=sections, index=links)


def scan_links(config, pages, files):
    links, tags = [], {}
    def add(source, field, target, offset=None):
        value = re.sub('^davilex://dbredcat/', '', target, flags=re.I)
        if not value or value.startswith('#') or value.lower() == 'naam van plaatje':
            return
        links.append(dict(source=source, field=field, offset=offset, value=target,
                          resolved=files.get(value.lower())))
    ini = configparser.ConfigParser(interpolation=None)
    ini.optionxform = str
    ini.read(config, encoding='cp1252')
    for section in ini.sections():
        for key, value in ini[section].items():
            if value.lower().endswith(('.htm','.html','.jpg','.gif')):
                add('rrm.ini', section+'.'+key, value)
            if section.startswith('League') and key == 'Button':
                for state in '123':
                    add('rrm.ini', section+'.'+key+' + state', value+state+'.jpg')
    for name, src in pages.items():
        tags[name] = Page(src).tags
        for tag in tags[name]:
            for attr, value in tag['attrs'].items():
                if attr in ('src','href','background','plaatje') and value:
                    add(name, attr, value, tag['offset'])
    return tags, links


def extract(folder, out, catalog_exe):
    db = folder/'rrrdata.dat'
    check(digest(db.read_bytes())==SHA, 'Expected the unmodified Dutch CD 1.0.2.2 database')
    check(not out.exists() or not any(out.iterdir()), 'Use a new or empty output directory')
    (out/'files').mkdir(parents=True)
    (out/'tables').mkdir()
    catalog = read_catalog(db, catalog_exe)
    catalog.update(source='RRRData/rrrdata.dat', sha256=SHA, size=db.stat().st_size,
                   format=run('mdb-ver',db).strip(), reader=run('mdb-ver','--version').strip(),
                   queries=run('mdb-queries',db).split())
    tables, data = read_tables(db, out, catalog)
    records = {row['Id']: row['ResBinary'] for row in tables['HtmlBinaries']}
    files, pages, manifest = {}, {}, []
    for row in tables['HtmlData']:
        name = row['FileName']
        check(re.fullmatch(r'[A-Za-z0-9_\-]+\.(?:jpg|gif|html?)', name, re.I)
              and name.lower() not in files and row['Media'] == 1, name)
        files[name.lower()] = name
        blob = data[row['Binary']]
        record = records[row['Binary']]
        record['file'] = 'files/' + name
        (out / record['file']).write_bytes(blob)
        check(digest((out/record['file']).read_bytes()) == record['sha256'], name)
        entry = dict(row=row['Id'], binary=row['Binary'], **record)
        if name.lower().endswith(('.htm','.html')):
            src = pages[name] = blob.decode('ascii')
            enc = re.search('charset=([^"]+)', src, re.I)
            entry.update(format='HTML', declared=enc[1] if enc else None)
        else:
            with Image.open(io.BytesIO(blob)) as img:
                entry.update(format=img.format, width=img.width, height=img.height,
                             frames=getattr(img,'n_frames',1), mode=img.mode)
                for frame in range(entry['frames']):
                    img.seek(frame)
                    img.load()
        manifest.append(entry)
    check(len(files)==len(data)==len({r['Binary'] for r in tables['HtmlData']})==264, 'Resource join')
    for name, rows in tables.items():
        write(out/'tables'/(name+'.json'),rows)
    tags, links = scan_links(folder/'rrm.ini', pages, files)
    book = scan_book(pages)
    write(out/'catalog.json',catalog)
    write(out/'resources.json',manifest)
    write(out/'tags.json',tags)
    write(out/'links.json',links)
    write(out/'book.json',book)
    q = tables['Vraag']
    answers = {a['Id']:a['Vraag_Id'] for a in tables['Antwoord']}
    print(json.dumps(dict(tables=len(tables),indexes=sum(len(t['indexes']) for t in catalog['tables'].values()),
              total_rows=sum(map(len,tables.values())),formats=collections.Counter(r['format'] for r in manifest),
              bytes=sum(map(len,data.values())),distinct=len(set(data.values())),names=len(files),
              static_links=len(links),unmatched=[r['value'] for r in links if not r['resolved']],
              mismatched_answers=[r['Id'] for r in q if answers.get(r['Juiste_Antw_Id']) != r['Id']],
              book_sections=len(book['sections']),book_links=len(book['index']),
              index_disagreements=[a['target'] for a in book['index'] if not (a['title_matches'] and a['group_matches'])]),indent=2))


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('folder', type=Path, help='Copied RRRData folder')
    parser.add_argument('output', type=Path, help='New directory for the analysis')
    parser.add_argument('--catalog', type=Path, help='Precompiled database_catalog executable')
    args = parser.parse_args()
    extract(args.folder,args.output,args.catalog)
