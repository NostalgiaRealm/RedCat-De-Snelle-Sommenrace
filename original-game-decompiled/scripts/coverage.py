#!/usr/bin/env python3
"""Verify the Dutch RedCat native-code inventory, PE bytes and Ghidra export.

Adapted from A2 Racer 4 original-game-decompiled/scripts/build_coverage.py
(c8b10b437), especially verify_listing and module_rows. This edition uses one
modules.json inventory and a disc copy. No external Python dependencies.
"""
import argparse
import csv
import hashlib
import json
import re
import struct
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
csv.field_size_limit(1 << 26)
INSTRUCTION = re.compile(rb"^([0-9a-f]{8})  ((?:[0-9a-f]{2}){1,15}) +\S")
UNDEFINED = re.compile(rb"^; undefined (\d+) bytes at ([0-9a-f]{8})")
BRANCH = re.compile(rb"\b(J[A-Z]+|CALL) 0x([0-9a-f]{8})\b")
GAP_COLUMNS = ("module","start","end_inclusive","offset","length","classification","padding",
               "defined","unclassified","sha256","first_bytes_hex","observation")
ISSUE_COLUMNS = ("module","address","kind","detail")


def read_csv(path):
    with path.open(encoding="utf-8", newline="") as src:
        yield from csv.DictReader(src, delimiter="\t" if path.suffix==".tsv" else ",")


def require(ok, message):
    if not ok:
        raise ValueError(message)


def digest(data):
    return hashlib.sha256(data).hexdigest()


def inventory(root):
    modules = json.loads((root/"inventory/modules.json").read_text(encoding="utf-8"))
    by_path = {r["path"]:(r["sha256"],int(r["bytes"]),r["executable"])
               for r in read_csv(root/"inventory/files.csv") if r["executable"]}
    locations = [(p,(m["sha256"],m["size"],m["format"])) for m in modules for p in m["locations"]]
    require(len(locations)==len(by_path) and dict(locations)==by_path,"MZ inventory differs from files.csv")
    require(len(modules)==len({m["sha256"] for m in modules})==len({m["id"] for m in modules}),
            "duplicate module ID or hash")
    native = {m["id"]:m for m in modules if m["analysis_scope"]=="decompile"}
    require({r["id"]:r["sha256"] for r in read_csv(root/"inventory/game.csv")}==
            {name:m["sha256"] for name,m in native.items()}, "game.csv differs from native plan")
    groups = Counter((m["group"],m["format"]) for m in modules)
    return native,dict(distinct=len(modules),paths=len(locations),native=len(native),
                       native_paths=sum(len(m["locations"]) for m in native.values()),
                       distinct_by_group_and_format={g+"/"+f:n for (g,f),n in sorted(groups.items())})


def image(root, mod):
    """The selected PE32 images have one raw executable section each."""
    b=(root/mod["primary_location"]).read_bytes()
    require(len(b)==mod["size"] and digest(b)==mod["sha256"],"PE hash or size differs from inventory")
    for p in mod["locations"]:
        if p!=mod["primary_location"]:
            require(b==(root/p).read_bytes(),"duplicate location mismatch "+p)
    pe=struct.unpack_from("<I",b,60)[0]
    machine,nsec,optsize,magic=struct.unpack_from("<HH12xH2xH",b,pe+4)
    require(b[:2]==b"MZ" and b[pe:pe+4]==b"PE\0\0" and machine==332 and magic==267,
            "not a PE32 i386 image")
    entry,base=struct.unpack_from("<I8xI",b,pe+40)
    require(base==int(mod["image_base"],16) and base+entry==int(mod["entry"],16),
            "image base or entry mismatch")
    sections=[]
    for i in range(nsec):
        name,vsize,va,size,pos,flags=struct.unpack_from("<8sIIII12xI",b,pe+24+optsize+i*40)
        if flags&0x20000000:
            sections.append((name.strip(b"\0").decode(),base+va,vsize,size,pos))
    require(len(sections)==1,"review executable section layout")
    name,start,vsize,size,pos=sections[0]
    require(pos+size<=len(b),"truncated raw section")
    return dict(name=name,start=f"{start:08x}",virtual_bytes=vsize,raw_bytes=size,file_offset=pos),b[pos:pos+size]


