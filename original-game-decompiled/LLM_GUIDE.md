# Tracing the original

Address values in the PE listings are hexadecimal preferred virtual addresses. Name the module first. Most programs start at 0x400000, so a bare address cannot identify an image. DAT suffixes do not imply a data format. Use [the content-based inventory](inventory/game.csv).

## Find a routine or a caller

From the repository root run the following.

```sh
L=original-game-decompiled/scripts/lookup.py
python3 -B "$L" module spel.dat
python3 -B "$L" addr spel.dat 448312 --code
python3 -B "$L" callers rrm.exe 41b9b0
python3 -B "$L" callees motor.exe 401730
python3 -B "$L" string SAVEGAME --module rrm_exe --raw
python3 -B "$L" file RRRData/rrm.ini
python3 -B "$L" asset bri.htm
python3 -B "$L" asset CDT.wav
```

1. Match the module hash and aliases in inventory/modules.json to the target in [install results](inventory/install-result.csv). Each export's functions.csv gives per-function filenames, inclusive ranges and line numbers in decompiled.c. Use body_ranges for disjoint functions. Recheck branches, sign extension, writes and stack cleanup against disassembly.asm. Consult [the open boundaries](coverage/review.csv) for fragments.
2. calls.csv records call sites. Check data_refs.csv for tables, imports and globals. [API inventory](inventory/api.csv) gives each PE's IAT slots. [Pointer candidates](inventory/pointer-candidates.csv) lists every four-byte match to a function entry in initialized non-executable PE sections other than resources and relocations. It includes unaligned fields and possible coincidences. Verify dispatch in the listing before naming a callback. For example, the spel.dat slots 004b4e14 and 004b4e18 contain 00439b50 and 004385f0. Trigger IDs 49 and 50 lead to these via the table at 004b4d50.
3. For an answer at a race gate, start in [etappe1-waypoints.csv](assets/etappe1-waypoints.csv) at chunk 141. Follow field1 values 51 and 52 through 004385f0, 004484c0, 00448120, the write at 00448312 and saving at 004296a0. Check [the native run](docs/reference.md). For a keyboard turn, start in settings.ini, then 00429f00, 0042bbf0, 0042be10, 0042e890 and 00413880. Use [the frame map](docs/race.md) to distinguish input, integration, camera update and display.
4. For post-race questions, start at rrm.exe 00410e40 and [the source map](education/native.json). The actual row in [questions.json](education/questions.json) points to the source file, line, byte offset and unmodified answers. The alternatives in review.json are editorial candidates. The displayed choice order is shuffled. Follow the calls at 00410f62 and 00413b55 to 00410950, 00410870 and the money update 0041c030. For persistence inspect the 125-byte record, slot number and game.ini together.
5. For a database control, use database/resources.json and database/tags.json. bri.htm is HtmlBinaries 183. Track the filename via 00425a50 in rrm.exe and the DLL calls in [the database guide](docs/database.md). For a packed sample, [members.csv](assets/members.csv) gives its archive, IND offset, name bytes and IMG range. CDT.wav is rcs entry 2596 at byte 77140469. Hash exactly 487506 bytes. See [the sound tables](assets/sounds.csv) for associations, including duplicate keys.

Recoveries in this tree are historical evidence. Keep changes to gameplay, content repairs and host compatibility outside the original copies. Generated coverage, a successful decode and live behavior are different checks. Record any divergence in the port's verification report.
