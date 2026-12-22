#!/usr/bin/env python3
"""Wrap one verified RedCat web export for offline play. Linux x64 build host."""
import argparse
import gzip
import hashlib
import json
import os
from pathlib import Path
import platform
import plistlib
import re
import shutil
import stat
import subprocess
import sys
import tarfile
import tempfile
import time
import urllib.request
import zipfile

HERE = Path(__file__).resolve().parent
PROJECT = HERE.parents[1]
PUBLISH = "RedCat-De-Snelle-Sommenrace"
NAME = "RedCat Sommenrace"
PROGRAM = "redcatsommenrace"
PRODUCT_ID = "com.nostalgiarealm.redcatsommenrace"
ELECTRON = "45.3.2"
# Electron 45.3.2 checksums.json, also published in the release SHASUMS256.txt
RUNTIME = {
    "win-x64": ("win32-x64", "cd1ab0d49c2f76838c0c9ff75afefb4d9d85ca59036691932bf35be8eceba98b"),
    "linux-x64": ("linux-x64", "0ae270dcca192d2f0a0e2be585307a2460f59303d76b7d19171fc6442d72a829"),
    "mac-x64": ("darwin-x64", "64117e1344ea01b749d8ce17b2cfe850e1b321adf844ae9cbfb7a7bfdca11a20"),
    "mac-arm64": ("darwin-arm64", "8bdf5d55fbcc2c348b5d34b9e87a364cd2947d00b7c8bfadc6cc50233cd79ac6"),
}
CODESIGN = "apple-codesign-0.29.0-x86_64-unknown-linux-musl"
TOOL_SHA = "dbe85cedd8ee4217b64e9a0e4c2aef92ab8bcaaa41f20bde99781ff02e600002"
BIN_SHA = "dab9a7465f96aba3c81e793775510f745b91a46b6418e89f7317b5d8fc7bcea2"
EPOCH = max(315532800, int(os.environ.get("SOURCE_DATE_EPOCH", 946684800)))
VERSION = json.loads((PROJECT / "package.json").read_text())["version"]
BUNDLE = NAME + ".app"


def check(ok, message):
    if not ok:
        raise ValueError(message)


def digest(stream):
    h = hashlib.sha256()
    size = 0
    while part := stream.read(1024 * 1024):
        size += len(part)
        h.update(part)
    return [size, h.hexdigest()]


def record(path):
    with path.open('rb') as f:
        return digest(f)


def json_bytes(data):
    return json.dumps(data, ensure_ascii=False, sort_keys=True, separators=(',', ':')).encode() + b'\n'


def get_archive(opts, name, url, expected, choices):
    path = opts.cache / name
    for candidate in [path, *choices]:
        if candidate and candidate.is_file():
            check(record(candidate)[1] == expected, f"Bad SHA-256 for cached {candidate}")
            return candidate
    if opts.offline:
        raise FileNotFoundError(f"Missing cached {name}. Supply the pinned archive in {opts.cache}.")
    path.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.NamedTemporaryFile(dir=path.parent, delete=False) as pending:
        tmp = Path(pending.name)
        try:
            print("Fetching", url, flush=True)
            with urllib.request.urlopen(url, timeout=120) as response:
                check(response.status == 200, f"Download failed with {response.status}")
                shutil.copyfileobj(response, pending)
            pending.close()
            check(record(tmp)[1] == expected, f"Wrong SHA-256 for {name}")
            tmp.replace(path)
        finally:
            tmp.unlink(missing_ok=True)
    return path


def electron(opts, target):
    suffix, sha = RUNTIME[target]
    name = f"electron-v{ELECTRON}-{suffix}.zip"
    location = f"https://github.com/electron/electron/releases/download/v{ELECTRON}/{name}"
    return get_archive(opts, name, location, sha,
                       [opts.electron_cache / name, *sorted(opts.electron_cache.glob("*/" + name))])


def codesign(opts, temp):
    name = CODESIGN + ".tar.gz"
    url = "https://github.com/indygreg/apple-platform-rs/releases/download/apple-codesign/0.29.0/" + name
    archive = get_archive(opts, name, url, TOOL_SHA, [opts.codesign_archive])
    with tarfile.open(archive, 'r:gz') as package:
        for member in ("COPYING", "rcodesign"):
            info = package.getmember(CODESIGN + "/" + member)
            check(info.isfile(), f"Unexpected tar member {member}")
            with package.extractfile(info) as f:
                (temp / member).write_bytes(f.read())
    tool = temp / "rcodesign"
    check(record(tool)[1] == BIN_SHA, "Wrong rcodesign executable hash")
    tool.chmod(0o755)
    return tool


