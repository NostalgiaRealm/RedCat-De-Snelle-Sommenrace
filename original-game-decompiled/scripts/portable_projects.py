#!/usr/bin/env python3
"""Stage and reopen portable Dutch RedCat projects on single-purpose copies.

From the checkout root, with Python 3.10+ and Ghidra 12.1.4 available as
ghidra-headless (or set GHIDRA_HEADLESS to support/analyzeHeadless):

  python3 original-game-decompiled/scripts/portable_projects.py --check --scratch work/readback
  python3 original-game-decompiled/scripts/portable_projects.py --scratch work/stage

The first command verifies the supplied portable analysis-projects. The second
starts from freshly imported, private projects using the layouts of this disc.
To keep both alongside the release, pass --source PATH with the private tree.
To install a verified conversion of the current analysis-projects, add --install
to the second command. The source moves to SCRATCH/private-originals and the
verified copy takes its place. Always choose a new scratch directory. Keep it
private as it may include the old metadata and a local Ghidra log.

The input, staged and disposable probe directories are separate. A single
read-only headless session without analysis checks each embedded executable
and every exported nonexternal entry point. Conversion compares before and
after Ghidra entry points, names and body sizes. The saved databases for
motor.exe and RedCat.dat expose two additional seven-byte switch-case returns
each, already included under caseD_3 ranges in the original functions.csv.
Only these specific additional entries are accepted, after checking their
listing and enclosing exported body. No game code runs.
SCRATCH/readback.json contains the results. Owner removal and the database
signature check adapt Beach King Stunt Racer tools/translation/stage-research.py
at 8cd5ea80d736d5899f1fa5fda31ab88047ec51bf. This version also accounts for
equal-length database metadata fields and preserves auxiliary project files.
"""
import argparse
import csv
import hashlib
import json
import os
import re
import shutil
import struct
import subprocess
from pathlib import Path
from xml.etree import ElementTree

ROOT = Path(__file__).resolve().parents[1]
PROJECTS = ROOT / "analysis-projects"
NEUTRAL_PROPERTIES = b'<?xml version="1.0" encoding="UTF-8"?>\n<FILE_INFO>\n    <BASIC_INFO />\n</FILE_INFO>\n'
DB_MAGIC = bytes.fromhex("2f30312c34292c2a")
PREFIX = b"/archive/Davilex/RedCat-Rekenen-2/De-Snelle-Sommenrace/Windows/1.0.2.2"

# Loaded in a disposable copy by -process -readOnly -noanalysis. Each following
# ProjectData and DomainObject is explicitly opened read-only, then released.
READBACK = r"""
import ghidra.app.script.GhidraScript;
import ghidra.framework.data.DefaultProjectData;
import ghidra.framework.model.*;
import ghidra.program.model.listing.*;
import ghidra.program.database.mem.FileBytes;
import java.nio.file.*;
import java.util.*;
import java.security.MessageDigest;
import java.io.*;

public class ReadPortableProjects extends GhidraScript {
    private void verify(Program p, String id, Path work) throws Exception {
        List<FileBytes> fileBytes = p.getMemory().getAllFileBytes();
        if (fileBytes.size() != 1) throw new IOException("Unexpected source count: " + id);
        FileBytes fb = fileBytes.get(0);
        byte[] image = new byte[Math.toIntExact(fb.getSize())];
        if (fb.getOriginalBytes(0, image) != image.length) throw new IOException("Short read: " + id);
        String digest = HexFormat.of().formatHex(MessageDigest.getInstance("SHA-256").digest(image));
        ArrayList<String> lines = new ArrayList<>();
        lines.add(p.getExecutablePath());
        lines.add(p.getExecutableSHA256());
        lines.add(digest);
        FunctionIterator iter = p.getFunctionManager().getFunctions(true);
        while (iter.hasNext()) {
            Function f = iter.next();
            if (!f.isExternal()) lines.add(f.getEntryPoint().toString() + "\t" +
                f.getBody().getNumAddresses() + "\t" + f.getName());
        }
        Files.write(work.resolve(id + ".read"), lines);
        println("PORTABLE " + id + " " + (lines.size()-3));
    }

    protected void run() throws Exception {
        Path work = Path.of(getScriptArgs()[0]);
        for (String line : Files.readAllLines(work.resolve("modules.tsv"))) {
            String[] part = line.split("\t");
            if (part[0].equals("motor_exe")) {
                verify(currentProgram, part[0], work);
                continue;
            }
            ProjectLocator loc = new ProjectLocator(work.resolve(part[0]).toString(), "analysis");
            DefaultProjectData data = new DefaultProjectData(loc, false, false);
            try {
                DomainFile f = data.getFile("/" + part[1]);
                if (f == null) throw new IOException("Missing Ghidra program: " + part[0]);
                Program p = (Program)f.getReadOnlyDomainObject(this, DomainFile.DEFAULT_VERSION, monitor);
                try { verify(p, part[0], work); }
                finally { p.release(this); }
            } finally { data.close(); }
        }
        Files.writeString(work.resolve("complete"), "ok");
    }
}
"""


