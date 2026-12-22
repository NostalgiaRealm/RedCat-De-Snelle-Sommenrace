#!/usr/bin/env python3
"""Small, offline checks of archive paths, metadata and runtime inventories.

These fixtures exercise the packaging code without extracting or launching
the full applications. Signing and actual launches are separate release tests.
"""
from pathlib import Path
from types import SimpleNamespace
import gzip
import json
import plistlib
import stat
import tempfile
import zipfile

import package as pkg


def subset(path, suffix):
    # Keep the pinned release's modes, layout, helpers and Info.plists.
    options = SimpleNamespace(cache=pkg.PROJECT/'work/desktop-cache',
                              electron_cache=Path.home()/'.cache/electron', offline=True)
    target = next(key for key, pair in pkg.RUNTIME.items() if pair[0] == suffix)
    origin = pkg.electron(options,target)
    with zipfile.ZipFile(origin) as source, zipfile.ZipFile(path, 'w') as dest:
        for i in source.infolist():
            data = b'fixture'
            if i.is_dir():
                data = b''
            elif (i.filename.endswith('Info.plist') or i.filename == 'version'
                    or stat.S_ISLNK(i.external_attr >> 16)):
                data = source.read(i)
            dest.writestr(i, data)


def test(temp):
    source = temp / "web"
    source.mkdir()
    (source / "index.html").write_bytes(b'<title>RedCat</title>')
    raw = (pkg.PROJECT / "public/game/index.json").read_bytes()
    (source / 'game.json').write_bytes(raw)
    (source / 'game.json.gz').write_bytes(gzip.compress(raw, 1))
    entries = pkg.inventory(source)
    assert len(entries) == 2 and len(entries['game.json']) == 4
    (source / 'game.json').write_bytes(b'changed')
    try:
        pkg.inventory(source)
    except ValueError as exc:
        assert 'Stale gzip' in str(exc)
    else:
        raise AssertionError("Mismatched sidecar accepted")
    (source / 'game.json').unlink()
    assert pkg.inventory(source) == entries
    data = pkg.wrapper(entries, temp)
    expected = pkg.package_files(entries, data)
    assert json.loads(data['manifest.json'])['entries'] == entries
    for target, (suffix, _) in pkg.RUNTIME.items():
        packed = temp / (target + '.zip')
        subset(packed, suffix)
        root = temp / target
        root.mkdir()
        pkg.unpack(packed, root)
        if target.startswith('mac-'):
            resources = pkg.prepare_mac(root)
            apps = list(root.rglob('*.app'))
            assert len(apps) == 5
            for app in apps:
                info = plistlib.loads((app / 'Contents/Info.plist').read_bytes())
                fn = info['CFBundleExecutable']
                assert app.stem == fn and (app / 'Contents/MacOS' / fn).is_file()
                assert 'ElectronAsarIntegrity' not in info
        else:
            ext = '.exe' if target == 'win-x64' else ''
            (root / ('electron'+ext)).rename(root / (pkg.PROGRAM+ext))
            resources = root / 'resources'
        pkg.install(resources, source, entries, data)
        if target == 'linux-x64':
            pkg.pack_linux(root, packed)
        else:
            pkg.pack_zip(root, packed)
        pkg.verify(packed, target, expected, root)


work = pkg.PROJECT / 'work/shell'
work.mkdir(parents=True, exist_ok=True)
with tempfile.TemporaryDirectory(dir=work) as t:
    test(Path(t))
print("PASS desktop metadata and archive fixtures")