def unpack(archive, directory):
    # zipfile.extractall drops executable mode and replaces framework links
    # with plain files. Install links last, after all ordinary members.
    links = []
    with zipfile.ZipFile(archive) as z:
        for info in z.infolist():
            dst = directory / info.filename
            check(dst.resolve().is_relative_to(directory), "Unexpected Electron path")
            if info.is_dir():
                dst.mkdir(parents=True, exist_ok=True)
                continue
            dst.parent.mkdir(parents=True, exist_ok=True)
            mode = info.external_attr >> 16
            if stat.S_ISLNK(mode):
                links.append((dst, z.read(info).decode()))
            else:
                with z.open(info) as f, dst.open("xb") as out:
                    shutil.copyfileobj(f, out, 1024 * 1024)
                dst.chmod(0o755 if mode & 0o111 else 0o644)
    for dst, ref in links:
        check(not Path(ref).is_absolute() and (dst.parent / ref).resolve().is_relative_to(directory),
              "Invalid Electron framework link")
        dst.symlink_to(ref)
    for dst, _ in links:
        check(dst.resolve().is_relative_to(directory) and dst.exists(), f"Broken link {dst}")
    check((directory / 'version').read_text().strip() == ELECTRON, "Electron version mismatch")


def inventory(root):
    # Store only one representation per URL. Validate sidecars independently
    # before using one in place of its identity sibling.
    entries = {}
    casefolded = set()
    for path in sorted(root.rglob('*')):
        check(not path.is_symlink(), f"Unexpected web symlink {path}")
        if path.is_dir():
            continue
        rel = path.relative_to(root)
        check(path.is_file() and all(not n.startswith('.') and n not in {
            'node_modules', 'original-game-decompiled', '__pycache__', 'work', 'tools'
        } for n in rel.parts), f"Unexpected export path {path}")
        name = rel.as_posix()
        check(not re.search(r'[\\:*?"<>|\x00-\x1f]', name), f"Nonportable path {name}")
        check(name.casefold() not in casefolded, f"Case collision {name}")
        casefolded.add(name.casefold())
        if name.endswith('.gz'):
            name = name[:-3]
            with gzip.open(path) as gz:
                plain = digest(gz)
            check(name not in entries or entries[name] == plain, f"Stale gzip sidecar {name}")
            entries[name] = plain + record(path)
        else:
            entries[name] = record(path)
    check('index.html' in entries, "Web export must contain index.html")
    for name in entries:
        check(Path(name).suffix.lower() in {
            '.htm', '.html', '.gif', '.js', '.mjs', '.css', '.bin', '.json', '.wasm', '.png', '.svg', '.jpg', '.jpeg',
            '.ico', '.bmp', '.webp', '.webm', '.ogg', '.wav', '.mp3', '.mp4', '.woff2', '.txt', '.ttf',
        }, f"Unexpected runtime file {name}")
    receipt = root.with_name(root.name+'.json')
    if receipt.is_file():
        validate_receipt(json.loads(receipt.read_bytes()), entries)
    return entries


def validate_receipt(receipt, entries):
    check(receipt.get('format') == 'redcat-web-1', 'Unexpected web receipt format')
    check(receipt['version'] == VERSION, 'Web and desktop versions differ')
    files = {}
    for key, row in entries.items():
        files[key] = row[:2]
        if len(row) == 4:
            files[key+'.gz'] = row[2:]
    check(files == receipt['entries'], 'Web export differs from its receipt')
    prefix = 'r/'+receipt['build']+'/'
    runtime = {name[len(prefix):]: files[name] for name in sorted(files) if name.startswith(prefix)}
    check(set(files) - {prefix+n for n in runtime} <= {'index.html','index.html.gz'}, 'Unexpected files outside build')
    for key in ('main.js','game/index.json','game/shelltro.webm','game/intro.webm','game/icon.png',
                'game/shell.wasm','game/rrm.wasm','game/spel.wasm'):
        check(key in runtime, f'Missing web runtime entry {key}')
    raw = json.dumps(dict(version=VERSION, files=runtime), separators=(',', ':'), ensure_ascii=False).encode()
    check(hashlib.sha256(raw).hexdigest() == receipt['build'], 'Web build identifier mismatch')
    print('Verified web receipt', receipt['build'], flush=True)


