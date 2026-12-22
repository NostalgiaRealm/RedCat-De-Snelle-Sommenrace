# Fourth place and retry in groep 3

**Passed.** We used **Pip** as a short name for the temporary player profile so we could identify the save after each restart. Finishing fourth in Spain earned us one league point and advanced us to Austria. Abandoning Austria offered the same race again. The saved balance remained €260 even after we picked up an extra euro before each exit.

## Reproduce offline

Run from the project root with the built game in `public/game/` and the recovered waypoint tables in `original-game-decompiled/assets/`.

```sh
nice -n 19 node --single-threaded tools/test/loss.mjs
```

[The test](../tools/test/loss.mjs) writes `work/loss/evidence.json` on success. It took 6.99 seconds on Node v24.13.1. The game index identified the tested modules as follows.

| Module | Bytes | SHA-256 from index |
| --- | ---: | --- |
| spel.wasm | 3106893 | 07d91f4ffb69d4229bca1c8981b7e04db342b1b1e0e2a6aa8366293f013bbd51 |
| rrm.wasm | 2745534 | 8d9729fe9ecc80064dd3ff7f892260bb814ee11735750413adb9e893148271a6 |

The test creates a fresh groep 3 profile in slot 0, selects NEW and lets the translated menu load the game template. It uses the game's own controls for briefing, results, quiz and garage. [The test driver](../tools/test/driver.js) reads poses and waypoints, then feeds virtual keys to the normal input poll every other 25 ms step. All laps, opponent progress, answers at gates, results and rewards are computed during play. The harness neither edits race memory nor supplies a race result.

This is a deterministic logic check. It uses RRM seed 2344, the in-process game machines, a file-backed asset reader and a private in-memory localStorage substitute. It runs the actual [storage serializer](../source/storage.js) and reloads a new virtual filesystem. Browser relaunch, screen layout, audible playback and performance need separate checks.

## Completed loss

The Pip profile started in league 3 with €0, zero points and zero races. The first briefing loaded Spanje, etappe 1, three laps. On lap one the driver took the gate for 16 when the answer was 15 and earned €0. It took the correct gates for 10 and 9 on the next laps, earning €50 each. Together with coins this gave €185.

| Game frame | Place | Input and observation |
| ---: | ---: | --- |
| 10802 | 1 | At road section 265 on lap three, released the accelerator and held Alt, the handbrake. |
| 11000 | 2 | Held the brake while the next two opponents caught up. |
| 12000 | 3 | Stayed at section 266. |
| 12402 | 4 | Released Alt and pressed left and accelerate. The three rivals had reached cumulative sections 841, 852 and 845. We had reached 828. |
| 12722 | 4 | Crossed forward, entered finish state 3 and pressed Enter for the result. |

The translated `spel.dat` finish handlers at `438990` and `438880` checked the crossing and counted the third lap. The writer at `4296a0` recorded `Finished=1`, zero-based `Position=3`, `TrackTime=301649` ms and `Euro=185`. The three opponent times in finish order were 276750, 288349 and 294024 ms.

On return, `rrm.exe` at `41c230` consumed and cleared the completion flag. The result screen requested `rr4.wav`. The accounting path at `402a4c` through `402a74` read the finish order, added one point for fourth via `415aa0`, counted one race and advanced the course via `41c2a0`. The standings listed Pip eleventh of eleven in league 3. There was no mandatory restart after finishing last.

Two multiple-choice responses and three keypad answers through the quiz controls added €15 each. We left the garage without a purchase. The next briefing selected `tr_1.jpg` for Oostenrijk, etappe 0. The profile and save slot held one league point, one race and €260. Stage 0 is a valid course here.

## Unfinished retry

In Austria the driver reached section 64 on frame 1565 with the accelerator at 100 and €261. Escape opened dialog 2. The harness chose Ja through the host's `Race.resume(true)` callback. The race wrote `Finished=0` and retained €260 in the game file. RRM restored the slot through `41b9b0` and opened the garage without scoring a second race.

The driver left for the UFO, saved and reopened the profile in a new filesystem. Going through the garage and briefing again loaded the same Austrian track, league, three laps, one completed race, one point and €260. A second drive reached the same section with €261. Quitting again restored €260 and preserved the same progress.

See the recovered [finish and result handlers](../original-game-decompiled/docs/race.md) and [score, course and slot logic](../original-game-decompiled/docs/education.md).
