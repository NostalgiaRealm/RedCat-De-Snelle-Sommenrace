#!/usr/bin/env python3
"""Check a commit and optional GitHub/GitLab tarballs against a reviewed RedCat manifest.

The streaming inventory comparison follows RedCat Spookkasteel 1cd109f920,
tools/prepare-original-decompiled.py. This version reads Git objects directly
and compares every project file in the hosting services' own source archives.
"""
import argparse
import csv
import gzip
import hashlib
import io
import json
import os
from pathlib import Path
import re
import subprocess
import sys
import tarfile
import zlib

ROOT = Path(__file__).resolve().parents[2]
RECOVERY = 'original-game-decompiled/'
MANIFEST = RECOVERY + 'manifest.csv'
CHUNK = 1024 * 1024
HEX = re.compile(r'[0-9a-f]{64}')
OBJECT_ID = re.compile(r'[0-9a-f]{40}(?:[0-9a-f]{24})?')


def require(condition, message):
    if not condition:
        raise ValueError(message)


def safe_path(path):
    require(path and '\0' not in path and '\\' not in path
            and all(part not in ('', '.', '..') for part in path.split('/')),
            f'Invalid path {path!r}')
    return path


def read_manifest(file, pin):
    raw = file.read_bytes()
    sha = hashlib.sha256(raw).hexdigest()
    if pin is not None:
        require(sha == pin.lower(), 'Reviewed manifest SHA-256 does not match --manifest-sha256')
    rows = csv.reader(io.StringIO(raw.decode('utf-8'), newline=''), strict=True)
    require(next(rows, None) == ['path', 'bytes', 'sha256'], 'Invalid recovery CSV header')
    expected = {MANIFEST: (len(raw), sha)}
    for number, row in enumerate(rows, 2):
        require(len(row) == 3, f'Invalid CSV record {number}')
        name, size, digest = row
        key = RECOVERY + safe_path(name)
        require(key not in expected, f'Duplicate or self-referencing CSV path {name!r}')
        require(re.fullmatch(r'0|[1-9][0-9]*', size) and HEX.fullmatch(digest),
                f'Invalid size or SHA-256 at CSV record {number}')
        expected[key] = (int(size), digest)
    require(len(expected)>1, 'Empty recovery manifest')
    return expected


def parse_tree(data):
    files = {}
    require(data.endswith(b'\0'), 'Empty or incomplete ls-tree output')
    for item in data[:-1].split(b'\0'):
        head, raw_name = item.split(b'\t', 1)
        mode, kind, oid = head.decode('ascii').split()
        name = safe_path(raw_name.decode('utf-8'))
        require(mode in ('100644', '100755') and kind == 'blob' and OBJECT_ID.fullmatch(oid),
                f'Expected an ordinary Git file at {name!r}')
        require(name not in files, f'Duplicate Git path {name!r}')
        files[name] = oid
    return files


def fingerprint(stream, size, label):
    require(size >= 0, f'Negative length at {label!r}')
    remaining, digest = size, hashlib.sha256()
    while remaining:
        part = stream.read(min(CHUNK, remaining))
        require(part, f'Truncated file {label!r}')
        remaining -= len(part)
        digest.update(part)
    return size, digest.hexdigest()


def batch_inventory(files, requests, replies):
    # Repeated original files can share a Git object. Hash each blob once,
    # then compare all of its paths independently against the recovery CSV.
    known, found = {}, {}
    for name, oid in files.items():
        if oid not in known:
            requests.write(oid.encode('ascii') + b'\n')
            requests.flush()
            header = replies.readline().decode('ascii').split()
            require(len(header) == 3 and header[:2] == [oid, 'blob'],
                    f'Cannot read Git blob for {name!r}. Use a complete clone.')
            known[oid] = fingerprint(replies, int(header[2]), name)
            require(replies.read(1) == b'\n', f'Bad Git batch delimiter for {name!r}')
        found[name] = known[oid]
    return found


def read_commit(repo, ref):
    git = ['git', '--no-replace-objects', '-C', str(repo.resolve())]
    env = dict(os.environ, GIT_OPTIONAL_LOCKS='0', GIT_NO_LAZY_FETCH='1', GIT_TERMINAL_PROMPT='0')
    def output(*args):
        return subprocess.check_output(git + list(args), env=env)
    commit = output('rev-parse', '--verify', '--end-of-options', ref+'^{commit}').decode('ascii').strip()
    require(OBJECT_ID.fullmatch(commit), 'Expected one commit ID')
    files = parse_tree(output('ls-tree', '--full-tree', '-r', '-z', commit))
    require(MANIFEST in files, f'Missing {MANIFEST} in the commit')
    with subprocess.Popen(git + ['cat-file','--batch'], env=env, stdin=subprocess.PIPE, stdout=subprocess.PIPE) as p:
        try:
            found = batch_inventory(files, p.stdin, p.stdout)
        except BaseException:
            p.kill()
            raise
        p.stdin.close()
        require(p.wait() == 0, 'git cat-file failed')
    return commit, found


