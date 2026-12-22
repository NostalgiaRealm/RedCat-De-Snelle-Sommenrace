# Dutch education, race results and player state

The supplied Dutch 1.0.2.2 disc contains two different arithmetic routines. `spel.dat` draws a sum while the player drives and awards **€50** for choosing the correct gate. After a completed race, `rrm.exe` normally offers five more questions worth **€15 each**. League points are a separate quantity. All amounts and transitions below come from static analysis. A live race, a save and reload, actual displayed track names and spoken feedback still need verification.

## Repeat the inventory

Run this from the checkout root with Python 3.10 or later. No third-party module is required.

```sh
python3 original-game-decompiled/scripts/education.py
python3 original-game-decompiled/scripts/education_xrefs.py
```

The first command reads the source copy. The second requires both the rrm_exe and spel_dat Ghidra exports under `decompiled/`. It resolves manually traced addresses against the inclusive body ranges in each functions.csv, including discontiguous code, and checks the exact instruction in disassembly.asm. The optional `--source` points to a copy of the complete `RRRData` directory. Use `--out` for a separate results directory. Sources stay unchanged. The script checks the configuration lookup signature in `rrm.exe`, the full SHA-256 of `spel.dat`, contiguous bank IDs, counts, tokenization and candidate repairs. The image addresses below are preferred virtual addresses within **each named executable**. Use that image’s disassembly and function index to follow the calls. For these two PE files the cited raw .text, .rdata and .data locations have offsets equal to the preferred address minus `0x400000`.

| Evidence | Contents |
| --- | --- |
| [Index](../education/index.json) | SHA-256, byte sizes, bank counts and spellings, per-group rules, templates, save variants, phase jump table, track order and race triggers |
| [Native sites](../education/native.json) | 103 sites in 77 menu functions and 25 sites in 18 racing functions, each with a listing line, exact instruction, per-function path and inclusive line range in decompiled.c |
| [Questions](../education/questions.json) | All 1,453 rows in bank order, raw values, prompt, authored answers, image token and native lookup string, equation checks, source line and byte ranges |
| [Settings](../education/settings.json) | Ordered records for the other 36 files, including all 11 SAV files. Each offset is zero based and excludes line endings from the stored length. Line numbers start at one. |
| [Review](../education/review.json) | 25 candidate corrected rows keyed to the original source, ID, line, byte offset and original value, kept separate from the disc and the uncorrected inventory |

The starting reader came from `RedCat Superkarts/tools/inventory_gameplay.py` at revision `6dccf36f88b60554072cf4533a07c52ee305c4e8` (file SHA-256 `8ba10022174131a5a1a61f02c35e6434766a5348f040bb82ec4c38da3104aa4d`). Its `read_ini` recognized all 106 rows in `educ31.ini` but returned only `1+3=` for key 1 because it treated semicolons as comments. This adaptation preserves semicolons for both quiz rows and key bindings, splits at the first equals sign, retains line and byte offsets, and checks column and answer counts. The source copy has Windows line endings and decodes as Windows-1252. Names are matched case-insensitively. Four bank filenames on this disc begin with uppercase E.

## Profile, exit and resume