def require(ok, message):
    if not ok:
        raise ValueError(message)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def fingerprints(tree):
    return {f.relative_to(tree).as_posix(): sha(f.read_bytes()) for f in sorted(tree.rglob("*")) if f.is_file()}


def neutral_prefix(length):
    if length==len(PREFIX):
        return PREFIX
    require(length>=8, "Unexpectedly short executable location")
    return b"/archive" + (b"/" + b"x"*(length-9) if length>8 else b"")


def normalize(db, suffix, exe, owner):
    """Edit exclusively recognized path or account slots of the same byte length."""
    require(db.startswith(DB_MAGIC), "Unexpected Ghidra buffer file")
    before=bytearray(db)
    npaths=0
    prefix=None
    starts=[]
    for m in re.finditer(rb"(Executable Location|FSRL)(.{4})",db,re.S):
        size=struct.unpack(">I",m[2])[0]
        field=db[m.end():m.end()+size]
        is_url=m[1]==b"FSRL"
        if is_url:
            # Integrity tag already embedded by Ghidra, unchanged during conversion.
            end=b"?MD5="+hashlib.md5(exe,usedforsecurity=False).hexdigest().encode()
            require(field.startswith(b"file://") and field.endswith(end),"Unrecognized FSRL")
            field=field[7:-len(end)]
        require(field.startswith(b"/") and field.endswith(suffix),"Unexpected program path")
        current=field[:-len(suffix)]
        if prefix is None:
            prefix=current
        require(current==prefix,"Different database path prefixes")
        start=m.end()+(7 if is_url else 0)
        starts.append(start)
        npaths+=1
    require(npaths>=2 and npaths%2==0 and npaths==db.count(prefix+suffix),"Unrecognized path slot")
    public=neutral_prefix(len(prefix))
    for start in starts:
        before[start:start+len(prefix)]=public
    require(b"/home/" not in before,"Unmatched home path")
    records=0
    if owner:
        require(owner not in exe and bool(re.fullmatch(rb"[A-Za-z0-9._-]{3,48}",owner)),
                "Account not safe for a fixed-size conversion")
        alias=(b"user"+b"_"*len(owner))[:len(owner)]
        require(alias!=owner and owner not in prefix[-1:]+suffix,"Ambiguous account label")
        length=struct.pack(">I",len(owner))
        # History records contain a length-prefixed account and a big-endian
        # millisecond timestamp. At GBF page ends some retained copies lack
        # the length. Require the exact same account and a valid time there.
        for m in re.finditer(re.escape(owner),bytes(before)):
            a,z=m.span()
            instant=int.from_bytes(before[z:z+8],"big")
            dated=946684800000 <= instant < 4102444800000
            require(before[a-4:a]==length or dated, f"Unrecognized account field at {a}")
            before[a:z]=alias
            records+=1
        require(records and owner not in before,"Account fields not reconciled")
    else:
        require(prefix==public,"Project still contains a local source path")
    require(len(before)==len(db),"Database length changed")
    return bytes(before), (public+suffix).decode(), npaths, records


