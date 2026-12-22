# Which race executable ships with the menu?

**Use RRRData/spel.dat for the playable race.** The two other race executables on this disc preserve earlier code. The following evidence identifies the menu's target and explains why substituting either executable changes gameplay. This is a static comparison. No alternate executable was launched.

## Installation and version evidence

* The [Wise strings](../inventory/setup-strings.tsv) at offsets `0x3888` and `0x38a1` name the destination and source for spel.dat. The [install plan](../inventory/install-plan.csv) and [installed-file comparison](../inventory/install-result.csv) include rrm.exe, rrm.ini, spel.dat, settings.ini, game.ini, Raser.ini and dialogs.dat. Neither game.exe nor rrrspel.exe appears as an installation destination. The installed spel.dat matches the source SHA-256 in [game.csv](../inventory/game.csv).
* [rrm.ini](../original/disc/RRRData/rrm.ini) sets Game.Program to `.\spel.dat` and Modules.Program to `.\rrm.exe 4`, both with working directory `.`. The [menu transition](education.md) calls CreateProcessA at `rrm.exe:40185d`. The [race exit](race.md) calls it at `spel.dat:43a8d2` when HELPDESK.ENABLE_RRM is 1. Neither earlier image imports CreateProcessA, WinExec or ShellExecuteA, and neither has that return-launch sequence in WinMain.
* [Versie.txt](../original/disc/Versie.txt) identifies the Dutch distribution as 1.0.2.2, 19 December 2000. The independent settings in [Raser.ini](../original/disc/RRRData/Raser.ini) under PROGRAM say NAME=RedCat Racer and VERSION=0.10. None of the three race images has a PE resource directory or VS_VERSION_INFO. The PE timestamps below are header values converted to UTC. They do not independently date the retail edition or establish a public release of either older build.

| Image and decompiler index | File bytes | PE timestamp UTC | Linker | Import slots | Entry → WinMain |
| --- | ---: | --- | --- | ---: | --- |
| [game.exe](../decompiled/game_exe/functions.csv) | 653,312 | 1999-03-02 16:22:36 | 5.10 | 123 | 46e210 → 4312f0 |
| [rrrspel.exe](../decompiled/rrrspel_exe/functions.csv) | 678,400 | 1999-04-14 14:05:09 | 5.10 | 123 | 472f30 → 431cd0 |
| [spel.dat](../decompiled/spel_dat/functions.csv) | 827,392 | 1999-09-28 08:59:46 | 6.0 | 127 | 491a6c → 43a900 |

All three are PE32 x86 executables using preferred base `400000`. Addresses below are hexadecimal virtual addresses in the image named by the column. **File offsets differ between images.** For example, .text begins at file offset 0x400 in both older programs and 0x1000 in spel.dat. Use the individual section tables before comparing bytes.

## Calling paths

| Landmark | game.exe | rrrspel.exe | spel.dat |
| --- | --- | --- | --- |
| CRT call to WinMain | 46e34a | 47306a | 491b35 |
| Main initialization → game setup | 431180 → 429b90 | 431b60 → 42a1a0 | 43a650 → 42a6b0 |
| Start game | 42aa80 | 42b110 | 42c600 |
| Running flag | 4d57d8 | 4dcf10 | 500192 |
| Frame call → handler | 43136c → 42a760 | 431d70 → 42ade0 | 43a993 → 42c2e0 |
| Simulation clock, object handler | 442090, 440db0 | 445d20, 4449b0 | 4649f0, 466890 |
| Render, keys, actions | 42ac70, 42aab0, 41c0a0 | 42b300, 42b140, 41c590 | 42c7d0, 42c650, 41d610 |
| Present, frame statistics, message pump | 42ae90, 42b0a0, 4310b0 | 42b520, 42b760, 431a90 | 42ca40, 42cc30, 43a510 |
| Exit | 431280 | 431c60 | 43a7b0 |

