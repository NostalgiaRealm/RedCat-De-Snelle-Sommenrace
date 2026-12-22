# Native decompilation coverage

[Reconciled counts](../coverage/results.md) gives the per-image function counts and a disjoint partition of executable bytes. [Machine-readable results](../coverage/native.json) adds section offsets, hashes, symbol sources, calling conventions and recovery methods. Every address below is a preferred virtual address in the named image. The same number can point to completely different instructions in another module.

## What was analyzed

The [module inventory](../inventory/modules.json) groups 1,240 paths with MZ headers into 1,181 distinct hashes. The game and launcher use 12 distinct i386 PE32 images from 13 paths, with two identical dBRctijd.dll copies. Both RCMovie variants and all three race executables have distinct hashes and their own exports. The source copy, entry and hash for each are in [game.csv](../inventory/game.csv).

| Scope | Distinct images | Handling |
| --- | ---: | --- |
| Game | 11 | Ghidra export and native-code checks |
| Autorun | 1 | Same checks, including the Delphi runtime |
| Setup | 20 | Inventory of 19 PE32 and one MZ. Installer records are separate. |
| Support | 1,149 | Inventory of 229 PE32, 624 NE, 273 LE and 23 MZ. Includes vendor libraries such as SMACKW32.DLL and MFC42.DLL. |

Coverage here concerns the selected native images. The [asset](assets.md), [database](database.md) and [education](education.md) indexes cover other parts of the game. A complete inventory of native exports cannot establish that an observed route uses a particular image or that every screen, scene, hardware path or question works.

## Repeat the audit

Run from the checkout root with Python 3.10 or later. This reads the existing Ghidra exports and copies of the original images. It never invokes a game executable or requires the Ghidra application.

```sh
python3 original-game-decompiled/scripts/coverage.py --strict
```

Set `--root` to an alternate recovered tree containing inventory/, scripts/seeds/, decompiled/ and original/. Use `--out` for a separate results directory. To inspect an ongoing export, supply `--partial --out work/coverage-preview` without strict mode. Partial mode skips modules without summary.json and reports them as missing. Rerun after changing an export. The [education cross-reference script](../scripts/education_xrefs.py) must also be rerun after replacing the rrm.exe or spel.dat listings because the pseudocode line numbers can move.

The default mode fails on internal mismatches, including a hash mismatch, missing per-function file, wrong C range, unaccounted instruction bytes, incomplete recovery pass, failed-function index disagreement or gap classification discrepancy. Strict mode additionally fails on missing exports, missing seed targets, direct intra-section branches or calls without a listed destination instruction, body bytes outside decoded instructions or missing IAT slot references. A successful strict run can still contain indirect calls, unclaimed instructions, uncertain types and assembly fallbacks. Read the report for their counts.

The starting point was `A2 Racer 4/original-game-decompiled/scripts/build_coverage.py`, revision `c8b10b437d137bfd8f7adfaeb8b2a19c698dd189`, SHA-256 `29dd7a7b78f6f7a17e5101afdea844c3dcef623c6ed4f5c5b0923aa22260fa2a`. On a scratch copy of this inventory it requested input_fingerprint_install_before.sha256 from a different installation workflow. The adapted PE and listing checks now consume the per-path and per-hash inventory directly. They also cover literal instruction bytes, ranges spanning several blocks, duplicate image paths and the independently reconstructed byte partition.

## How to read the tables

* [modules.csv](../coverage/modules.csv) has one row per selected hash. The audit checks the PE entry, preferred image base, executable section flags and raw section bounds. All 12 have one executable section each. AUTORUN uses CODE. The other images use .text. Count the raw executable sections including file alignment, a combined 2,912,256 bytes. Do not equate this with executable file sizes or virtual sizes. File offset = section raw pointer + VA − section start. This is especially important for AUTORUN.EXE, game.exe, rrrspel.exe and inet.dat.
* [gaps.csv](../coverage/gaps.csv) has one row for every contiguous range without a listed instruction. It gives the inclusive address range, zero-based file offset, length, SHA-256, first bytes and exact padding, defined and unclassified byte counts. These ranges and the verified instruction bytes partition each raw executable section with no overlap. The original bytes remain in the corresponding PE file.
* [edges.csv](../coverage/edges.csv) lists direct CALL or J-prefixed instructions with a numeric target inside the executable section when the target is unlisted or outside all bodies. A blank source_body indicates the source instruction itself has no owner. Follow both addresses in the image’s disassembly.asm. A branch to a listed instruction outside a function can represent a missing part of the caller. It does not by itself establish a separate function entry.
* [review.csv](../coverage/review.csv) lists assembly fallbacks, missing targets, seed mismatches, empty bodies, unmatched IAT references and outside-body regions lacking complete overlap with the no-return log. For all outside-body regions, use the per-image instructions_outside_functions.csv. These instructions retain address-labelled disassembly. Treat the no-return annotations as hypotheses. They may overlap one another or code still claimed by a body, so their byte sum must never be added to the executable partition.
* Each functions.csv has one row per entry with inclusive, semicolon-separated body_ranges. The audit checks the body length and instruction count over those intervals, membership of the entry, absence of overlapping function bodies and exact agreement between each separate C file and the combined C slice ignoring only surrounding whitespace. Function ranges can be noncontiguous. A single span from entry to end_address may include a different function, a switch table or alignment bytes.
* The 1,683 import slots are checked against Ghidra’s IAT references. dBRctijd.dll has 334 export ordinals but only 235 distinct destination addresses. The audit compares the union of those addresses and each PE entry with exports.csv. Aliases and decorated names remain in modules.json. The application entry included by Ghidra is not an extra DLL ordinal. Call records with a blank target in calls.csv are counted separately. They can require callback, virtual-table or runtime state to resolve.
* For every resources.csv record the script checks the exact extracted payload size and presence in its original image. External archives and database content have their own indexes and are outside this resource count.