1. `RTTMenu/rttmenu.dat` at `0x407f36` loads a player record by slot through `0x43dfc0`. It checks name, slot and group against the selected shell player. The writes at `0x408050–0x40814c` populate `settings.ini` under `GAME_SETTINGS`, including SLOTNR, GROEP, KEYS, CONTROL, MUSIC, EFFECTS, NEW, PLAYER_NAME and SAVEGAME. SLOTNR comes from global `0x45b0c8`. SAVEGAME comes from the record at offset `+0x4d`. These values can differ. The pristine disc settings contain SLOTNR=0 and GROEP=8 but omit SAVEGAME.
2. `rrm.exe` at `0x401455–0x401480` loads the player record, consumes the race-finished flag, checks new-player state, then loads race stats. `0x41b260` uses **SAVEGAME** for the game-side slot, looks up the primary key via `0x425790 → 0x425750`, creates a missing record via `0x425840` and loads it with `0x425920`. One read of player_name at `0x41b2ad` uses singular `GAME_SETTING`. The shell writes plural `GAME_SETTINGS`. Check the missing-record path in a clean run.
3. `0x41c230` latches whether `game.ini [PLAYER] Finished` equals 1, then clears the key. `0x41c180` forces the new flag off for debrief mode 4. In other modes the profile is treated as new if NEW is 1 **or** the database field at stats offset `+0x74` is zero. It clears NEW and stores the result in both the stats and interface objects. A bootstrap that saves only the INI files risks resetting the player.
4. `0x41b9b0` calls `0x41b5b0` for a new player or an unfinished race. New profiles copy `GameNew.Sav → Game.Ini → Slot%d.Sav`. Existing profiles copy `Slot%d.Sav → Game.Ini`. For a completed race with an existing profile the program keeps the latest game.ini. The slot path is formatted at `0x41b140`, and the actual CopyFileA calls occur at `0x41b4dc` and `0x41b511`. The profile integer reader at `0x42969a` supplies default 0.
5. The shutdown call at `0x401600` enters `0x41be60`. It writes the player's Euro, TotalRaces, League, Car, Group, next Etappe, CurrentTrack, Color, Upgrade, LeagueShown, UpgradeReceived, NrLaps and all eleven racers' car types, points and positions to game.ini, calls `0x41b7f0` to copy it to the slot, then `0x41b3b0` to save the database record. The latter writes Racer0.Points and Etappe.etappe, or the end sentinel 667 to the stage field if the top-ranked racer ID is zero. `0x425960` checks the slot and primary key before saving.

### Data layout

`rrm.exe` global `0x476244` points to the player stats object returned by `0x41b110`. Reads at `0x41b9f0–0x41bb6f` and writes at `0x41be60–0x41c01e` give the following packed layout. All offsets are hexadecimal.

| Offset | Value |
| --- | --- |
| 00, 04, 08 | Euro, TotalRaces, League |
| 0c, 10, 14 | Color, Upgrade, LeagueShown |
| 18, 1c, 20, 24 | GROEP from settings, etappe number, CurrentTrack index within league, laps |
| 28, 29, 2a | Single-byte new, finished and upgrade UI flags |
| 2b | UpgradeReceived integer |
| 2f | Start of the 125-byte player record |
| 74, 78 | Game points and next stage inside the record |

`dBRctijd.dll` export `c_speler::get_current_record` at `0x10009aa0` reads columns 0–15 into a 32-bit ID at offset 0, name at +4, then 14 four-byte fields from +0x45 through +0x79. In that record, the values used as points and next stage occupy +0x45 and +0x49. The shell reads SAVEGAME from +0x4d, group from +0x51 and slot from +0x55. The shell and game access the same record layout in their respective database contexts.

Disc `game.ini` and `slot0.sav` are byte-identical with 97 races, €7,395, league 1 and etappe 3. Slots 1–9 are identical to one another with league 3 and etappe 0. `gamenew.sav` is distinct, with league 3, €0, zero races, etappe 1 and CurrentTrack=0. The sample `menu.ini` sets start_budget=35000 and save_game=3. Neither key supplies the euro balance or active slot on the traced path. Both race and template data also have a separate legacy `money` field. Do not initialize a player from these sample values.

## Phase and league control

`motor.exe` at `0x401550` selects `RRM.EXE` with an initial argument string `1` from `0x407210`. The cross-program return command in `rrm.ini` is `rrm.exe 4`. `rrm.exe` at `0x4019a3` reads `Raser.ini [PROGRAM] restart` and selects state 3 if it equals 1. Otherwise it parses the argument. The supplied restart flag is zero. `0x4020a0` initializes, handles and exits each phase, repeating until the handler returns 3 or the Ctrl+Q branch exits. `0x404a40` seeds the phase factory. The jump table at `0x404d94` uses the previous state minus two.

| Previous state | Target | Result |
| --- | --- | --- |
| 1 or other default, 6, 7, 8 | 0x404d44 | Garage, state 2. A new player skips this interaction at 0x4052dd and 0x405523. |
| 2 | 0x404b55 | Briefing, state 3 |
| 3 | 0x404bd2 | Racing, state 4 |
| 4 | 0x404c0f | Debriefing, state 5 |
| 5 | 0x404c4c | Cancellation goes to garage. Completed race goes to education, state 6, or to the outro, state 9, when the player ranks first overall. |
| 9 | 0x404d1e | Outro exit sets state 3 |
| 10 | 0x404c86 | Direct education entry, state 6. Whether the UI exposes it needs verification. |