def listing(folder, start, data):
    """Check all instruction bytes and rebuild Ghidra's undefined-byte mask."""
    n=len(data)
    ins=bytearray(n)
    undef=bytearray(n)
    first=bytearray(n)
    branches=[]
    count=0
    with (folder/"disassembly.asm").open("rb") as src:
        for line_num,line in enumerate(src,1):
            if line.startswith(b"; undefined "):
                match=UNDEFINED.match(line)
                require(match,"malformed undefined range")
                a=int(match[2],16)-start
                lo,hi=max(a,0),min(a+int(match[1]),n)
                if lo<hi:
                    undef[lo:hi]=b"\1"*(hi-lo)
                continue
            match=INSTRUCTION.match(line)
            if not match or match.end()-1<31:
                continue
            a=int(match[1],16)-start
            raw=bytes.fromhex(match[2].decode())
            z=a+len(raw)
            require(0<=a<z<=n and data[a:z]==raw and not any(ins[a:z]),
                    f"listing mismatch or overlap at line {line_num}, VA {a+start:08x}")
            ins[a:z]=b"\1"*len(raw)
            first[a]=1
            count+=1
            if (branch:=BRANCH.search(line[30:].split(b";",1)[0])):
                dest=int(branch[2],16)-start
                if 0<=dest<n:
                    branches.append((a,branch[1].decode(),dest))
    return ins,first,undef,count,branches


def ranges(rows, start, n, key1="start",key2="end_inclusive",length="length",allow_overlap=False):
    mask=bytearray(n)
    for r in rows:
        a,z=int(r[key1],16)-start,int(r[key2],16)-start+1
        require(0<=a<z<=n and z-a==int(r[length]),"invalid range "+str(r))
        require(allow_overlap or not any(mask[a:z]),"overlap "+str(r))
        mask[a:z]=b"\1"*(z-a)
    return mask


def annotation(blk):
    core=blk.lstrip(b"\xcc")
    if core==b"VC20XC00":
        return "VC20XC00 marker"
    if len(core)>=4096 and all(struct.unpack_from("<I",core,i*16+4)[0]==i for i in range(256)):
        return "256 ordered 16-byte records plus trailer"
    return ""


def gaps(folder,section,data,ins,undef,summary,stats,regions):
    start=int(section["start"],16)
    rows=list(read_csv(folder/"code_gaps.csv"))
    mask=ranges(rows,start,len(data))
    require(mask==ins.translate(bytes.maketrans(b"\0\1",b"\1\0")),"gaps do not complement instructions")
    stats["gap_regions"]=len(rows)
    for r in rows:
        a=int(r["start"],16)-start
        length=int(r["length"])
        z=a+length
        blk=data[a:z]
        require(blk[:16].hex()==r["first_bytes_hex"],"gap byte mismatch "+r["start"])
        padding=length if not blk.strip(b"\x00\x90\xcc") else 0
        unknown=0 if padding else sum(undef[a:z])
        defined=length-padding-unknown
        cls=("padding" if padding else "defined_data" if defined==length else
             "partly_defined_data" if defined else "undefined_bytes_ambiguous")
        require(r["classification"]==cls,"gap classification differs at "+r["start"])
        stats["gap_padding_bytes"]+=padding
        stats["gap_ambiguous_bytes"]+=unknown
        stats["gap_mixed_data_bytes" if unknown else "gap_defined_data_bytes"]+=defined
        note=annotation(blk) if unknown else ""
        if note:
            stats["ambiguous_bytes_in_recognized_patterns"]+=unknown
        regions.append(dict(module=folder.name,**r,offset=section["file_offset"]+a,padding=padding,
                            defined=defined,unclassified=unknown,sha256=digest(blk),observation=note))
    stats["executable_bytes_without_instructions"]=sum(mask)
    for k in ("gap_padding_bytes","gap_defined_data_bytes","gap_ambiguous_bytes","executable_bytes_without_instructions"):
        require(stats[k]==summary[k],f"{k} differs from summary.json ({stats[k]} vs {summary[k]})")