def wrapper(entries, temp):
    manifest = json_bytes(dict(version=VERSION, entries=entries))
    data = {
        'manifest.json': manifest,
        'package.json': json_bytes(dict(name=PROGRAM, version=VERSION, productName=NAME, main='main.mjs')),
    }
    for script in ('main.mjs', 'protocol.mjs'):
        data[script] = (PROJECT / 'electron' / script).read_bytes()
    png = temp / 'icon.png'
    subprocess.run(['node', HERE / 'icon.mjs', png], check=True)
    data['icon.png'] = png.read_bytes()
    print(f"Web inventory {len(entries)} URLs, {sum(r[0] for r in entries.values()):,} decoded bytes, "
          f"{sum(r[-2] for r in entries.values()):,} stored bytes, SHA-256 {hashlib.sha256(manifest).hexdigest()}",
          flush=True)
    return data


def package_files(entries, data):
    expected = {}
    for name, row in entries.items():
        key = 'game/' + name + ('.gz' if len(row) == 4 else '')
        expected[key] = row[-2:]
    for name, raw in data.items():
        expected['app/' + name] = [len(raw), hashlib.sha256(raw).hexdigest()]
    return expected


def install(resources, root, entries, data):
    (resources / 'default_app.asar').unlink()
    app = resources / 'app'
    app.mkdir()
    for name, raw in data.items():
        (app / name).write_bytes(raw)
    for name, row in entries.items():
        rel = name + ('.gz' if len(row) == 4 else '')
        dst = resources / 'game' / rel
        dst.parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(root / rel, dst)
        dst.chmod(0o644)


def prepare_mac(root):
    bundle = (root / 'Electron.app').rename(root / BUNDLE)
    contents = bundle / "Contents"
    resources = contents / "Resources"
    for filename in ['LICENSE', 'LICENSES.chromium.html', 'version']:
        (root / filename).rename(resources / filename)
    (resources / 'electron.icns').unlink()
    subprocess.run(['node', HERE / 'icon.mjs', '--icns', resources / 'redcat.icns'], check=True)
    # Electron locates its helper processes using CFBundleName. Rename both
    # bundle and executable in the four helpers, as in electron-builder.
    for app in [bundle, *sorted((contents / 'Frameworks').glob('Electron Helper*.app'))]:
        plist = app / 'Contents' / 'Info.plist'
        fields = plistlib.loads(plist.read_bytes())
        old = fields.get('CFBundleExecutable', fields['CFBundleName'])
        new = old.replace('Electron', NAME, 1)
        (app / 'Contents/MacOS' / old).rename(app / 'Contents/MacOS' / new)
        fields.update(CFBundleName=new, CFBundleExecutable=new, CFBundleDisplayName=new,
                      CFBundleVersion=VERSION, CFBundleShortVersionString=VERSION)
        if app == bundle:
            fields.update(CFBundleIdentifier=PRODUCT_ID, CFBundleIconFile='redcat.icns',
                          LSApplicationCategoryType='public.app-category.games')
            for key in list(fields):
                if key.endswith('UsageDescription') or key in ('NSAppTransportSecurity', 'ElectronAsarIntegrity'):
                    fields.pop(key)
        else:
            suffix = re.sub('[^a-z]', '', old.removeprefix('Electron Helper').lower())
            fields['CFBundleIdentifier'] = PRODUCT_ID + '.helper' + ('.' + suffix if suffix else '')
        plist.write_bytes(plistlib.dumps(fields))
        if app != bundle:
            app.rename(app.with_name(new + '.app'))
    return resources