`0x40291c` skips race accounting if the finished flag is clear. Otherwise `0x402a4c–0x402a74` advances the track, scores the race and increments TotalRaces. `0x402fb0` reads PLAYER.position and the second comma-separated field of RACERS.0 through RACERS.2. `0x415aa0` adds 8, 4, 2 or 1 league points for zero-based positions 0 through 3. `0x418940` ranks eleven racers by descending `20 × points + 15 − racerID`. Ties favor the lower ID. Positions are zero based. `0x4189d0` looks up racers by ID and `0x4189f0` by rank.

`0x415bf0` seeds league opponents and cars. A new league resets the track index at `0x41c2e0`. Later `0x41c2a0` advances and wraps at −1. The track rows are at `0x45baf8 + 20 × league`, with lap counts at `0x45bb44 + 4 × league`. The launchable families are a subset of the seven MAPS entries in Raser.ini.

| League | Etappe order | Laps | Standings start index | Paint | Upgrade 0 | Upgrade 1 |
| --- | --- | --- | --- | --- | --- | --- |
| 3 | 1, 0 | 3 | 7 | €20 | €300 | €600 |
| 2 | 1, 2, 0 | 4 | 3 | €40 | €450 | €750 |
| 1 | 1, 2, 0, 3 | 5 | 0 | €80 | €600 | €900 |

A fresh profile therefore targets **etappe1** first. Raser.ini labels 0 through 3 HET AMSTERDAMSE BOS, HET DUITSE WOUD, SCHEVENINGEN and LLORET DE MAR. The corresponding textures include forest, beach, night beach and snow. These INI names alone do not establish the on-screen labels. The debrief checks player ranks below 8 and 4 at `0x402bd4` and `0x402c10`, gated by LeagueShown at `0x402d3c`. On transfer it clears Upgrade, loads the appropriate league screen and decrements LeagueShown. The briefing checks below 7 and 4 at `0x4021ef` and `0x402237`. The discrepancy at rank 7 warrants a transition test. No dedicated retry action has been established from these branches.

### Garage

`0x40a460–0x40a55c` reads `garage.ini [league%d] upgrade%d` using the current league and upgrade number. A price above the balance rejects the purchase. Success calls `0x418a10`, increments Upgrade and sets racer 0’s car type to `3 × (3 − league) + upgrade` at `0x40a601`. Registration at `0x40e716` checks the upper limit of two upgrades and the disabled flag. The click handler sets the flag, then `0x4052f6–0x405342` disables the button and clears the flag. Test another garage visit before relying on a second purchase.

The four paint controls use `[general] changecolour%d` indexed by league. The first example at `0x40af18` checks funds, sets the color and requests a redraw with `sus1.wav`. The handler at `0x40535b–0x40544c` charges the player on the pending redraw. Both purchase paths animate the euro amount and subtract the original price once from the stored balance at `0x418c3e–0x418c54`. The much higher real-world car and item prices in the same file are outside this traced purchase path.

### Process handoff

The racing transition at `rrm.exe:0x405939` calls `0x418920` with 1. This sets the interface field at +0x3a3, separate from the phase number. Shutdown at `0x4015b0` saves central stats on the normal non-restart path before checking this field via `0x418930`. When it equals 1, the program reads `rrm.ini [Game]` Path and Program, then calls CreateProcessA at `0x40185d` with working directory `.` and command `.\spel.dat`. Otherwise it opens and signals the event named `RC_RACE_FINISCHED` (disc spelling). The return launch at `spel.dat:0x43a853–0x43a8d2` uses `rrm.ini [Modules]` with `Path=.` and `Program=.\rrm.exe 4`. A process launch alone does not imply a completed race. The returning menu reads Finished from game.ini.

## After-race questions in rrm.exe

`0x410e40` calls the constructor at `0x40f090` for the packed 0x1b7-byte education object. Global `0x476238` holds its address. GROEP comes from settings.ini, GENERAL.CurrentEdu from game.ini, and the bank name from the numeric key in `rrm_edu.ini [Group%d]`. An empty result wraps to key 0. Construction writes the **next** CurrentEdu to game.ini at `0x40f22c`. Do not defer rotation to the last answer. All six group files set MAXQUES=5 and REWARD=15.

