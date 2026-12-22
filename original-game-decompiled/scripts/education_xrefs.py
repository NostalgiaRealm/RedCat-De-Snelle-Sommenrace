#!/usr/bin/env python3
"""Locate Dutch menu/racing evidence in this release's full Ghidra export."""
import argparse
import csv
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
# These are manually traced PE virtual addresses, not offsets in the pseudocode.
# Select anchors in each branch, including those Ghidra split into other bodies.
EVIDENCE = {
    "rrm_exe": {
        "Startup, entry argument, restart override": "401455 401950 4019a3",
        "Load player record and slot": "41b260 41b2ad 425790 425750 425840 425920",
        "Latch finished and new flags": "41c230 41c180",
        "Restore or create race settings": "41b9b0 41b5b0 41b140 41b4dc 41b511",
        "Save stats, slot and player record": "401600 41be60 41b7f0 41b3b0 425960",
        "Phase loop and transition table": "4020a0 404a40 404b55 404bd2 404c0f 404c4c 404c86 404d1e 404d44",
        "Skip new player garage": "4052dd 405523",
        "Spawn race or signal parent shell": "405939 418920 418930 40185d 401886",
        "Check race result and advance": "40291c 402a4c 402fb0 41c2a0 41c2e0",
        "Score, seed league and rank": "415aa0 415bf0 418940 4189d0 4189f0",
        "Check rank, briefing and debrief": "4021ef 402237 402bd4 402c10 402d3c",
        "Upgrade eligibility and car type": "40a460 40a601 40e716 4052f6",
        "Paint selection and delayed charge": "40af18 40535b",
        "Purchase debit": "418a10 418c3e",
        "Construct quiz and rotate bank": "410e40 40f090 40f22c",
        "INI selection, integer, string and delimiter handling": "429520 42969a 4296d4 429719 4298db",
        "Choose quiz mode and bank row": "411470 411582 411b11 44dcd4",
        "Generate operands and format story": "4118af 4104d0 4132a0",
        "Enter digits, erase and submit": "410880 410900 4067ae 410f10",
        "Parse choices and image": "413590 41381f 414530",
        "Replace approximation marker": "413777 446500 41d890 44ec58",
        "Shuffle choices and show or hide C": "4139a4 414990 4146b0",
        "Select A, B or C": "409870 4098c0 409910 413b00",
        "Check response and request next question": "410950 410a38 410a81 414ef0",
        "Increment tally and credit balance": "410870 410f00 410800 41c030",
        "Advance step or complete quiz": "410810 4188f0",
    },
    "spel_dat": {
        "Read settings and balance": "429040",
        "Select group and read operand rules": "42ab64 42abb2 447e10 448540",
        "Register triggers and enter sum": "439770 439b50",
        "Draw operands, distractor and answer order": "447e40 48fc95 448029 448520",
        "Voice and HUD": "448c90 451a08",
        "Answer trigger and capture": "4385f0 4484c0",
        "Verify gate, credit and clear state": "42c41d 448120 4481bd 448312 4484a5",
        "Separate coin award": "44a98a",
        "Store finish flag and balance": "4296a0 4296fa",
        "Launch return command": "43a853 43a8d2",
    }
}


def locate(base, groups):
    addresses = {int(a, 16): role for role, seq in groups.items() for a in seq.split()}
    functions = {}
    with (base / "functions.csv").open(encoding="utf-8", newline="") as file:
        for row in csv.DictReader(file):
            for interval in row["body_ranges"].split(";"):
                start, end = [int(x, 16) for x in interval.split("-")]
                for va in addresses:
                    if start <= va <= end:
                        functions[va] = row
    assembly = {}
    with (base / "disassembly.asm").open(encoding="utf-8") as file:
        for line_num, line in enumerate(file, 1):
            if line[8:10] != "  " or line[0] != "0":
                continue
            va = int(line[:8], 16)
            if va in addresses:
                assembly[va] = [line_num, line.rstrip()]
    records = []
    for va, role in addresses.items():
        if va not in assembly:
            raise ValueError(f"{base.name} {va:08x}: listing address absent")
        line_num, instruction = assembly[va]
        record = dict(role=role, address=f"{va:08x}", listingLine=line_num, assembly=instruction)
        if va in functions:
            row = functions[va]
            record.update(function=row["address"], status=row["status"], path=row["per_function_file"],
                          combined=row["c_file"], lines=[int(row[k]) for k in ("c_line_start","c_line_end")])
        else:
            record.update(status="outside recognized function")
        records.append(record)
    return records


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--out", type=Path, default=ROOT / "education")
    args = parser.parse_args()
    if args.out.resolve().is_relative_to((ROOT / "original").resolve()):
        parser.error("select an output outside original/")
    index = {name: locate(ROOT / "decompiled" / name, roles) for name, roles in EVIDENCE.items()}
    args.out.mkdir(parents=True, exist_ok=True)
    (args.out / "native.json").write_text(json.dumps(index, indent=2, ensure_ascii=False)+"\n", encoding="utf-8")
    for name, entries in index.items():
        print(name, len(entries), "sites in", len({e.get("function") for e in entries if e.get("function")}),
              "functions. Outside decompiled bodies:", [e["address"] for e in entries if e["status"]!="decompiled"])
