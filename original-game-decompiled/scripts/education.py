#!/usr/bin/env python3
"""Index Dutch RedCat Rekenen 2 (1.0.2.2) quiz, save and race settings on copies.
Run from the checkout root with python3 original-game-decompiled/scripts/education.py.
No files in the disc directory are modified.
"""
import argparse
import hashlib
import json
import re
import struct
from collections import Counter
from fractions import Fraction
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
GROUPS = range(3, 9)


def require(condition, message):
    if not condition:
        raise ValueError(message)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def read_ini(path):
    # Adapted from NostalgiaRealm's RedCat Superkarts tools/inventory_gameplay.py
    # (6dccf36f8). Keep offsets, original spelling, duplicate rows and MC separators.
    data = path.read_bytes()
    rows, skipped, sections = [], [], {}
    section, offset = "", 0
    for number, line in enumerate(data.splitlines(keepends=True), 1):
        content = line.rstrip(b"\r\n")
        meta = {"line": number, "offset": offset, "length": len(content)}
        offset += len(line)
        s = content.decode("cp1252").strip()
        if not s or s.startswith((";", "//")):
            continue
        match = re.match(r"\[([^]]+)\]", s)
        if match:
            section = match[1]
            continue
        if "=" not in s:
            skipped.append(dict(meta, text=s))
            continue
        k, v = map(str.strip, s.split("=", 1))
        if k.casefold() != "keys" and section.casefold() != "edu":
            v = v.split(";", 1)[0].strip()
        rows.append(dict(meta, section=section, key=k, value=v))
        sections.setdefault(section.casefold(), {}).setdefault(k.casefold(), []).append(len(rows)-1)
    require(offset == len(data), path)
    duplicates = {sec+"."+k: idx for sec, keys in sections.items() for k, idx in keys.items() if len(idx)>1}
    return dict(name=path.name, bytes=len(data), sha256=sha(data), rows=rows,
                duplicateRowIndices=duplicates, unparsed=skipped)


def values(doc, section):
    return {r["key"].lower(): r["value"] for r in doc["rows"] if r["section"].casefold() == section.casefold()}


def number(n):
    n = n.strip()
    if not re.fullmatch(r"-?(?:\d+|\d{1,3}(?:\.\d{3})+)(?:,\d+)?", n):
        raise ValueError(n)
    return Fraction(n.replace(".", "").replace(",", "."))


def check_arithmetic(prompt, answers):
    """Check simple Dutch equations only. No interpretation of prose or approximation."""
    prompt = "".join(prompt.split()).removesuffix("?")
    percent = re.fullmatch(r"([0-9.,]+)%van([0-9.,]+)=", prompt)
    if percent:
        target = number(percent[1])*number(percent[2])/100
        return dict(missing="percent-result", expected=str(target),
                    matchingIndices=[j for j,s in enumerate(answers) if number(s)==target])
    m = re.fullmatch(r"([0-9.,]+)([-+x:])([0-9.,]+)=([0-9.,]*)", prompt)
    if not m:
        return None
    a, op, b, result = m.groups()
    raw = [a,b,result]
    if sum(t in (".","") for t in raw) != 1:
        return None
    i = next(i for i,t in enumerate(raw) if t in (".",""))
    nums = [number(t) if j!=i else None for j,t in enumerate(raw)]
    a,b,c = nums
    try:
        # Solve the missing term exactly, including missing divisors.
        target = {
          "+": (lambda:c-b, lambda:c-a, lambda:a+b),
          "-": (lambda:c+b, lambda:a-c, lambda:a-b),
          "x": (lambda:c/b, lambda:c/a, lambda:a*b),
          ":": (lambda:b*c, lambda:a/c, lambda:a/b)
        }[op][i]()
        hits = [j for j,s in enumerate(answers) if number(s)==target]
        return dict(missing=["lhs","rhs","result"][i], expected=str(target), matchingIndices=hits)
    except (ValueError,ZeroDivisionError):
        return {"error":"non-numeric or ambiguous equation"}


def parse_question(value):
    fields = [s.strip() for s in value.split(";")]
    question, declared, *answers, art = fields
    issues = []
    if len(answers) not in (2,3) or str(len(answers))!=declared:
        issues.append("invalid-count")
    if len(set(s.casefold() for s in answers))!=len(answers):
        issues.append("duplicate-option")
    if value.split(";")[-1] != art:
        issues.append("padded-image-field")
    if question=="Hoe breed is een koelkast? Welk antwoord is fout?":
        issues.append("multiple-wrong-options")
    if not art:
        issues.append("empty-image-field")
    if any(not s for s in answers):
        issues.append("empty-option")
    calc = check_arithmetic(question, answers)
    if calc and calc.get("matchingIndices") != [0]:
        issues.append("arithmetic-mismatch")
    if re.fullmatch(r".+=[0-9]+=",question):
        issues.append("extra-equals")
    token = value.split(";")[-1]
    record = dict(prompt=question, countText=declared, answers=answers, imageToken=art,
                  rawValue=value, imageLookup="Trans.gif" if token=="-" else token+".jpg",
                  issues=issues)
    if calc:
        record["equation"] = calc
    return record