| Object offset in hex | Role |
| --- | --- |
| 04, 107 | Bank path, image field |
| 113, 115, 116 | Random enabled, update pending, option C shown |
| 117, 11b, 11f | Mode, bank row ID, bank count |
| 123, 127, 12b, 12f | Correct tally, question limit, numeric entry, entry length |
| 133, 137, 13b | Zero-based quiz step, template racer ID, euro reward |
| 13f, 143, 147, 14f | Left and right operands, operation, next bank index |
| 153, 173, 193 | Arrays of eight integers each for DIV, MAX and MIN. Each operation has two consecutive operands. |
| 1b3 | Numeric solution or zero-based correct option index |

`0x411470` reads the bank's [edu] count. With EDU_TYPE.Random enabled, `0x411582` draws a mode from rand() % 2, where 0 means generated input (EducationA, edu_rig0.htm) and 1 means multiple choice (EducationB, edu_rig1.htm). `0x411b11` picks 1 + rand() % count with replacement. With randomization off it uses mode 1 and advances through the bank in order. The random routine at `0x44dcd4` uses 32-bit state at `0x4752e8`, updates it with 214013 × state + 2531011 modulo 2³² and returns bits 16–30. Other calls also consume this sequence.

### Generated questions

1. `0x4118af` calls `0x4104d0`, which selects a racer with rand() % 11 and an operation with rand() % 4, retrying the operation while its first maximum is zero. In order, the operations are addition, subtraction, multiplication and division. Group 3 enables the first two, group 4 adds multiplication and groups 5–8 enable all four.
2. With span = MAX1 − MIN1, each operand starts at its own MIN + 1 + rand() % span. Only the second operand of multiplication uses MAX2 − MIN2 instead. Round each **up** to a multiple of its DIV. Group 3 therefore draws 2–10 for addition and 2–20 for subtraction. The combined ADDMAX, SUBMAX and MINUS fields do not constrain this routine.
3. Subtraction puts the larger number first. Division first multiplies the left operand by the right, giving an exact quotient. `0x4132a0` fills the process template using `rrm_edu.ini` and the selected Racer section. Object1, Object2 and Object3 are abbreviated below. Preserve the HTML breaks in each process string.

| Operation | Substitution sequence |
| --- | --- |
| + or − | Name, left, O1, right, O1, O1 |
| × | Name, left, O2, right, O1, O1, Name |
| ÷ | Name, left, O1, right, O2, O1, O3 |

Racer0 lacks Object3 on the disc. Verify the last word of the corresponding division prompt in a live session. Racer5 here is Pako, while rrm.ini names Alejandro. `0x410880` accepts at most five digits and ignores zero while the entry is zero. `0x410900` erases a digit by integer division by ten. The OK path at `0x4067ae` calls `0x410f10`. A subtraction producing zero is an important check because the typed value starts at zero.

### Multiple choice

`0x413590` reads the numbered row. `0x429719` splits on semicolons and `0x4298db` retrieves fields. Field 0 is the prompt. The option count at `0x41381f` is the number of fields minus three, regardless of the authored count in field 1. Answers start in field 2. `0x414530` maps the last field to Trans.gif for a dash, otherwise to the token plus .jpg. Leading spaces and empty fields can change that path. The replacement at `0x413777` through `0x446500` maps both `<ong>` and `<ONG>` to an embedded ong.gif image.

The game treats the **first** authored answer as correct. `0x4139a4–0x413a92` draws 1,000 pairs of random indices modulo the available count. It swaps unequal pairs and follows the correct option through those swaps. This consumes 2,000 random numbers even for two options. The C button hides via `0x414990` for two answers and shows via `0x4146b0` for three. Callbacks `0x409870`, `0x4098c0` and `0x409910` pass 0, 1 or 2 to `0x413b00`.

| GROEP | Bank 0 | Bank 1 | Bank 2 | Bank 3 |
| --- | --- | --- | --- | --- |
| 3 | 105 | 31 | 30 | 30 |
| 4 | 75 | 62 | 30 | 55 |
| 5 | 105 | 20 | 39 | 75 |
| 6 | 120 | 20 | 34 | 77 |
| 7 | 150 | 53 | 33 | 57 |
| 8 | 135 | 20 | 50 | 47 |

