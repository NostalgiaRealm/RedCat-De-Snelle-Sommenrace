# RedCat Rekenen 2 – De Snelle Sommenrace

This directory preserves the Dutch Windows CD version 1.0.2.2, its installation map, searchable native code, interface and education records and reference observations. Read [the launch trace](docs/reference.md) to follow one player through the original game. Read [the lookup guide](LLM_GUIDE.md) to follow an address, button, question, trigger or texture.

## Sources and coverage

- [Disc evidence](docs/provenance.md), [sector hashes](inventory/media.json), [collection comparison](inventory/collection.csv) and [input manifest](inventory/files.csv) identify each source. The raw track and ISO hold the same data. The [disc](original/disc/) is the original file tree. [Wise contents](original/wise/) are extracted setup payloads. The [setup strings](inventory/setup-strings.tsv) and [path map](inventory/install-plan.csv) describe the installer. The Wise record format is only partly decoded. It is an installer, separate from gameplay.
- [Program inventory](inventory/modules.json) groups files by content and preserves all aliases. [Game images](inventory/game.csv) lists entry points for the 12 selected images. Each has a matching directory in [the Ghidra export](decompiled/) and [the saved projects](analysis-projects/). The 1,169 remaining hashes are setup or support files. [Installed and earlier variants](docs/variants.md) explains why the playable image is spel.dat.
- [Coverage](docs/coverage.md) explains the [audited totals](coverage/results.md), [retained doubts](coverage/review.csv), [direct branches outside inferred bodies](coverage/edges.csv) and [recovery records](inventory/recovery.csv). All 20,964 candidate functions have generated pseudocode. All 879,083 listed instructions were checked against the images. Function boundaries, types, calling conventions and indirect destinations can still be wrong. Some original bytes are padding, data, or ambiguous. The C files are decompiler output. Use the original PE bytes to reproduce the program.
- [Shell](docs/shell.md) covers profile slots, the cockpit, talking to RedCat, launch and playback. [Database](docs/database.md) covers DAO, authored HTML, screen controls, images and the help book. The database supplies HTML including frames. Native callbacks handle the interactions. There is no JavaScript in the recovered pages. [Asset tables](docs/assets.md) cover models, archives, fonts, cars, animation, tracks, sound and video.
- [Browser callbacks](docs/interface.md) indexes the original RRM pages, resource IDs, event tables and host entry points.
- [Racing](docs/race.md) describes the clock, inputs, simulation, results and transitions. [Arithmetic and progression](docs/education.md) covers both forms of maths, the 24 authored question sets and the garage. [Authored assignments](inventory/authored.csv) retain source byte offsets and line numbers for menu and race INIs, dialog records and save templates. Values in this general listing are trimmed at the ends. Embedded semicolons are preserved. Consult the dedicated question index for interpretation.
- [Snapshot manifest](manifest.csv) records the relative path, byte count and SHA-256 of every file below this directory except itself. The saved projects are research records. Open a copy if you intend to change the analysis. Private test prefixes, player files, local paths and unfiltered host logs do not belong in this tree.

## Check the retained snapshot

Run these commands at the repository root with Python 3.11 or later. Run the manifest check before regenerating reports.

```sh
D=original-game-decompiled
python3 -B "$D/scripts/manifest.py"
python3 -B "$D/scripts/coverage.py" --strict
python3 -B "$D/scripts/race_map.py"
python3 -B "$D/scripts/education_xrefs.py"
python3 -B "$D/scripts/database_verify.py" "$D/original/disc" "$D/database"
```

## Recreate the analysis separately

Use a disposable copy. The input copy is sufficient for the game-side reports. The side-by-side media comparison additionally uses Redcat.bin, its matching ISO and the collection folder. The original-game build is independent of Ghidra and Wine. See [asset analysis](docs/assets.md), [education export](docs/education.md) and [database extraction](docs/database.md) for additional readers and dependencies.

```sh
D=original-game-decompiled
mkdir -p work/research
python3 -B "$D/scripts/wise_extract.py" "$D/original/disc/setup.EXE" work/research/wise
python3 -B "$D/scripts/wise_script_strings.py" work/research/wise/WiseScript.bin work/research/setup-strings.tsv
python3 -B "$D/scripts/setup_map.py"
python3 -B "$D/scripts/links.py"
python3 -B "$D/scripts/extract_module_metadata.py" "$D"
python3 -B "$D/scripts/recover.py" motor_exe work/research/motor_exe
```

For the final command install Ghidra 12.1.4 with a supported JDK and make analyzeHeadless available as ghidra-headless, or set GHIDRA_HEADLESS to the executable. Repeat for each ID in inventory/game.csv with an empty output directory. The Linux launcher uses a procfs directory alias for paths that Ghidra rejects. The export directory contains the regenerated native listing and function index. The project directory contains analysis.gpr and analysis.rep. Resource files and strings_raw.csv come from extract_module_metadata.py. Compare body ranges and bytes before accepting a new export. Project metadata and some inferred analysis can differ between machines. Run the dependent indexes again after accepting a change.

The analysis pipeline adapts the Ghidra scripts and lookup tool from A2 Racer 4 at c8b10b437. The local gap pass also consumes [manually checked seeds](scripts/seeds/), rejoins internal x87 branches and avoids interpreting three alignment instructions and an AUTORUN floating-point constant as functions. The Wise, WinHelp and module metadata readers are shared utilities. Their outputs preserve their respective source formats. The [coverage report](docs/coverage.md) describes remaining limits.


## Portable analysis projects

The [portable project verifier](scripts/portable_projects.py) makes a disposable readback copy. Use the documented check mode with Ghidra 12.1.4 and a fresh scratch directory. The databases retained 20,968 entry points versus 20,964 exports. In motor.exe and RedCat.dat there are two additional seven-byte switch returns each. The corresponding caseD_3 ranges already include these bytes. Portability checks compared the embedded image data, entry points, names and body sizes before and after removing private paths. Do not open the preserved copies for writing.

## Indirect callbacks

The original race dispatch table sometimes points past padding included in an exported function. The countdown callback 004374c0 lies in 004374b5, 00438070 in 0043806e, 004380d0 in 004380cd and the timing callback 00439d20 in 00439d1d. Use the instruction address to find the original entry and the enclosing function to locate the pseudocode. The build recompiles each of these callbacks from its actual entry.