def parse_bank(doc, group, slot):
    questions = []
    for row in doc["rows"]:
        if row["section"].casefold() == "edu" and row["key"].isdigit():
            q = parse_question(row["value"])
            questions.append({"id":int(row["key"]), **{k:row[k] for k in ("line","offset","length")}, **q})
    declared = int(values(doc,"edu")["count"])
    require([q["id"] for q in questions]==list(range(1,declared+1)),doc["name"])
    return dict(group=group, currentEdu=slot, source=doc["name"], count=declared,
                imageReferences=sum(q["imageToken"] not in ("","-") for q in questions),
                equations=sum("equation" in q for q in questions),
                issues=sum(bool(q["issues"]) for q in questions), questions=questions)


def review(banks):
    """Proposed clean rows for review only. The source copy stays byte-identical."""
    fixes = {
        ("educ31.ini",54): (";10;8;9;7;", ";3;10;8;9;"),
        ("educ41.ini",75): ("16=;", "16;"),
        ("educ43.ini",15): ("?3;", "?;3;"),
        ("educ43.ini",16): ("?3;", "?;3;"),
        ("educ54.ini",17): ("30 december,30 november", "30 december;30 november"),
        ("educ63.ini",11): ("?3;", "?;3;"),
        ("educ64.ini",20): (";4 min en 37 sec;-", ";4 min en 27 sec;-"),
        ("educ64.ini",41): (";6,505,05;", ";6,50;5,05;"),
        ("educ73.ini",5): ("Welk antwoord is fout?", "Welk antwoord is goed?"),
        # 6145/57 = 107.807... is closest to 6050/55 = 110.
        ("educ73.ini",12): (";6100:50;6000:60:6050:55;", ";6050:55;6000:60;6100:50;"),
        ("educ73.ini",33): (";9000:20:9500:25;", ";9000:20;9500:25;"),
        ("educ81.ini",118): (";1050;1550;1500;", ";1500;1550;1050;"),
        ("educ81.ini",124): (";8000;80;", ";8000;800;"),
    }
    proposals = []
    for bank in banks:
        for q in bank["questions"]:
            if not q["issues"]:
                continue
            before = q["rawValue"]
            after = before
            file = bank["source"]
            key = (file.lower(),q["id"])
            if key in fixes:
                old,new = fixes.pop(key)
                require(before.count(old)==1,key)
                after = after.replace(old,new)
            if "empty-image-field" in q["issues"]:
                after += "-"
            if "padded-image-field" in q["issues"]:
                after = after.rsplit(";",1)[0]+";"+q["imageToken"]
            trial = parse_question(after)
            require(not trial["issues"], (key,trial))
            if key in (("educ73.ini",12),("educ73.ini",33)):
                def ratio(s):
                    a,b=s.split(":")
                    return number(a)/number(b)
                target = ratio(trial["prompt"].split()[-1].rstrip("?"))
                errors = [abs(ratio(s)-target) for s in trial["answers"]]
                require(errors[0] < min(errors[1:]),key)
            proposals.append(dict(source=file, id=q["id"], line=q["line"], offset=q["offset"],
                                  issues=q["issues"], before=before, proposed=after))
    require(not fixes,fixes)
    return proposals


def read_tables(d):
    # VA = file offset + 0x400000 for the .rdata section of this release.
    image = (d/"rrm.exe").read_bytes()
    require(len(image)==495616 and image[0x1c2b2:0x1c2b9]==bytes.fromhex("83 3c b5 f8 ba 45 00"),
            "unexpected rrm.exe track lookup")
    tracks = []
    for league in (3,2,1):
        table = 0x5baf8 + 20*league
        raw = struct.unpack_from("<5i",image,table)
        laps = 0x5bb44 + 4*league
        n = raw.index(-1)
        require(all(x==-1 for x in raw[n:]) and set(raw[:n])<=set(range(4)),raw)
        tracks.append(dict(league=league, etappes=raw[:n], rowOffset=table,
                  laps=struct.unpack_from("<i",image,laps)[0], lapsOffset=laps))
    race = (d/"spel.dat").read_bytes()
    require(sha(race)=="3d3648f9f7c374d6a127b7f6d15bbb22c893a6779a712187cb7659824d3c8298",
            "expected configured spel.dat from Dutch 1.0.2.2")
    def addresses(buf, offset, count):
        return [f"0x{v:08x}" for v in struct.unpack_from(f"<{count}I",buf,offset)]
    return dict(source="rrm.exe", sha256=sha(image), trackRows=tracks,
                nextPhaseDispatch={state:va for state,va in enumerate(addresses(image,0x4d94,9),2)},
                raceSource="spel.dat", raceSha256=sha(race),
                triggers={i:va for i,va in enumerate(addresses(race,0xb4d50+49*4,4),49)})


