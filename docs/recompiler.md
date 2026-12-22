# How an input reaches the original program

This build starts from the Windows 1.0.2.2 images and the indexed functions in [the recovery](../original-game-decompiled/README.md). Ghidra supplied an address inventory, instruction listings and pseudocode before implementation. The instruction bytes and PE layout are authoritative. Recompilation uses Python, Capstone and a WebAssembly encoder at build time. The browser never decodes x86 instructions.

## Build and inspect

Run `python3 -B tools/build.py` with the dependencies in the [build guide](../README.md). To rebuild only the race module for inspection run `python3 -B tools/recomp/build.py spel`. Rebuild the complete export before playing because the byte hashes in the index change.

1. [images.json](../tools/recomp/images.json) pins inputs and recovered inventories. [build.py](../tools/recomp/build.py) maps PE sections, relocates the shared game DLL and resolves imports. Each executable retains its own address space. A function address must be interpreted in the correct module.
2. [recompile.py](../tools/recomp/recompile.py) discovers reachable basic blocks and call targets. [lift.py](../tools/recomp/lift.py) emits the register, flag, floating point, memory and control operations. [replacements.py](../tools/recomp/replacements.py) identifies library intrinsics. [wasmgen.py](../tools/recomp/wasmgen.py) writes the module, including a bounded memory with equal minimum and maximum. Some pointers address data or a jump into the middle of a procedure. Entries into shared stack frames and exception guards need separate treatment.
3. For each program `work/reports/<program>/address-map.csv` joins original virtual addresses to table slots and Wasm indices. The adjacent `report.json` records compiler diagnostics. The build checks failed lifts, counts, hashes and WebAssembly module validation. These checks say nothing about how often a branch runs.
4. `public/game/` contains the resulting Wasm, code maps, import metadata and resources. The [machine](../source/host/machine.js) initializes memory, runtime thunks, register globals, callbacks and calls through the translated table. [The Win32 layer](../source/host/win32.js) provides a clock, heap, virtual files and platform services. DirectDraw, Direct3D and DirectSound use the browser graphics and audio hosts. See [graphics](graphics.md) and [the guest interfaces](../original-game-decompiled/docs/interface.md).
5. [The launcher](../source/rrm/launch.js) executes the Redcat, movie and motor handoffs. [main.js](../source/main.js) yields at blocking process and window boundaries. It passes the selected player and virtual disk through the [shell](../tools/shell/README.md), [RRM phases](../source/rrm/README.md), [race](../source/race/engine.js) and RRM return mode 4. The race starts from the CRT entry, runs initialization, and uses the original update, timing and message procedures at 42c2e0, 42cc30 and 43a510. The browser schedules updates with a 25 ms minimum interval. Shutdown runs 43a7b0.

The following counts refer to the compiled tables. The [larger research inventory](../original-game-decompiled/coverage/results.md) includes alternate and uninstalled programs, unreferenced code and library routines.

| Program | Routines | Instructions | Runtime responsibility |
| --- | ---: | ---: | --- |
| redcat | 126 | 7,303 | Select the startup sequence and dispatch menu results |
| movie | 489 | 28,397 | Resolve movie commands and choose media |
| shell | 4,275 | 132,801 | RTTMenu, shared player records and common menus |
| motor | 118 | 6,457 | Start the RRM event and education program |
| rrm | 4,225 | 141,502 | Briefing, quiz, garage and competition rules |
| spel | 3,375 | 180,535 | World, vehicle integration, opponents, laps and arithmetic |
| inet | 73 | 4,171 | Legacy Internet utility, compiled for inspection and excluded from the runtime |

The original installer, autorun, uninstalled launchers and alternate movie executable are preserved for research. The player runs the installed game flow. The online service from the disc era is unavailable in this port. No ActiveX installation, registry access or Windows files are required on the player's device.

## Trace examples

**Steering.** The original key table in GAME_SETTINGS maps Left to VK 37 and Right to VK 39. The [input adapter](../source/race/input.js) uses the current bindings and also maps touch and gamepad intent to those keys. The translated input dispatch at 42dc1c and the path through 42be10 supply direction bits 1 and 2. At 42e890 the original input update integrates the driver's intent. The steering and accelerator fields at 500400 and 500404 change. The object update moves the matrix resolved from 509728 and 5304e8. The [test driver](../tools/test/driver.js) reads that position and the original track waypoints to choose the next arrow key. It never writes the position. See [the race trace](../original-game-decompiled/docs/race.md).

**A gate.** In spel.dat trigger 49 reaches 439b50 and 447e40. Trigger 50 reaches 4385f0 and 4484c0, which record the lane's value at offset 19 hex in the arithmetic object. The comparison at 4481bd in 448120 selects the response. A correct lane increases 500650 by €50. A wrong lane leaves that value unchanged. The finished path at 4296a0 writes PLAYER.Euro in game.ini. The RRM debrief reads that race, computes competition points and supplies the balance to the five subsequent questions. A correct RRM response earns €15. In the garage 418a10 debits the price. Leaving calls 405510 to propagate paint and car data. RRM 41be60 writes the slot and player record. [Storage](../source/storage.js) preserves the mutable INI files, scores, slots and profiles. The [question index](../original-game-decompiled/docs/education.md) gives the arithmetic rules per school group.

## Runtime assets

[pack.py](../tools/pack.py) checks installation and archive records against their SHA-256 values. The synchronous race reader keeps original IMG offsets. The shell reads by original member number or name. Its files are grouped by first use, with the original member order in the lookup table so the first duplicate still wins. The derivative pack keeps its own offsets. [filter.mjs](../tools/filter.mjs) tests reversible colour differences and split-channel PCM differences, verifies the complete inverse against the original bytes and retains a filter only where it reduces compressed size. The common [file loader](../source/files.js) checks each response and inverts the filters before any guest reads. Resources unique to a scene are released on exit. Video uses a single VP9 and Opus conversion of each of the two supplied AVI sequences. Original media remains in the source snapshot.

## Provenance

The compiler and host adapt [A2 Racer 4](https://github.com/NostalgiaRealm/A2-Racer-4) at c8b10b437 and [RedCat SuperKarts](https://github.com/NostalgiaRealm/RedCat-SuperKarts) at eb1c3463. RedCat's PE layouts, exports, handlers, skip state and guest launch order were checked independently. The Win32 bridge also descends from Maisy's Playhouse. The Codex project used the existing Davilex archive reader, Wise installer and help readers on copies before building the format indexes. Alex on the Farm provided the edge-triggered skip input. [Touch art](../source/assets/touch/ATTRIBUTION.md) includes the CC0 license. [Desktop packaging](native-builds.md) credits the shared offline protocol and startup checks.

## Compiler diagnostics for 1.0.0

The clean build recorded no failed lifts across the seven compilation targets. Inspect the individual compiler reports for [redcat](evidence/compiler/redcat.json), [movie](evidence/compiler/movie.json), [shell](evidence/compiler/shell.json), [motor](evidence/compiler/motor.json), [rrm](evidence/compiler/rrm.json), [spel](evidence/compiler/spel.json) and [inet](evidence/compiler/inet.json). They retain register-input candidates, indirect floating point calls, irreducible control flow and data references outside the inferred function boundaries. Those records guide follow-up work when a player reaches a previously untested branch. See the [recovery coverage report](../original-game-decompiled/coverage/results.md) for static uncertainties, including indirect transfers. Runtime exercise of specific paths is documented in [the test record](functional-parity.md).