def functions(folder,start,ins,first,stats,notes):
    fs=list(read_csv(folder/"functions.csv"))
    bodies=bytearray(len(ins))
    c=(folder/"decompiled.c").read_bytes()
    lines=c.split(b"\n")
    require(c.count(b"\n/* ==== ")==len(fs),"combined C header count")
    entries=set()
    paths=set()
    failures={r["address"] for r in read_csv(folder/"failed_functions.csv")}
    conventions=Counter()
    sources=Counter()
    for r in fs:
        addr=r["address"]
        require(addr not in entries,"duplicate entry "+addr)
        entries.add(addr)
        path=r["per_function_file"]
        paths.add(path)
        a,b=int(r["c_line_start"]),int(r["c_line_end"])
        text=(folder/path).read_bytes()
        block=b"\n".join(lines[a-1:b])
        require(1<=a<=b<=len(lines) and text.strip()==block.strip() and
                f" @ {addr} ==== ".encode() in block.split(b"\n")[0],"combined C range differs "+addr)
        source_size=count=0
        inside=False
        spans=r["body_ranges"].split(";")
        for span in spans:
            x,y=[int(x,16)-start for x in span.split("-")]
            require(0<=x<=y<len(ins) and not any(bodies[x:y+1]),"bad body range "+span)
            bodies[x:y+1]=b"\1"*(y+1-x)
            source_size+=y+1-x
            count+=sum(first[x:y+1])
            inside |= x<=int(addr,16)-start<=y
        require(inside and y+start==int(r["end_address"],16) and source_size==int(r["body_bytes"])
                and count==int(r["instruction_count"]),"body or instruction count mismatch "+addr)
        if not count:
            notes.append((folder.name,addr,"empty listing body",r["body_ranges"]))
        fallback=r["status"]=="assembly_only"
        require(fallback==(addr in failures)==(b"Decompilation failed. Instructions follow." in text),
                "fallback list mismatch "+addr)
        if fallback:
            notes.append((folder.name,addr,"assembly only",r["error"]))
        stats["assembly_only" if fallback else "decompiled"]+=1
        stats["assembly_only_body_bytes" if fallback else "pseudocode_body_bytes"]+=source_size
        stats["body_fragments"]+=len(spans)
        stats["discontiguous_functions"]+=int(len(spans)>1)
        stats["thunks"]+=int(r["is_thunk"]=="true")
        stats["retried"]+=int(int(r["attempts"])>1)
        stats["decompiled_with_fallback_style"]+=int(r["status"].startswith("decompiled_style_"))
        stats["warning_comments"]+=text.count(b"WARNING:")
        sources[r["source"]]+=1
        conventions[r["calling_convention"]]+=1
    require(len(paths)==len(fs) and paths=={"functions/"+p.name for p in (folder/"functions").glob("*.c")},
            "per-function file list differs")
    stats["functions"]=len(fs)
    return entries,bodies,dict(conventions),dict(sources)


def boundaries(root,folder,start,entries,first,other,branches,stats,notes,edges):
    """Distinguish a missing target instruction from a missing owner in the body index."""
    owners={}
    valid={(s+start,d+start) for s,op,d in branches}
    sources=set()
    for source,op,dest in branches:
        if not first[dest] or other[dest]:
            sources.add(source+start)
    for r in read_csv(folder/"functions.csv"):
        for span in r["body_ranges"].split(";"):
            a,z=(int(x,16) for x in span.split("-"))
            for va in sources:
                if a<=va<=z:
                    owners[va]=r["address"]
    stats["direct_edges_without_target_instruction"]=0
    stats["direct_edges_to_orphan_instruction"]=0
    for source,op,dest in branches:
        if not first[dest]:
            status="direct edge without listed target"
            stats["direct_edges_without_target_instruction"]+=1
            notes.append((folder.name,f"{start+source:08x}",status,f"{op} {start+dest:08x}"))
        elif other[dest]:
            status="listed target outside function"
            stats["direct_edges_to_orphan_instruction"]+=1
        else:
            continue
        edges.append((folder.name,owners.get(start+source,""),f"{start+source:08x}",op,f"{start+dest:08x}",status))
    stats["seed_addresses"]=stats["seed_targets_absent"]=0
    seeds=root/"scripts"/"seeds"/(folder.name+".tsv")
    if seeds.exists():
        for r in read_csv(seeds):
            a=int(r["address"],16)
            stats["seed_addresses"]+=1
            if r["name"].startswith("block:"):
                ok=(int(r["name"][6:],16),a) in valid and first[a-start]
            else:
                ok=first[a-start] and f"{a:08x}" in entries
            if not ok:
                stats["seed_targets_absent"]+=1
                notes.append((folder.name,f"{a:08x}","seed not materialized",r["method"]))