def map_projects(root,modules,check):
    """Read or edit only private copies. Preserve every non-metadata file."""
    details={}
    for name,m in modules.items():
        folder=root/name
        require((folder/"analysis.gpr").read_bytes()==b"","Unexpected project marker")
        props=folder/"analysis.rep"/"project.prp"
        states=ElementTree.fromstring(props.read_bytes()).findall(".//STATE")
        if check:
            require(not states,"Portable project should have no owner field")
            owner=None
        else:
            require(len(states)==1 and states[0].get("NAME")=="OWNER","Expected local project owner")
            owner=states[0].attrib["VALUE"].encode()
        files=list(folder.rglob("*.gbf"))
        require(len(files)==1 and re.fullmatch(r"db\.[1-9][0-9]*\.gbf",files[0].name),
                "Expected one Ghidra database")
        gbf=files[0]
        exe=(ROOT/m["primary_location"]).read_bytes()
        require(sha(exe)==m["sha256"],"Source executable differs from inventory")
        suffix=("/original-game-decompiled/"+m["primary_location"]).encode()
        body,location,paths,accounts=normalize(gbf.read_bytes(),suffix,exe,owner)
        if not check:
            gbf.write_bytes(body)
            props.write_bytes(NEUTRAL_PROPERTIES)
        require(sha(gbf.read_bytes())==sha(body),"Database write mismatch")
        if owner:
            for file in folder.rglob("*"):
                if file.is_file():
                    require(owner not in file.read_bytes(),"Owner still present in "+file.name)
        details[name]=dict(path=location,path_fields=paths,account_fields_changed=accounts,
                           gbf_bytes=len(body),gbf_sha256=sha(body))
    return details


def compare_export(folder, entries):
    with (folder/"functions.csv").open(newline="",encoding="utf-8") as file:
        expected=list(csv.DictReader(file))
    require(len(expected)==json.loads((folder/"summary.json").read_text())["functions"],
            "Export count mismatch "+folder.name)
    addresses={r["address"] for r in expected}
    actual={row.split("\t",1)[0] for row in entries}
    require(len(entries)==len(actual) and addresses<=actual,"Missing exported entry in "+folder.name)
    extras=actual-addresses
    if extras:
        known={"motor_exe":{"00404778","00404910"},"redcat_dat":{"00404f78","00405110"}}
        require(extras==known.get(folder.name),"Unexpected additional function in "+folder.name)
        asm=(folder/"disassembly.asm").read_text()
        for va in extras:
            last=f"{int(va,16)+6:08x}"
            span=va+"-"+last
            require(any(r["name"]=="caseD_3" and span in r["body_ranges"].split(";") for r in expected),
                    "Switch return not contained in exported body "+va)
            require("::caseD_0:\n"+va+"  8b4508" in asm and last+"  c3 " in asm,
                    "Unexpected switch return listing "+va)
    return len(expected), sorted(extras)