The two older loops enter frame handling directly after testing their running flags. Their Ctrl+F10 paths call `431450` and `431e50` respectively. The April image adds three full-screen operations via `4668c0` for indices 0, 1 and 2 before entering the loop. The September image includes the explicit 25 ms wait at `43a979`. Comparing just the common diagnostics such as “Calling 'handle_game'” would miss these differences.

## Race features and data contracts

The trigger registration loops walk different, contiguous tables of 32-bit function addresses. Counts follow from subtracting the first table address from the exclusive end and dividing by four. In each loop the zero-based index and corresponding pointer are passed to the registration function.

| Image | Register loop | Table range | Entries | Start / finish / valid (13–15) | Sum / answer (49–50) |
| --- | --- | --- | ---: | --- | --- |
| game.exe | 430500 | 48ea90–48eb54 | 49 | 430730 / 42f870 / 42f920 | Outside table |
| rrrspel.exe | 430e30 | 495b78–495c50 | 54 | 431070 / 4301a0 / 430250 | 431150 / 42ffc0 |
| spel.dat | 439770 | 4b4d50–4b4e74 | 73 | 439a80 / 438990 / 438a40 | 439b50 / 4385f0 |

* **March.** Game setup calls the trigger loop at `429e8f`. It includes lap and time checks and ends at ID 48. All four shipped tracks require 49 and 50 and contain markers above 53. There is no matching sum generator or edu%d.ini reader in this image. The file setup at `426830` references `\DATA` and intro.smk. The supplied disc carries RRRData/intro.mov and intro.avi.
* **April.** Setup at `42a1a0` calls the trigger loop at `42a4c5`. It reads GAME.INI PLAYER.group at `428a42` and ETAPPE.ETAPPE via `428c50`. The call at `42a698 → 438d90` takes the group and stage plus one. It requires a group from 3 to 8, `[info] MAX_RACE` and a section `[RACE_%d]` in edu%d.ini with ADD1, ADD2, SUB1, SUB2, MUL1, MUL2, DIV1 and DIV2. It rejects a zero sum of all four first operand settings. All six supplied edu3.ini through edu8.ini files instead contain a single section `[KLASS1]` with range and divisor keys such as ADD1MIN, ADD1MAX and ADD1DIV. They do not provide this earlier schema.
* In the April executable, `431150 → 438810` generates a question. The actual table pointer for Answer is `42ffc0`. The export also labels two preceding NOPs at `42ffbe`. The handler chooses answer 1 or 2 from object types 51 and 52 and passes that choice to `438d00`. The frame call at `42af22 → 438a60` compares fields +0x19 and +0x0d. It chooses text 56 or 57 in [language.ini](../original/disc/RRRData/language.ini), showing feedback for the first 500 ms of each 800 ms interval until the roughly two-second timeout. There is no matching Euro increment in this handler. File setup at `426dc0` uses `\RRRDATA` and intro.mov. This build also reads CHARDATA and CharAnim.ini near `435ebc`.
* **September.** The installed image reads the menu's GROEP and player Euro values at `429040`, uses the KLASS1 data via `448540`, and awards €50 for a correct gate at `448312`. The [education map](education.md) covers the separate post-race questions. The extended code also includes PHYSICS.DAT handling at `42d1bd`, bonus data at `44d1b1`, RedCat-specific AI and requester handling. Its archive setup at `4273d0` uses `\RRRDATA` and intro.mov.

The common Resource.img and Resource.ind strings are writable defaults. The three setup paths read Raser.ini IMG.RCSFILE and call `426200`, `426790` and `426dd0` respectively to build the actual archive names. The supplied value is rcs. All three have separate rc.img and rc.ind references, for example at `431570`, `431f70` and `43ac30`. See the [asset inventory](assets.md) for the corresponding members.

## Input and force feedback

Both earlier versions use the GAME.INI INPUT keys DEVICE, LEFT, RIGHT, UP, DOWN, EXTRA1, EXTRA2 and SENSITIVITY. On the supplied disc only SENSITIVITY is set in that section. The following branches are **conditional on DEVICE=4**.