def report(out, obj):
    t=obj["totals"]
    quote=lambda n:f"{n:,}"
    content=["# Reconciled native export", "",
             "See [method, source scope and interpretation](../docs/coverage.md) before using these totals.", ""]
    if obj["missing"]:
        content+=["**Partial run.** Missing exports include "+", ".join(obj["missing"])+".",""]
    content+=["| Image | PE entry | Functions | Pseudocode | Assembly only | Instructions | Bytes outside functions | Bookmarks |",
              "| --- | --- | ---: | ---: | ---: | ---: | ---: | ---: |"]
    keys=["functions","decompiled","assembly_only","instructions","instruction_bytes_outside_functions","error_bookmarks"]
    for row in obj["images"]:
        values=[row["module"],row["entry"]]+[quote(row["counts"][key]) for key in keys]
        content+=["| "+" | ".join(values)+" |"]
    content+=["| **Total** | | "+" | ".join(quote(t[k]) for k in keys)+" |","",
              "## Executable byte partition","",
              "| Category | Bytes |","| --- | ---: |"]
    sizes=[
        ("Decoded instructions in function bodies",t["instruction_bytes"]-t["instruction_bytes_outside_functions"]),
        ("Decoded instructions outside bodies",t["instruction_bytes_outside_functions"]),
        ("Padding-only gaps",t["gap_padding_bytes"]),
        ("Wholly defined data gaps",t["gap_defined_data_bytes"]),
        ("Defined portions of mixed gaps",t["gap_mixed_data_bytes"]),
        ("Unclassified portions of non-padding gaps",t["gap_ambiguous_bytes"])]
    require(sum(v for _,v in sizes)==t["executable_bytes"],"byte partition mismatch")
    content.extend(f"| {k} | {quote(v)} |" for k,v in sizes)
    content+=["| **Total** | "+quote(t["executable_bytes"])+" |","",
              "## Additional checks","",
              "| Check | Count |","| --- | ---: |"]
    details=[
        ("Verified instruction bytes",t["instruction_bytes"]),
        ("Functions with noncontiguous ranges",t["discontiguous_functions"]),
        ("Body bytes with no decoded instruction",t["body_bytes_without_instructions"]),
        ("Direct branches or calls without a listed target",t["direct_edges_without_target_instruction"]),
        ("Direct branches or calls to listed instructions outside bodies",t["direct_edges_to_orphan_instruction"]),
        ("Calls with no static target in calls.csv",t["calls_without_static_target"]),
        ("Logged no-return regions",t["unreachable_after_noreturn_regions"]),
        ("Outside-body bytes also in a logged no-return region",t["outside_in_noreturn_regions"]),
        ("Manual seeds checked",t["seed_addresses"]),
        ("Manual seeds absent or mismatched",t["seed_targets_absent"]),
        ("Unclassified bytes inside recognized marker or record-table regions",t["ambiguous_bytes_in_recognized_patterns"]),
        ("Import slots",t["imports"]),
        ("Import slots absent from Ghidra references",t["iat_slots_missing_from_ghidra_references"]),
        ("Export ordinals",t["export_ordinals"]),
        ("Unique export destinations excluding launch entries",t["export_addresses"]),
        ("Occurrences of WARNING in pseudocode",t["warning_comments"])]
    content.extend(f"| {k} | {quote(v)} |" for k,v in details)
    (out/"results.md").write_text("\n".join(content)+"\n",encoding="utf-8")


