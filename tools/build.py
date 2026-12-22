#!/usr/bin/env python3
"""Build a self-contained Dutch edition from the release checkout."""
import argparse, csv, hashlib, json, os, subprocess, sys
from pathlib import Path
root=Path(__file__).resolve().parents[1]
def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--reuse-video',action='store_true',help='use already converted game cutscenes')
    parser.add_argument('--skip-audit',action='store_true',help='skip full recovery hash check for local development')
    opts=parser.parse_args()
    os.chdir(root)
    python=[sys.executable,'-B']
    if not opts.skip_audit:
        subprocess.run(python+['original-game-decompiled/scripts/manifest.py'],check=True)
    import capstone
    if capstone.__version__!='5.0.7':raise RuntimeError('Install requirements.txt with this Python interpreter')
    programs=json.loads(Path('tools/recomp/images.json').read_text())
    out=Path('public/game')
    out.mkdir(parents=True,exist_ok=True)
    work=Path('work/build')
    work.mkdir(parents=True,exist_ok=True)
    for name in programs:
        log=work/(name+'.log')
        with log.open('wb') as f:
            cmd=python+['tools/recomp/build.py',name]
            if subprocess.call(cmd,stdout=f,stderr=subprocess.STDOUT):
                raise SystemExit('Compiler failure for '+name+', see '+str(log))
        target=Path('work/reports')/name
        report=json.loads((target/'report.json').read_bytes())
        problems=report['problems']
        if any(problems.get(k) for k in ['failed','build','unsupported','empty_jump_table','fpu','eh']):
            raise SystemExit('Incomplete compilation, see '+str(log))
        wasm=out/(name+'.wasm')
        mod=json.loads((out/(name+'.meta.json')).read_bytes())
        assert hashlib.sha256(wasm.read_bytes()).hexdigest()==mod['wasmSha256']
        with (target/'address-map.csv').open(newline='') as f:
            assert len(list(csv.DictReader(f)))==report['functions']==len(mod['hookSlots'])
        subprocess.run(['node','-e',"new WebAssembly.Module(require('fs').readFileSync(process.argv[1]))",str(wasm)],check=True)
        print(name,report['functions'],'routines,',report['instructions'],'instructions,',wasm.stat().st_size,'bytes',flush=True)
    if not opts.reuse_video or any(not (out/f).exists() for f in ['shelltro.webm','intro.webm']):
        subprocess.run(python+['tools/videos.py'],check=True)
    subprocess.run(['node','tools/desktop/icon.mjs'],check=True)
    subprocess.run(python+['tools/pack.py'],check=True)
    subprocess.run(['node','tools/web/export.mjs'],check=True)
if __name__=='__main__':main()