The inventory finds 26 nonempty, non-dash image references. Nine tokens have padding and five additional rows have empty image fields. The exact rational check covers 742 equations, including Dutch decimal commas, thousands separators, missing terms and percentages. Three lack a unique match at the first option. In educ31.ini row 54, 15−5 has 10 in the count field and only 8, 9 and 7 as options. In educ81.ini row 118, 7×?=10.500 has 1500 in third place. Row 124 repeats 80 for 12.000÷150. Other issues include missing separators, duplicated distractors and inconsistent prose. The separately indexed suggestions in review.json use editorial choices for some distractors. Verification against the art and Dutch wording remains necessary. The arithmetic check does not evaluate arbitrary story or diagram questions.

### Feedback and progression

Both input paths call `0x410950` to compare the correct value with the entry or selected index, clear input, play feedback and request a new question via `0x414ef0`. Success uses edugd.wav and eut.wav. Failure uses eduft.wav. The disassembly at `0x410a38` jumps into the region labelled separately at `0x410a81` by the decompiler. That branch shares the caller’s frame. It must not be interpreted as an independent invocation.

On success the answer handlers call `0x410870` for the correct tally and add the reward from `0x410800` to the current euros from `0x410f00` via `0x41c030`. Errors receive no euros. **Both** outcomes advance via `0x410810`, with no immediate retry branch. When the random quiz reaches its fifth response, or sequential play ends the bank, `0x4188f0` marks the phase complete at interface +0x39d. The normal shutdown described above saves the resulting balance.

## On-track sums in spel.dat

`0x429040` reads PLAYER.Euro into `0x500650` and GROEP into `0x5005fc`. The sum object at `*0x508fd8` occupies 0x85 bytes. `0x42ab64` consults TotalRaces + 1 and INFO.MAX_RACE in edu%d.ini. `0x448540` loads the KLASS1 operand limits on this disc. The enabled operations differ from the menu. Group 3 uses addition and subtraction, groups 4–6 add multiplication, and only groups 7 and 8 enable division.

1. `0x439770` registers 73 trigger pointers from `0x4b4d50`. In the etappe files, ID 49 is Sum, routed through `0x439b50` to `0x447e40`. ID 50 is Answer, routed to `0x4385f0`. IDs 51 and 52 identify the A and B objects.
2. `0x447e40` needs idle state at +0x81. Random draws use `0x48fc95` with state at `0x4c8a1c`. Addition and subtraction draw MIN + rand() % span, **without** the menu’s extra 1. Multiplication and division include the extra 1. Only multiplication uses span2 for its right operand. The upward rounding, subtraction ordering and exact-division product follow the menu pattern. Operands sit at +0 and +4, the operation character at +0x0c and the solution at +0x0d.
3. The common distractor is solution + rand() % floor(span1/2) − floor(span1/4), drawn again while nonpositive, then rounded up to DIV1. A collision with the solution restarts generation. The division branch consumes an extra draw at `0x448029` whose result is overwritten. A random parity decision uses `0x448520` to swap the two answers at +0x11 and +0x15. State becomes 1. See `0x448c90` for voice and `0x451a08–0x451ae3` for display.
4. `0x4385f0 → 0x4484c0` copies the gate’s answer into +0x19, records GetTickCount and sets state 2. `0x42c41d → 0x448120` compares the result at `0x4481bd`. Correct gives ANSWER_RIGHT and C_GOED and adds 0x32 (€50) at `0x448312`. Wrong gives ANSWER_WRONG and C_FOUT with no change. See rcrsound.ini and entries 101/102 of sound.ini for the audio mappings. State resets at `0x4484a5`. The separate coin path at `0x44a98a` uses Raser.ini BONUS_DATA values 10, 5 and 1.
5. `0x4296a0` writes Finished from `0x5005dc`. Its early unfinished branch skips writing Euro. A finished race writes Euro at `0x4296fa–0x42970b` and records the result for debrief. Check cancellation separately from crossing the finish line. The €50 increment during play and the amount that survives an aborted race are different test assertions.