def audit(root,mod,regions,notes,edges):
    folder=root/"decompiled"/mod["id"]
    s=json.loads((folder/"summary.json").read_text())
    section,raw=image(root,mod)
    start=int(section["start"],16)
    n=len(raw)
    x=list(read_csv(folder/"sections.csv"))
    execs=[r for r in x if r["execute"]=="true" and r["initialized"]=="true"]
    require(len(execs)==1 and int(execs[0]["start"],16)==start and int(execs[0]["size"])==n,
            "mapped section and raw section differ")
    require(int(s["image_base"],16)==int(mod["image_base"],16),"base address differs")
    stats=Counter()
    stats["executable_bytes"]=n
    ins,first,undefined,stats["instructions"],branches=listing(folder,start,raw)
    stats["instruction_bytes"]=sum(ins)
    require(not any(a and b for a,b in zip(ins,undefined)),"undefined span overlaps instructions")
    require(stats["instructions"]==s["instructions"],"instruction count differs")
    gaps(folder,section,raw,ins,undefined,s,stats,regions)
    entries,body,cc,sources=functions(folder,start,ins,first,stats,notes)
    require(f"{int(mod['entry'],16):08x}" in entries,"PE entry absent")
    outside=list(read_csv(folder/"instructions_outside_functions.csv"))
    other=ranges(outside,start,n)
    require(other==bytes(v and not b for v,b in zip(ins,body)),"outside-function ranges disagree")
    stats["instruction_bytes_outside_functions"]=sum(other)
    stats["outside_regions"]=len(outside)
    stats["body_bytes_without_instructions"]=sum(body)-sum(ins)+sum(other)
    dead=list(read_csv(folder/"unreachable_after_noreturn.csv"))
    deadmask=ranges(dead,start,n,"region_start","region_end","bytes",True)
    stats["unreachable_after_noreturn_regions"]=len(dead)
    stats["unreachable_after_noreturn_bytes"]=sum(int(r["bytes"]) for r in dead)
    stats["outside_in_noreturn_regions"]=sum(x and y for x,y in zip(other,deadmask))
    for r in outside:
        a=int(r["start"],16)-start
        z=a+int(r["length"])
        if not all(deadmask[a:z]):
            notes.append((folder.name,r["start"],"outside body, no complete no-return overlap",
                         f"through {r['end_inclusive']}, {r['length']} bytes"))
    boundaries(root,folder,start,entries,first,other,branches,stats,notes,edges)
    census=Counter(r["method"].split(":")[0] for r in read_csv(folder/"recovered_functions.tsv"))
    require(census["orphan-instructions"]>0,"recovery did not reach orphan pass")
    stats["recovery_log_entries"]=sum(census.values())
    stats["strings"]=sum(1 for _ in read_csv(folder/"strings.csv"))
    stats["error_bookmarks"]=sum(1 for _ in read_csv(folder/"analysis_errors.csv"))
    resources=list(read_csv(folder/"resources.csv")) if (folder/"resources.csv").is_file() else []
    stats["resource_rows"]=len(resources)
    stats["resource_bytes"]=0
    if resources:
        binary=(root/mod["primary_location"]).read_bytes()
        for row in resources:
            payload=(folder/row["file"]).read_bytes()
            require(len(payload)==int(row["size"]) and payload in binary,
                    "resource payload mismatch "+row["file"])
            stats["resource_bytes"]+=len(payload)
    exports={int(r["va"],16) for r in mod["exports"]}
    gh_exports={int(r["address"],16) for r in read_csv(folder/"exports.csv")}
    require(exports|{int(mod["entry"],16)}==gh_exports,"export address coverage")
    stats["export_ordinals"]=len(mod["exports"])
    stats["export_addresses"]=len(exports)
    stats["imports"]=len(mod["imports"])
    gh_imports=list(read_csv(folder/"imports.csv"))
    require(stats["imports"]==len(gh_imports),"import count differs from PE directory")
    iat={int(r["iat"],16) for r in mod["imports"]}
    refs={int(a,16) for r in gh_imports for a in r["iat_references"].split(";") if a and ":" not in a}
    stats["iat_slots_missing_from_ghidra_references"]=len(iat-refs)
    for va in sorted(iat-refs):
        notes.append((folder.name,f"{va:08x}","IAT slot missing from Ghidra references","see modules.json"))
    calls=list(read_csv(folder/"calls.csv"))
    stats["call_records"]=len(calls)
    stats["calls_without_static_target"]=sum(not r["target"] for r in calls)
    for key in ("gap_mixed_data_bytes","assembly_only_body_bytes","ambiguous_bytes_in_recognized_patterns"):
        stats[key]+=0
    for key in ("functions","decompiled","assembly_only","retried","decompiled_with_fallback_style",
                "strings","executable_bytes","instruction_bytes_outside_functions",
                "unreachable_after_noreturn_regions","unreachable_after_noreturn_bytes","error_bookmarks"):
        require(s[key]==stats[key],f"{key} differs from summary.json ({stats[key]} vs {s[key]})")
        stats[key]+=0
    return dict(module=mod["id"],program=s["program"],ghidra=s["ghidra_version"],
                source=mod["primary_location"],sha256=mod["sha256"],entry=mod["entry"],
                section=section,counts=dict(stats),calling_conventions=cc,name_sources=sources,
                recovery_methods=dict(census))