def compare(label, expected, actual):
    difference = []
    for name in sorted(expected.keys() | actual.keys()):
        if name not in actual:
            difference.append('missing '+repr(name))
        elif name not in expected:
            difference.append('extra '+repr(name))
        elif expected[name] != actual[name]:
            what = 'size' if actual[name][0] != expected[name][0] else 'SHA-256'
            difference.append(what+' differs for '+repr(name))
    if difference:
        raise ValueError(f'{label} has {len(difference)} differences\n'+'\n'.join(difference[:15]))


def verify_recovery(label, expected, files):
    subset = {name: row for name, row in files.items() if name.startswith(RECOVERY)}
    compare(label+' recovery', expected, subset)


def summarize(files):
    # The canonical record stream is UTF-8 compact JSON lines sorted by path.
    digest = hashlib.sha256()
    for path in sorted(files):
        line = json.dumps([path,*files[path]], ensure_ascii=False, separators=(',',':'))+'\n'
        digest.update(line.encode('utf-8'))
    return {'files':len(files), 'bytes':sum(row[0] for row in files.values()),
            'inventory_sha256':digest.hexdigest()}


class CountingReader:
    def __init__(self, stream):
        self.stream = stream
        self.sha = hashlib.sha256()
        self.size = 0

    def read(self, n=-1):
        block = self.stream.read(n)
        self.sha.update(block)
        self.size += len(block)
        return block


def archive_inventory(stream, expected):
    root, files, visited = None, {}, set()
    allowed_dirs = {''}
    for path in expected:
        parts = path.split('/')
        allowed_dirs.update('/'.join(parts[:end]) for end in range(1,len(parts)))
    # Never extract members. Both hosts prepend a single directory whose
    # actual name depends on repository, service and release tag.
    with gzip.GzipFile(fileobj=stream,mode='rb') as gz:
        with tarfile.open(fileobj=gz, mode='r|', encoding='utf-8', errors='strict', bufsize=65536) as tar:
            for info in tar:
                name = safe_path(info.name)
                top, _, relative = name.partition('/')
                if root is None:
                    root = top
                require(top == root, f'Multiple archive roots at {name!r}')
                require(name not in visited, f'Duplicate archive member {name!r}')
                visited.add(name)
                if info.isdir():
                    require(relative in allowed_dirs, f'Extra archive directory {name!r}')
                    continue
                require(info.isfile() and not info.issparse(), f'Unexpected archive member type {name!r}')
                require(relative in expected, f'Extra archive file {name!r}')
                require(info.size == expected[relative][0], f'Archive size differs for {relative!r}')
                with tar.extractfile(info) as member:
                    files[relative] = fingerprint(member, info.size, relative)
            # Finish through tarfile's buffer, including the gzip CRC and
            # length check. Refuse a hidden second payload after the end.
            while trailing := tar.fileobj.read(CHUNK):
                require(not trailing.strip(b'\0'), 'Nonzero bytes after end of source tar')
    require(root is not None, 'Empty source archive')
    return root, files


def verify_archive(path, project, recovery):
    with path.open('rb') as raw:
        stream = CountingReader(raw)
        root, files = archive_inventory(stream, project)
    label = path.name
    verify_recovery(label, recovery, files)
    compare(label+' versus Git', project, files)
    return dict(archive=label, root=root, compressed_bytes=stream.size,
                archive_sha256=stream.sha.hexdigest(), **summarize(files))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--repo', type=Path, default=ROOT, help='Local release repository or bare mirror')
    parser.add_argument('--ref', default='HEAD', help='Tag or commit to compare against')
    parser.add_argument('--manifest', type=Path, default=ROOT/MANIFEST,
                        help='Reviewed local recovery CSV, including its original line endings')
    parser.add_argument('--manifest-sha256', help='Optional independent SHA-256 pin for the reviewed CSV')
    parser.add_argument('--archive', type=Path, action='append', default=[],
                        help='A downloaded GitHub or GitLab source .tar.gz, repeat for each host')
    args = parser.parse_args()
    recovery = read_manifest(args.manifest, args.manifest_sha256)
    commit, project = read_commit(args.repo, args.ref)
    verify_recovery('Git', recovery, project)
    archives = [verify_archive(p, project, recovery) for p in args.archive]
    print(json.dumps({
        'status':'passed', 'commit':commit, 'project':summarize(project),
        'manifest':{'path':MANIFEST, 'bytes':recovery[MANIFEST][0], 'sha256':recovery[MANIFEST][1]},
        'recovery_excluding_manifest':summarize({k:v for k,v in recovery.items() if k != MANIFEST}),
        'archives':archives
    }, indent=2, ensure_ascii=False))


if __name__ == '__main__':
    try:
        main()
    except (OSError, EOFError, ValueError, csv.Error, zlib.error, tarfile.TarError, subprocess.SubprocessError) as error:
        sys.exit(str(error))