def sign_mac(bundle, tool):
    # Based on Bear's Imagine That! 2c104e0, tools/native/sign-macos.mjs.
    # rcodesign requires separate named scopes for the helper entitlements.
    entitlements = HERE / 'entitlements.plist'
    args = [tool, '--config-file', '/dev/null', 'sign', '--timestamp-url', 'none',
            '--code-signature-flags', 'runtime', '--entitlements-xml-file', entitlements]
    for child in sorted(bundle.rglob('*.app')):
        name = child.relative_to(bundle).as_posix()
        args.extend(['--code-signature-flags', name + ':runtime',
                     '--entitlements-xml-file', name + ':' + str(entitlements)])
    subprocess.run([*args, bundle], check=True, env={**os.environ, 'RAYON_NUM_THREADS': '1'})
    result = subprocess.check_output([sys.executable, '-I', '-B', HERE / 'verify_macos.py', bundle])
    details = json.loads(result)
    print(f"Verified {len(details['binaries'])} ad-hoc Mach-O signatures, "
          f"{details['codePages']} code pages, {details['nestedCodeLinks']} nested links.")
    sealed = set()
    for seal in sorted(bundle.rglob('CodeResources')):
        if seal.is_symlink() or seal.parent.name != '_CodeSignature':
            continue
        base = seal.parent.parent
        for rel, item in plistlib.loads(seal.read_bytes())['files2'].items():
            file = base / rel
            if 'symlink' in item:
                check(file.is_symlink() and os.readlink(file) == item['symlink'], f"Bad macOS link {rel}")
            if 'hash2' in item:
                check(record(file)[1] == item['hash2'].hex(), f"Bad macOS resource seal {rel}")
                sealed.add(file)
    for folder in ('app', 'game'):
        for file in (bundle / 'Contents/Resources' / folder).rglob('*'):
            check(file.is_dir() or file in sealed, f"Unsigned macOS resource {file}")


def pack_zip(root, dest):
    with zipfile.ZipFile(dest, 'w', compression=zipfile.ZIP_DEFLATED, compresslevel=4) as archive:
        for path in sorted(root.rglob('*')):
            info = zipfile.ZipInfo.from_file(path, path.relative_to(root))
            info.date_time = time.gmtime(EPOCH)[:6]
            info.create_system = 3
            if path.is_symlink():
                info.filename = info.filename.rstrip('/')
                info.external_attr = (stat.S_IFLNK | 0o777) << 16
                archive.writestr(info, os.readlink(path).encode())
            elif path.is_dir():
                info.external_attr = ((stat.S_IFDIR | 0o755) << 16) | 0x10
                archive.writestr(info, b'')
            else:
                if path.suffix not in ('.gz', '.webm', '.png', '.jpg', '.mp4', '.ico', '.icns'):
                    info.compress_type = zipfile.ZIP_DEFLATED
                info.external_attr = (stat.S_IFREG | (0o755 if path.stat().st_mode & 0o111 else 0o644)) << 16
                info._compresslevel = 4
                with path.open('rb') as src, archive.open(info, 'w') as dst:
                    shutil.copyfileobj(src, dst, 1024 * 1024)


def pack_linux(root, dest):
    def normalize(info):
        info.mode = 0o777 if info.issym() else 0o755 if info.isdir() or info.mode & 0o111 else 0o644
        info.mtime = EPOCH
        info.uid = info.gid = 0
        info.uname = info.gname = ''
        info.pax_headers = {}
        return info
    with dest.open('wb') as out, gzip.GzipFile(filename='', fileobj=out, mode='wb',
                                               compresslevel=3, mtime=EPOCH) as compressed:
        with tarfile.open(fileobj=compressed, mode='w|', format=tarfile.PAX_FORMAT) as archive:
            archive.add(root, arcname=PUBLISH, filter=normalize)


def contents(archive, target):
    if target == 'linux-x64':
        with tarfile.open(archive, 'r|gz') as f:
            for info in f:
                if info.isdir():
                    continue
                check(info.isfile() and info.name.startswith(PUBLISH+'/'), f"Unexpected tar entry {info.name}")
                with f.extractfile(info) as member:
                    yield info.name[len(PUBLISH)+1:], info.mode, member
    else:
        with zipfile.ZipFile(archive) as f:
            for info in f.infolist():
                if not info.is_dir():
                    with f.open(info) as member:
                        yield info.filename, info.external_attr >> 16, member