def verify(staged,scratch,modules,details,private):
    probe=scratch/"probe"
    shutil.copytree(staged,probe)
    hashes=fingerprints(staged)
    require(fingerprints(probe)==hashes,"Probe copy differs")
    (probe/"ReadPortableProjects.java").write_text(READBACK,encoding="utf-8")
    roster=dict(modules)
    if private is not None:
        for name,m in modules.items():
            raw="before_"+name
            shutil.copytree(private/name,probe/raw)
            roster[raw]=m
    (probe/"modules.tsv").write_text("".join(k+"\t"+Path(m["primary_location"]).name+"\n"
                                             for k,m in roster.items()),encoding="utf-8")
    fd=os.open(probe,os.O_RDONLY|os.O_DIRECTORY)
    # Ghidra does not accept project locators containing commas or parentheses.
    alias=f"/proc/{os.getpid()}/fd/{fd}" if any(c in str(probe) for c in ",()") else str(probe)
    cmd=[os.getenv("GHIDRA_HEADLESS","ghidra-headless"),alias+"/motor_exe","analysis",
         "-process","motor.exe","-readOnly","-noanalysis","-max-cpu","1","-scriptPath",alias,
         "-postScript","ReadPortableProjects.java",alias]
    env=dict(os.environ,GHIDRA_HEADLESS_MAXMEM="1024M",
             GHIDRA_HEADLESS_JAVA_OPTIONS="-XX:ActiveProcessorCount=1 -XX:+UseSerialGC")
    try:
        with (scratch/"ghidra.log").open("wb") as log:
            result=subprocess.run(cmd,env=env,stdout=log,stderr=subprocess.STDOUT)
    finally:
        os.close(fd)
    require(result.returncode==0 and (probe/"complete").is_file(),"See ghidra.log for readback errors")
    for name,m in modules.items():
        path,metadata,payload,*entries=(probe/(name+".read")).read_text(encoding="utf-8").splitlines()
        folder=ROOT/"decompiled"/name
        require(path==details[name]["path"],"Ghidra path mismatch "+name)
        require(metadata==payload==m["sha256"],"Embedded file mismatch "+name)
        if private is not None:
            _,*prior=(probe/("before_"+name+".read")).read_text(encoding="utf-8").splitlines()
            require([metadata,payload,*entries]==prior,"Original Ghidra readback differs "+name)
        count,extra=compare_export(folder,entries)
        details[name].update(source_sha256=payload,verified_functions=len(entries),
                             export_functions=count,extra_case_entries=extra)
        print(name,len(entries),"function addresses verified",extra)
    require(fingerprints(staged)==hashes,"Staged project changed during verification")
    for rel,expected in hashes.items():
        if rel.endswith(".gbf"):
            require(sha((probe/rel).read_bytes())==expected,"Ghidra changed "+rel)


def main():
    parser=argparse.ArgumentParser(description=__doc__,formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--scratch",type=Path,required=True,help="new private staging directory")
    parser.add_argument("--source",type=Path,default=PROJECTS)
    mode=parser.add_mutually_exclusive_group()
    mode.add_argument("--check",action="store_true",help="verify previously sanitized copies")
    mode.add_argument("--install",action="store_true",help="after verification, swap in the verified tree and retain original in scratch")
    args=parser.parse_args()
    source=args.source.resolve()
    scratch=args.scratch.resolve()
    require(not scratch.is_relative_to(source) and not scratch.is_relative_to(ROOT/"original"),
            "Choose a separate scratch directory")
    require(not args.install or source==PROJECTS.resolve(),"Install only from the current analysis-projects tree")
    modules={m["id"]:m for m in json.loads((ROOT/"inventory/modules.json").read_text())
             if m["analysis_scope"]=="decompile"}
    require(set(p.name for p in source.iterdir())==set(modules),"Expected exact native project set")
    require(not any(p.is_symlink() or p.name.endswith((".lock",".lock~")) for p in source.rglob("*")),
            "Close projects and remove links before conversion")
    scratch.mkdir(mode=0o700,parents=True,exist_ok=False)
    staged=scratch/"staged"
    original=fingerprints(source)
    shutil.copytree(source,staged)
    require(fingerprints(staged)==original,"Staging copy differs")
    details=map_projects(staged,modules,args.check)
    verify(staged,scratch,modules,details,None if args.check else source)
    require(fingerprints(source)==original,"Source project changed meanwhile")
    changed={rel for rel,val in fingerprints(staged).items() if original[rel]!=val}
    require(all(rel.endswith((".gbf","/project.prp")) for rel in changed),"Unexpected metadata delta")
    report=dict(projects=details,functions=sum(r["verified_functions"] for r in details.values()),
                export_functions=sum(r["export_functions"] for r in details.values()),
                edited_files=len(changed),paths=sum(r["path_fields"] for r in details.values()),
                accounts=sum(r["account_fields_changed"] for r in details.values()))
    (scratch/"readback.json").write_text(json.dumps(report,indent=2,sort_keys=True)+"\n")
    if args.install:
        require(source.stat().st_dev==staged.stat().st_dev,"Install requires same filesystem")
        backup=scratch/"private-originals"
        source.rename(backup)
        try:
            staged.rename(source)
        except BaseException:
            backup.rename(source)
            raise
        print("Installed verified projects. Private originals retained under scratch/private-originals.")
    print("Verified",len(modules),"projects,",report["functions"],"functions,",report["paths"],"path fields,",report["accounts"],"account fields")


if __name__=="__main__":
    main()