def write_csv(path,columns,rows):
    with path.open("w",encoding="utf-8",newline="") as file:
        w=csv.writer(file,lineterminator="\n")
        w.writerow(columns)
        w.writerows(rows)


def run(root,out,partial,strict):
    require(not out.resolve().is_relative_to((root/"original").resolve()),"select output outside original/")
    native,scope=inventory(root)
    regions,notes,results,missing,edges=[],[],[],[],[]
    for name in sorted(native):
        if partial and not (root/"decompiled"/name/"summary.json").is_file():
            missing.append(name)
            continue
        try:
            result=audit(root,native[name],regions,notes,edges)
        except (ValueError,KeyError,OSError) as exc:
            raise ValueError(f"{name}: {exc}") from exc
        results.append(result)
        print(name,result["counts"]["functions"],"functions",result["counts"]["instructions"],"instructions")
    require(results,"no completed exports to check")
    totals=Counter()
    for r in results:
        totals.update(r["counts"])
    out.mkdir(exist_ok=True,parents=True)
    obj=dict(scope=scope,missing=missing,totals=dict(totals),images=results)
    (out/"native.json").write_text(json.dumps(obj,indent=2,ensure_ascii=False,sort_keys=True)+"\n",encoding="utf-8")
    keys=sorted(totals)
    write_csv(out/"modules.csv",["module",*keys],([r["module"],*(r["counts"].get(k,0) for k in keys)] for r in results))
    write_csv(out/"gaps.csv",GAP_COLUMNS,([r[k] for k in GAP_COLUMNS] for r in regions))
    write_csv(out/"review.csv",ISSUE_COLUMNS,notes)
    write_csv(out/"edges.csv",["module","source_body","branch","operation","target","status"],edges)
    report(out,obj)
    print("Missing exports:",missing,"Review entries:",len(notes))
    print(json.dumps(dict(totals),sort_keys=True))
    if strict:
        require(not missing,"incomplete export")
        for key in ("seed_targets_absent","direct_edges_without_target_instruction",
                    "body_bytes_without_instructions","iat_slots_missing_from_ghidra_references"):
            require(not totals[key],f"strict check failed: {key} = {totals[key]}")



if __name__=="__main__":
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root",type=Path,default=ROOT,help="recovered tree containing inventory/, original/ and decompiled/")
    parser.add_argument("--out",type=Path,help="output directory, defaults to ROOT/coverage/")
    parser.add_argument("--partial",action="store_true",help="skip unfinished exports in a scratch directory")
    parser.add_argument("--strict",action="store_true",help="also reject missing seed targets, direct destinations, body instructions or IAT references")
    args=parser.parse_args()
    if args.partial and args.out is None:
        parser.error("--partial requires an explicit --out")
    run(args.root,args.out or args.root/"coverage",args.partial,args.strict)