def verify(archive, target, expected, staging=None):
    mac = target.startswith('mac-')
    executable = {
        'win-x64': PROGRAM+'.exe', 'linux-x64': PROGRAM,
    }.get(target, BUNDLE+'/Contents/MacOS/'+NAME)
    resources = BUNDLE+'/Contents/Resources/' if mac else 'resources/'
    actual, found = {}, set()
    for name, mode, f in contents(archive, target):
        check(name not in found and '..' not in Path(name).parts and not Path(name).is_absolute(), name)
        found.add(name)
        check(not name.endswith('default_app.asar'), 'Electron demo found in release')
        row = digest(f)
        if name == executable and target != 'win-x64':
            check(mode & 0o111, f"Missing executable permission on {name}")
        if name.startswith((resources+'app/', resources+'game/')):
            actual[name[len(resources):]] = row
        elif staging:
            src = staging / name
            if src.is_symlink():
                raw = os.readlink(src).encode()
                check(stat.S_ISLNK(mode) and row == [len(raw), hashlib.sha256(raw).hexdigest()],
                      f"Broken framework link {name}")
            else:
                check(row == record(src), f"Archive mismatch at {name}")
    check(executable in found, f"Missing {executable}")
    for path in ('LICENSE','LICENSES.chromium.html','version'):
        check((resources if mac else '')+path in found, f"Missing {path}")
    if staging:
        src = {p.relative_to(staging).as_posix() for p in staging.rglob('*') if p.is_file() or p.is_symlink()}
        check(found == src, "Staging and archive inventories differ")
    mismatch = [k for k in set(actual) | set(expected) if actual.get(k) != expected.get(k)]
    check(not mismatch, f"Missing, extra or changed runtime entries {mismatch[:5]}")
    print(f"Verified {target}: {len(actual)} wrapper/game files, {len(found)} total members.", flush=True)


def output(opts, target):
    ext = "tar.gz" if target == "linux-x64" else "zip"
    return opts.out / f"{PUBLISH}-{VERSION}-{target}.{ext}"


def build(opts, target, entries, data, expected, signer):
    dest = output(opts, target)
    if opts.verify_only:
        verify(dest, target, expected)
        return
    print(f"Building {dest.name}", flush=True)
    archive = electron(opts, target)
    with tempfile.TemporaryDirectory(prefix='.stage-', dir=opts.out) as path:
        root = Path(path) / 'runtime'
        root.mkdir()
        unpack(archive, root)
        if target.startswith('mac-'):
            resources = prepare_mac(root)
        else:
            ext = '.exe' if target == 'win-x64' else ''
            (root / ('electron'+ext)).rename(root / (PROGRAM+ext))
            resources = root / 'resources'
        install(resources, opts.web, entries, data)
        if target.startswith('mac-'):
            sign_mac(root / BUNDLE, signer)
        temp = Path(path) / dest.name
        if target == 'linux-x64':
            pack_linux(root, temp)
        else:
            pack_zip(root, temp)
        verify(temp, target, expected, root)
        temp.replace(dest)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--web', type=Path, default=PROJECT/'dist/web')
    parser.add_argument('--out', type=Path, default=PROJECT/'dist/desktop')
    parser.add_argument('--target', choices=list(RUNTIME), action='append', help='Repeat for a subset. Defaults to all four.')
    parser.add_argument('--cache', type=Path, default=PROJECT/'work/desktop-cache')
    parser.add_argument('--electron-cache', type=Path, default=Path.home()/'.cache/electron')
    parser.add_argument('--codesign-archive', type=Path, help='Local verified rcodesign 0.29.0 tar.gz')
    parser.add_argument('--offline', action='store_true', help='Require all dependencies in local caches')
    parser.add_argument('--verify-only', action='store_true', help='Compare existing packages to this web export and wrapper')
    args = parser.parse_args()
    args.web, args.out = args.web.resolve(), args.out.resolve()
    check(not args.out.is_relative_to(args.web), 'Separate --out from --web')
    check(re.fullmatch(r'\d+\.\d+\.\d+', VERSION), 'Use a numeric x.y.z package version')
    targets = list(dict.fromkeys(args.target or RUNTIME))
    entries = inventory(args.web)
    args.out.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix='.tools-', dir=args.out) as temporary:
        temp = Path(temporary)
        data = wrapper(entries, temp)
        expected = package_files(entries, data)
        signer = None
        if not args.verify_only and any(t.startswith('mac-') for t in targets):
            check(platform.system() == 'Linux' and platform.machine() == 'x86_64',
                  'macOS cross-signing requires an x86_64 Linux host')
            signer = codesign(args, temp)
        for target in targets:
            build(args, target, entries, data, expected, signer)
        files = [output(args, t) for t in targets]
        rows = [record(f)[1] + '  ' + f.name + '\n' for f in files]
        print(''.join(rows), end='')
        sha = args.out / 'SHA256SUMS.txt'
        if args.verify_only:
            checksums = set(sha.read_text().splitlines(keepends=True))
            check(all(row in checksums for row in rows), "SHA256SUMS.txt does not match these files")
        else:
            (temp/'SHA256SUMS.txt').write_text(''.join(rows))
            (temp/'SHA256SUMS.txt').replace(sha)


if __name__ == '__main__':
    main()
