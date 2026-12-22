# Observed Windows game behavior

This record covers the supplied 1.0.2.2 CD under Wine 11.23 Staging on Linux. It establishes which game binaries ran, which pages they opened and what the game stored. It does not measure port performance or establish actual Windows hardware behavior.

## Installation

The test used a private 64-bit prefix with 32-bit Windows programs, X11 on a dedicated 1024 × 768 Xvfb display and a Wine desktop. The prefix could see a read-only copy of [the CD files](../original/disc/) on D: and no network. Set the D: drive to type cdrom under the Wine machine drive settings. A user-only setting left the type as fixed and RedCat did not recognize the disc. Use the Windows XP profile and a working audio endpoint. A private PipeWire server with a dummy PulseAudio sink allowed the race to initialize. An ALSA null device alone failed. This checks audio initialization, not what listeners hear.

1. Open AUTORUN.EXE from D:. It launched D:\Setup.exe. Select a maximum install, a disposable name, 3D card and no Internet. Complete the install and restart the private prefix.
2. The 32-bit registry branch Software\Davilex\Redcat Rekenen 2 selects version 1 and language NL. Its 1\NL subkey records ReleaseVersion 1.0.0.4, ReleaseDate 20001221, SetupPath D: and ProgramFile RedCat.EXE in the install directory. See [the distinct CD version](provenance.md).
3. [Install results](../inventory/install-result.csv) record the file hashes immediately after setup. Of 133 game-folder targets, 131 matched the copy plan. Setup modified [Redcat.INI](../reference/installation/Redcat.INI) and [raser.ini](../reference/installation/RRRDATA/raser.ini). Five further files were a link, a log and uninstall files. The [copy plan](../inventory/install-plan.csv) also has one system destination. The uninstalled program variants and menu.ini remained on D:.
4. The bundled DAO and Jet components were used. Gecko failed during briefing. For an offline reference, extract the IE5/IENT_S*.CAB set from the same disc, then the nested IENT_1.CAB set. Copy MSHTML, MSHTMLED, MSHTMLER, MLANG, MSLS31, IMGUTIL, SHDOCVW, SHDOCLC and BROWSEUI DLLs and MSHTML.TLB into the disposable 32-bit system directory. Prefer those native DLLs in this prefix. Register MLANG, MSHTML, SHDOCVW and BROWSEUI with 32-bit regsvr32. The game used MSHTML and the briefing became accessible.
5. The quiz needs the nested frames. Wine's IEFRAME left them blank. A digit then triggered a Visual C++ runtime abort. For the debrief replay we also installed the disc's URLMON and WININET DLLs and IEPEERS and set the 32-bit HKCR\CLSID\{8856F961-340A-11D0-A96B-00C04FD705A2}\InprocServer32 default to the disc's SHDOCVW.DLL instead of Wine's IEFRAME. The latter change resolved the blank frame set. These are isolated reference steps. Keep these legacy components away from the system and the Internet.

## Trace from a new player

The working folder starts in the installed RedCat directory. Traced through Wine process creation, file opens and loaded modules. Filenames are case-insensitive. The launcher used the AVI pair with MOVIE.INI mode 0.

| Parent | Invocation or load | Observed result |
| --- | --- | --- |
| Redcat.EXE | RCMovie.dat D:\RTTMENU\SHELLTRO.AVI | Shell movie. Escape skips it. |
| Redcat.EXE | RTTmenu.dat /FIRST | Native dBRctijd.dll in the main folder, DDAO35, DAO350 and MSJET35. RCMFILES and RCMANIM archives. |
| RTTmenu.dat | [Name and group](../reference/shell/groep3.png) | Enter Pip, select 3, click okee, globe and [Spel spelen](../reference/shell/picker.png). The picker shows Oostenrijk and zero points. |
| Redcat.EXE | RCMovie.dat D:\RRRDATA\INTRO.AVI | [Race introduction](../reference/shell/intro.png). Escape skips it. |
| Redcat.EXE | motor.exe | Changes to the installed RRRDATA folder. |
| motor.exe | RRM.EXE 1 | Reads settings.ini, rrm.ini, rrrdata.dat and the RRRDATA copy of dBRctijd.dll. Displays [Spanje](../reference/shell/briefing.png). |
| RRM.EXE | .\spel.dat | Reads the installed RC and RCS archive pairs, settings.ini, game.ini, etappe1.ini and all six numbered track files. DirectDraw and DirectSound loaded. [Start grid](../reference/shell/start.png). |
| spel.dat | .\rrm.exe 4 | After the [finish](../reference/race/finish.png), Enter leads to [Race resultaten](../reference/race/results.png). |

The initial installation image was restored from the verified copy plan and installed INIs before the clean run. Slot zero was the first profile. The shell wrote PLAYER_NAME=Pip, SLOTNR=0, SAVEGAME=0, GROEP=3, NEW=0, CONTROL=0 and KEYS=38;40;37;39;17;18. In the first race the active group was 3 despite the new template's 8. The active league was 3, etappe was 1 and the lap count was 3. The displayed country at the selector differs from the first actual briefing. The zero-points check in [the profile path](education.md) explains the reset of the populated sample save. The first grid showed Max with 33, Brutus with 32, Gunter with 24 and Red Cat with 0. Opponent points vary.

## Steering, sums and finish

