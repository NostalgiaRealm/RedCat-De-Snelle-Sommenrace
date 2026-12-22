#!/usr/bin/env python3
"""Recreate a single Ghidra analysis and its searchable exports, without running game code."""
from pathlib import Path
import hashlib, json, os, shutil, subprocess, sys
root=Path(__file__).resolve().parents[1]
def plan():
    return {m['id']:m for m in json.loads((root/'inventory/modules.json').read_text()) if m['analysis_scope']=='decompile'}
def recover(name,folder):
    m=plan()[name]
    binary=root/m['primary_location']
    if hashlib.sha256(binary.read_bytes()).hexdigest()!=m['sha256']: raise ValueError('Input changed')
    project=folder/'project'
    dst=folder/'export'
    project.mkdir(parents=True,exist_ok=False)
    dst.mkdir()
    # Ghidra rejects commas and parentheses in project paths. Give it an alias
    # to the same directory while this Python process owns the descriptor.
    fd=os.open(project,os.O_RDONLY | os.O_DIRECTORY)
    alias=f'/proc/{os.getpid()}/fd/{fd}' if any(c in str(project) for c in ',()') else str(project)
    seeds=root/'scripts/seeds'/(name+'.tsv')
    cmd=[os.getenv('GHIDRA_HEADLESS','ghidra-headless'),alias,'analysis','-import',str(binary),
         '-scriptPath',str(root/'scripts/ghidra'),'-max-cpu','2','-preScript','ConfigureAnalysis.java','deep',
         '-postScript','RecoverGaps.java',str(dst),'1',*([str(seeds)] if seeds.is_file() else []),
         '-postScript','ExportModule.java',str(dst),'1','2']
    env=dict(os.environ,GHIDRA_HEADLESS_MAXMEM='2400M',GHIDRA_HEADLESS_JAVA_OPTIONS='-XX:ActiveProcessorCount=2')
    # Some Ghidra versions return status 0 even after a Java script failure.
    try:
        log=subprocess.run(cmd,check=True,env=env,stdout=subprocess.PIPE,stderr=subprocess.STDOUT).stdout
        sys.stdout.buffer.write(log)
        if b'REPORT SCRIPT ERROR' in log or b'RECOVERGAPS seeds=' not in log or b'EXPORT COMPLETE' not in log:
            raise RuntimeError('Incomplete Ghidra export. Check the analysis log.')
    finally: os.close(fd)
    summary=json.loads((dst/'summary.json').read_text())
    if not summary['functions'] or not (project/'analysis.gpr').is_file():raise RuntimeError('Empty analysis')
    for key in ['disassembly.asm','decompiled.c','calls.csv','functions.csv','sections.csv','imports.csv']:
        if not (dst/key).is_file():raise RuntimeError('Missing '+key)
    print(name,summary['functions'],'functions',summary['assembly_only'],'assembly only')
if __name__=='__main__':recover(sys.argv[1],Path(sys.argv[2]).resolve())