def collect(directory, output):
    paths = {f.name.lower():f for f in directory.iterdir() if f.is_file()}
    files = ("rrm_edu.ini rrm.ini settings.ini garage.ini menu.ini game.ini gamenew.sav "
             "language.ini dialogs.dat raser.ini").split()
    files.extend(f"slot{i}.sav" for i in range(10))
    files.extend(f"etappe{i}.ini" for i in range(4))
    for group in GROUPS:
        files += [f"rrm_edu{group}.ini",f"edu{group}.ini"]
    docs = {name:read_ini(paths[name]) for name in files}
    dispatch = docs["rrm_edu.ini"]
    groups, banks = {}, []
    for g in GROUPS:
        menu = docs[f"rrm_edu{g}.ini"]
        race = docs[f"edu{g}.ini"]
        references = values(dispatch,f"group{g}")
        require(set(references)==set("0123"),references)
        groups[g]=dict(menuRules=values(menu,"klass"), menuQuiz=values(menu,"general"),
                       raceRules=values(race,"klass1"), bankFilenames=references)
        for i in range(4):
            name = references[str(i)].lower()
            require(name not in docs,name)
            docs[name]=read_ini(paths[name])
            banks.append(parse_bank(docs[name],g,i))
    rows = [q for bank in banks for q in bank["questions"]]
    require(len(banks)==24,"missing bank")
    require(rows[0]["answers"]==["4","3","5"] and rows[0]["prompt"]=="1+3=","lost semicolons")
    require(len(values(docs["settings.ini"],"game_settings")["keys"].split(";"))==6,"lost controls")
    unique = {}
    for name in ["game.ini","gamenew.sav"]+[f"slot{i}.sav" for i in range(10)]:
        doc=docs[name]
        unique.setdefault(doc["sha256"],dict(paths=[],data={s:values(doc,s)
            for s in ("player","general","etappe","options","racer0","chardata","racers")}))["paths"].append(name)
    garage=docs["garage.ini"]
    tables=read_tables(directory)
    for row in tables["trackRows"]:
        n=row["league"]
        row["upgrades"]=[int(values(garage,f"league{n}")[f"upgrade{i}"]) for i in (0,1)]
        row["paint"]=int(values(garage,"general")[f"changecolour{n}"])
    triggers={}
    for i in range(4):
        t=values(docs[f"etappe{i}.ini"],"triggers")
        triggers[i]={k:t[k] for k in ("49","50","51","52")}
    index=dict(profile="NL 1.0.2.2", encoding="Windows-1252", sourceRoot="RRRData",
               groups=groups, random=values(dispatch,"edu_type"), templates=values(dispatch,"process"),
               racers=[values(dispatch,f"racer{i}") for i in range(11)],
               bankTotals=[{k:v for k,v in b.items() if k!="questions"} for b in banks],
               saveFileVariants=unique, leagueData=tables, answerTriggers=triggers,
               sources=[{k:d[k] for k in ("name","sha256","bytes")} for d in docs.values()],
               counts=dict(files=len(docs),banks=len(banks),questions=len(rows),
                    images=sum(b["imageReferences"] for b in banks),
                    equations=sum(b["equations"] for b in banks),
                    flagged=sum(bool(q["issues"]) for q in rows),
                    issues=dict(Counter(issue for q in rows for issue in q["issues"]))))
    # Known totals for the supplied copy. Catch parser regressions and missing rows.
    require([index["counts"][key] for key in ("files","questions","images","equations","flagged")]
            == [60,1453,26,742,25], "unexpected inventory for Dutch 1.0.2.2")
    require(len(unique)==3 and len(unique[docs["slot1.sav"]["sha256"]]["paths"])==9, "save variants")
    require([row["etappes"] for row in tables["trackRows"]]==[(1,0),(1,2,0),(1,2,0,3)], "track rows")
    require(all(config["menuQuiz"]==dict(maxques="5",reward="15") for config in groups.values()), "quiz settings")
    fixes = review(banks)
    require(len(fixes)==index["counts"]["flagged"], "missing review entry")
    output.mkdir(parents=True,exist_ok=True)
    for name,data in (("index",index),("questions",banks),("review",fixes),
                      ("settings",[v for k,v in docs.items() if not k.startswith("educ")])):
        (output/(name+".json")).write_text(json.dumps(data,ensure_ascii=False,indent=2)+"\n",encoding="utf-8")
    print(json.dumps(index["counts"],sort_keys=True))


if __name__=="__main__":
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--source",type=Path,default=ROOT/"original"/"disc"/"RRRData")
    ap.add_argument("--out",type=Path,default=ROOT/"education")
    a=ap.parse_args()
    require(not a.out.resolve().is_relative_to(a.source.resolve()),"select a separate output directory")
    collect(a.source,a.out)