The test fed arrow keys to the real foreground game using XTest. No game state was written by the driver. It observed the player position, forward axis and nearest waypoints to time steering, and deliberately used the distractor on lap one. The vehicle could leave the road and collide. Reverse plus steering freed it at the bridge on lap two. The engine's forward start-line crossing, three laps and results ran without changing timer or position. The [sampled trace](../reference/race/observations.csv) contains chunk changes and selected inputs. Sampling began after initial manual steering and omits intervals between driving sessions. Key names show the steering helper's requested keys. They exclude separate manual interventions. Positions and steering are rounded. The state and cash samples are read-only.

| Lap | Prompt and options | Input | Registering waypoint | Cash before and after |
| --- | --- | --- | --- | --- |
| 1 | [5 + 8](../reference/race/lap1-138.png), 13 or 14 | Right, 14 | 691 | [€15 → €15](../reference/race/lap1-144.png) |
| 2 | [5 + 3](../reference/race/lap2-138.png), 8 or 6 | Left, 8 | 689 | [€30 → €80](../reference/race/lap2-144.png) |
| 3 | [7 − 5](../reference/race/lap3-138.png), 1 or 2 | Right, 2 | 692 | [€100 → €150](../reference/race/lap3-144.png) |

See [race control flow](race.md) for the packed fields. The player reached state 3 with lap index 3 and €165 at tick 13,695. Two answers earned €100 in total. Other increases occurred away from the gate. First place awarded 8 points. Max, Gunter and Brutus earned 4, 2 and 1. The consumed Finished flag was already back to 0 at results. At this point game.ini held €165 and the previous slot held €0. The next stage in memory was 0 and TotalRaces was 1.

## Rekenstation and garage

The post-race test resumed in a separate diagnostic copy after the IEFRAME failure. It used the just-earned race results and restored the two flags the initial handoff had already consumed or advanced, Finished=1 and CurrentEdu=0. Running rrm.exe 4 with the native WebBrowser control reproduced the same debrief and €165. This split in the reference run matters. The race and the quiz were live, but there was no continuous session across that failure.

Tracing COM string allocations in that replay confirmed davilex://dbredcat/ requests for debrief.htm, eduf.htm, edu_top.htm, edu_left.htm, edu_rig0.htm, edu_rig1.htm, zoekboek.htm, index_grp03_blz01.html, hoofdstuk1.html, zbempty.htm, gar.htm and bri.htm. The [database index](database.md) identifies source rows. There is no dependency on an Internet service to read them.

| Step | Prompt | Answer and input | Number correct | Euros |
| --- | --- | --- | ---: | ---: |
| 1 | [11 − 2](../reference/quiz/one.png) | Click 8 then okee, deliberately wrong | 0 | 165 |
| 2 | [15 − 4](../reference/quiz/two.png) | Type 11 and Enter | 1 | 180 |
| 3 | [11 − 4](../reference/quiz/three.png) | Type 7 and Enter | 2 | 195 |
| 4 | [educ31.ini, row 63](../reference/quiz/four.png) | Click A, 19, for the authored 13 + 6 | 3 | 210 |
| 5 | [8 + 6](../reference/quiz/five.png) | Inspect Zoekboek first, then type 14 and Enter | 4 | 225 |

Failure advanced to the next problem without retry. Success added €15. On the fifth question the [book](../reference/quiz/book.png) opened [Erbij tot 20](../reference/quiz/book-add.png). Spel returned to the same unanswered problem with the same balance. Wine sometimes left a background fragment in place of the keypad, and on question 4 retained the previous word problem despite switching title and choices. The validated answer came from row 63, confirmed by the live object at *0x476238 with +0x11b = 63 and +0x1b3 = 0. Render all parts of a question together and reject stale input. These rendering issues may be specific to the reference environment.

At €225 the [engine cost €300](../reference/quiz/garage.png) in red. Clicking it left the balance and upgrade unchanged. Clicking [blue paint](../reference/quiz/paint.png) charged €20 once, changed Color to 2 and left €205. Okee showed [Oostenrijk](../reference/quiz/next.png), partially obscured under Wine. Start committed the new balance to slot0.sav. The slot and game.ini were identical at launch with one race, league 3, 8 points for racer 0, group 3, etappe 0, Color 2 and Upgrade 0. A live race read the €205 and displayed the blue kart. This establishes that the first and second **displayed** country names match the [track preview captions](database.md).

## Reopen

The second circuit [loaded and drove](../reference/race/austria.png) through chunk 105 on lap one. The isolated X server closed at that point. On restarting the copied installation from Redcat.EXE the [profile list](../reference/shell/reopen.png) retained Pip, groep 3. The [game picker](../reference/shell/score.png) showed score 8 and Oostenrijk. Spel spelen repeated the introduction. After Escape, [the garage](../reference/shell/garage-reopened.png) opened with the blue car and €205. The stats object still held one race, league 3, Color 2, Upgrade 0, group 3, stage 0, CurrentTrack 1 and three laps.

Clicking UFO in the garage caused the launcher to start RTTmenu.dat without /FIRST and [return to the cockpit](../reference/shell/return.png). Stop and Ja led to RCMovie.dat D:\RTTMENU\OUTTRO.MOV. That file is absent on the CD. The process exited. This is separate from the game's outro.htm. Do not retry the missing launcher clip indefinitely.