| Image | Input setup | DirectInput creation path | Constant Force references |
| --- | --- | --- | --- |
| game.exe | 4292e0 | 4293dc → 4365e0 → 436790 → 43e430 | 48d320–48d360 |
| rrrspel.exe | 4298f0 | 4299ec → 43a180 → 43a330 → 441fd0 | 494408–494448 |

Both call DirectInputCreateA with version 0x500, imported at `47d014` and `483014` respectively. Their input setup contains five Constant Force references each. They also import seven WinMM mixer functions in addition to the joystick and clock calls. The installed image reads CONTROL and KEYS from settings.ini, retains WinMM joystick polling, and has no live DirectInput import. Device 4 joins the player handler at `42dc5b` without a fourth input update. The older code helps explain the comment in game.ini. Its existence does not establish hardware support in the installed game.

## In-game requesters and help

[dialogs.dat](../original/disc/RRRData/dialogs.dat) is an installed text file. It defines twelve sections, six pairs with the suffix `l` for the low-resolution layouts. `461060` initializes its filename. The manager at `461fa0` calls `461c00` to interpret section values and `461660` for image lists. A button or item refers to a named list and four numbers for left, top, width and height. Both layouts keep distinct coordinates.

| Section pair | Image lists per layout | Buttons | Other items |
| --- | ---: | ---: | ---: |
| options | 5 | 5 | 0 |
| help | 1 | 1 | 0 |
| sound | 11 | 1 | 10 |
| display | 4 | 1 | 3 |
| 3dcard | 2 | 2 | 0 |
| resolution | 2 | 2 | 0 |

Of 142 explicit PCX/PCL filename occurrences, 140 match archive members. Both unmatched references are the help background dummy.pcx. The help callback at `45cfe0` reads settings.ini GAME_SETTINGS.CONTROL, selects a resolution-dependent name, and calls `462b30` to replace the background. The names initialized at `45c8e0` and `45ca70` are key_bck.pcx, joy_bck.pcx, pad_bck.pcx, key_back.pcl, joy_back.pcl and pad_back.pcl. All six exist in [members.csv](../assets/members.csv). The initializer provides three names per list even though the range check accepts 0–3. Verify device-specific behavior in live play.

**Esc opens the options path on this configuration.** At `42c140` the test `454410` checks the STOPPEN background in Raser.ini. The prefix tables at `4bcbbc` and `4bcbc8` combine L, N or H with BACKGROUND. Values exist for all three. This selects `456660`, which installs `45d360` as a callback, queues the options requester and enters `462a00`.

* `45d540` binds btnDisplay, btnHelp and btnSound to `45d8a0`, `45d8c0` and `45d8e0`. These select the corresponding requester. btnGame calls `45d910` to return 1 and resume. btnUFO calls `45d900` to return 2.
* Return 2 opens the graphical quit confirmation at `456820`. It moves the mouse to the center of No. `456ec0 → 456fe0` accepts J for yes and N or Esc for no, plus mouse hits on the buttons or character artwork. Return 3 from the requester manager writes PROGRAM.RESTART=1 at `4567ce`. The direct J/Y shortcut in `42c140` belongs to the alternate branch for a missing background.
* The original [leesmij.doc](../original/disc/leesmij.doc) is a short Windows-1252 RTF introduction pointing to the CD booklet and WinHelp. [leesmij.cnt](../original/disc/leesmij.cnt) indexes Leesmij.hlp. In the [31 extracted topics](../help/readme.txt), topic 1 names the title, 19 and 20 describe controller setup, and 26 gives Megapack 3 credits including this title. Topic 21 also lists Shift for shooting, Ctrl for jumping and F1 for the Catcomputer. These generic controls conflict with the [installed driving bindings](race.md). Use the actual menu and race input routines for this edition.

The trigger addresses, configuration reads and menu callbacks are evidence of implemented code. They do not prove that the two earlier builds run with this disc's files, that every requester is reachable, or that a physical controller produces feedback.