### Why some bytes have no C

The exporter labels a gap containing only 00, 90 or CC as padding. The audit rechecks that test and intersects every other gap with the undefined spans in disassembly.asm. The exporter’s gap_defined_data_bytes counts only entirely defined gaps. For a partly defined gap, only the undefined portion enters gap_ambiguous_bytes. The missing accounting term is the defined portion of mixed gaps, reported separately as gap_mixed_data_bytes. These bytes were present in the input all along.

Several large unclassified regions have repeatable data structure. For example, rrm.exe near 00456780 contains 256 records of 16 bytes with the integer at +4 increasing from 0 to 255. Some runtime components contain a literal VC20XC00 marker following alignment bytes. Recognized regions remain in the unclassified totals. The observation column is a clue for review. It does not convert an entire region into a proven data object, and the trailer may contain other structures. Other gaps include exception metadata, inline strings, numeric constants and possible code fragments. No percentage of code recovery can be inferred from gap length alone.

## Boundary investigation

The first full pass had 20,927 function entries. Four assembly-only candidates occupied eleven bytes. A separate direct-target check found eight edges to instructions absent from the listing. Those findings motivated the [manual seeds](../scripts/seeds/) and targeted cleanup in [RecoverGaps.java](../scripts/ghidra/RecoverGaps.java). Use the generated results for the current counts.

| Image | Evidence from the initial export and PE |
| --- | --- |
| spel.dat | JMP at 004225d0 enters 00421200 inside an unlisted 4,300-byte island at 004203c4–0042148f. Raw instructions reference draw_dashboard(), CHECKPOINT and EXTRA TIJD. Fourteen entries follow returns and alignment. The separate jump at 0040f9d0 leads to a ten-element loop at 0040f9e0. |
| spel.dat | At 00492b10 and 00492b77 the two x87 dispatch routines match the 103- and 140-byte bodies at 004756e0 and 00475747 in rrrspel.exe except for the absolute address operand at +0x29 in each. The 004958c9 branch to 00495916 uses the existing stack frame. |
| rrrspel.exe and game.exe | Two direct calls per image target x87 helpers at 0047aa3c and 00475cfc respectively. The initial function rows had one byte and zero instructions although C was produced. JNZ at 00478189 and 00473449 enters the internal blocks at 004781d6 and 00473496. These shared-frame destinations need block recovery without inventing independent entry signatures. |
| AUTORUN.EXE | Two omitted arithmetic regions near 00404f6b and 00405081 contain ordinary returns and direct calls. The formatter at 0040a6d7 has internal CALL targets using the enclosing frame. Two additional Delphi routines have frame setup at 0040bd84 and 0040f780. |
| rrm.exe, spel.dat and game.exe | Bytes 8b ff at 00445ef2 and 0044ba62 and 8d 49 00 at 00408d09 decode as register-preserving alignment between a return and a switch table. Automatic gap recovery had counted them as standalone functions. |
| AUTORUN.EXE | FDIV at 00406f8d reads 00406fa8. Bytes 80 cb a4 4c encode the single-precision value 86,400,000. Treating these four bytes as OR BL and DEC ESP yielded another spurious function. |

The seed TSV files use preferred addresses. Blank names deliberately avoid assigning an inferred symbol as an imported name. A block entry includes its source branch so the recovery pass can verify the target while preserving its parent’s frame. Seeds are for this Dutch image set only. Both the instruction bytes and the PE hashes matter when comparing a different edition.

## Interpretation limits

Ghidra 12.1.4 produced C-like pseudocode. A function counted as decompiled means that the exporter obtained nonempty output. It does not establish a correct signature, type, local-variable lifetime, switch extent, exception path or calling convention. The script tracks symbol sources, calling-convention distributions, fallback styles, warning occurrences and analysis error bookmarks independently. The per-image analysis_errors.csv and failed_functions.csv serve different purposes. The former can include attempted code flow into inline data. The latter records an unsuccessful C conversion, whose address-labelled instructions are retained inside the C file as comments.

In rrm.exe, the conditional branch from 00410a38 to 00410a81 shares the caller’s frame even if the second address receives its own generated function name. In the race images, several x87 helpers branch directly into code that can lie outside an inferred body. Follow the actual instruction addresses and register state across those boundaries. Indirect control flow, dynamically selected callbacks and the potential use of a candidate routine during a race require independent execution evidence. This report does not measure WebAssembly coverage or runtime parity.
