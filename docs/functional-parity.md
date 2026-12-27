# Verification record

The reference is the Dutch Windows CD labelled 1.0.2.2. The first two tables record the original scope and risks. Results below distinguish the original run, the port, synthetic cases, measurements and [release status](releases/1.0.0.md).

## Representative route

Create a new groep 3 player from the common shell. We used **Pip** as a short placeholder name for the test profile so we could recognize the save after restarting. The driver is RedCat. Record the displayed track and the actual sequence. The observed league 3 sequence is Spanje (etappe1) followed by Oostenrijk (etappe0). Start with the one offered. Record readings before and after the on-track answer objects, the result, the educational questions and a legal garage purchase. Give both right and wrong answers. Include loss and retry if offered. Continue to the next activity, exit and reopen. Check identity, group, balance, upgrades, competition, settings and the correct slot. Keep retail and port records separate. Do not initialize a player from the CD's populated slot 0.

## Smoke list

| Area | Evidence to collect |
| --- | --- |
| NL shell | Shelltro, selection, create and reopen player, slot handling 0–9, delete on a disposable profile, sound, keyboard, help, Zoekboek and credits |
| Game | Intro, league pages, briefing, racing, finish, cancellation, debriefing, education, garage, promotion and outro |
| Track families | etappe0, etappe1, etappe2 and etappe3 with their own preview, map data, music, scenery, collision, answer triggers and checkpoints |
| Competitions | League 3, 2 and 1, opponents 1–10, car variants and installed upgrades, lap handling, results, replay where supported |
| Exercises | Groep 3, 4, 5, 6, 7 and 8. Four authored banks each, on-track generation, mental arithmetic, estimation, context questions, images, euro amounts, decimal commas and fractions where authored |
| Settings and input | Display, sound, pause, controls, help, mouse, keyboard, controller, simultaneous touch input and release. Confirm whether the game exposes printing or rumble |
| Port controls | Settings cog, scale 0.25× through 5×, presets, MSAA and fallback, FPS, skip, F9, restore, orientation, full screen and resize without restart |

Run the same real interaction on installed Chrome and Firefox, Playwright Chromium, Firefox and WebKit as soon as playable and on the release build. Test Android Chrome in both orientations. Check offline packages including visible startup in new Wine prefixes. Verify the shared rendering, file, audio, input, persistence and loading layers. Record corrected bugs and regressions below. No full campaign is required.

## Initial observations from the disc

| Evidence on the NL disc | Risk and required check |
| --- | --- |
| `game.ini` equals slot 0, `gamenew.sav` starts with €0 and league 3. The original database has empty player tables. | A populated save can incorrectly skip the beginning. Follow the actual new-player branch and verify restart. |
| `rrm.exe` uses +15 for the five-question activity. `spel.dat` uses +50 for correct track choices. | Test these separately and observe whether other pickups alter the balance. |
| Several authored question records have questionable values or formatting. | Validate each against the original parser, document corrections on derived data and replay the relevant case. |
| `rrm.ini` contains gar_c_00 through 03, missing in the database. Code references g_car_0.jpg. | Trace the live garage image lookup before assuming a missing car. |
| Zoekboek chapter links ch02pa03 and ch03pa03 lead to a multiplication table instead of 1000-veld. ch02pa05 points to an euro topic for positieschema. | Check the visible topics, correct links in the derived viewer and test navigation. |
| Portugal HIT_BY_RC has PAOLGW vs PAOLWG. Sound IDs 226–228 repeat. ID 270 uses an equals sign. | 0x4729af calls 0x485660 with default delimiters ",=:" at 0x4c5fec. ID 270 parses successfully. Only ten Portugal entries are numbered. HIT_BY_RC and SHOT_RC are extra keys. The extra Portugal keys are outside the numbered events. Their reachability remains unconfirmed. Repeated entries are preserved. See [events](../original-game-decompiled/docs/assets.md). |
| etappe2.omp has two records beyond the declared count. | The loader uses the declared count at 0x46b954. Both extras remain in the file and are excluded from spawning. See [OMP records](../original-game-decompiled/docs/assets.md). |

## Original game under Wine

An isolated maximum installation, 3D option and a cleared profile selected groep 3, slot 0. The selector showed Oostenrijk with zero points. The briefing showed Spanje, the launch wrote etappe 1, league 3, three laps and €0. The selector was wrong on this new slot. See [the original trace](../original-game-decompiled/docs/reference.md). The port tests below cover the selector and game slots.

These observations refer to Windows. The browser results are separate.

## Performance and release gates

- Measure warmed play at 800×360 CSS, DPR 2, 8× CPU throttle, 1600×720 actual buffer at Auto 1×. Record effective MSAA, game clock, unique frames, frame times and the 30 FPS result.
- Measure slow Android cold and warm starts, transitions, compression, stalls and heap headroom. Repeat the same activity to check reuse.
- Exercise local 429 and 503 responses, then verify range and gzip data, 404 and 416 policies, new and returning profiles and live tabs across staging and public updates.
- Build from clean source, launch on a second origin, verify independent desktop downloads and hashes, signed-out release pages, tags, archives, Ready to Play screenshot and Play link. Track public checks separately from the local rehearsal.

The original run completed the three-lap Spanje race in first place, earning €165 and 8 points. Two correct gates added €50 each. An incorrect gate added nothing. A separate replay of the debrief with the disc WebBrowser control was required because Wine's default control aborted on numeric entry. Four of five correct Rekenstation answers increased €165 to €225. The book returned to the same fifth question. The €300 motor button did not charge the player. Blue paint cost €20. After starting Oostenrijk and restarting the game, the Pip profile still showed groep 3, eight points, league 3, blue paint and €205. The browser tests below cover both paint and engine purchases. The port bypasses the unreliable Wine redraws and stale prompt. It also avoids requesting the absent OUTTRO.MOV on shell exit.

## Development builds, 22 December 2026

The initial clean build translates all seven runtime targets with zero failed lifts. A Node race using the original clean pre-race state, steering key input only and a 25 ms clock completed three laps of etappe1 at tick 11069. The first gate accepted 16 for 7 + 8 as wrong and left €15 unchanged. The second accepted 10 for 1 + 9 (€40 to €90), and the third accepted 9 for 8 + 1 (€120 to €170). The original shutdown wrote Finished=1 and €185. The €20 difference from the Windows run is the sum of additional pickups, not a difference in the reward per gate.

The first live rendering probe on Playwright 1.58.2 Chromium 145.0.7632.6, Firefox 146.0.1, WebKit 26.0 and installed Chrome 159.0.8154.112 exercised the countdown and accelerator, then held Left, checked negative steering and distinct 3D positions. All accepted both inputs. WebKit required compatible ICU, AVIF and JPEG XL libraries in an isolated test directory on Fedora. Installed Firefox 162.0 was identified separately. Original browser screenshots exposed an incorrectly cleared HUD and a 4:3 camera inside the available space. Viewport clears, a persistent dashboard copy, clipping the money display and recomputing the camera corrected these in the Chromium landscape and portrait retest.

The integrated Chromium run created the Pip profile in groep 3 via keyboard and mouse after skipping Shelltro, opened the globe and game selector, skipped the race intro, reached the original Spain briefing, accelerated, steered and selected Esc then J. The guest returned to the garage. The selector still said Oostenrijk on that run. It now reads the actual race rather than the sample slot. Retest pending.

Initial 8× check on an AMD Radeon RX 6700 XT with ANGLE OpenGL and installed Chrome. Emulation.setCPUThrottlingRate was 8, CSS viewport 800 by 360 at DPR 2, native scale 1, MSAA off and verified drawing buffer 1600 by 720. After warm-up, 240 distinct car positions, original ticks and presented frames from chunk 1 to 23 in active play gave 30.004 FPS. Wall time was 7.9657 s and game time 7.9663 s. Median, p95 and maximum intervals were 33.3, 34.4 and 35.2 ms. Corresponding tick costs were 4.6, 7.1 and 9 ms. This is a desktop CPU throttle, not a physical phone result.

## Candidate retests

This section supersedes earlier open questions where the same path was retested. Measurements apply to these builds of the Dutch edition. Build identifiers and test data are linked below. The same program is used for desktop and web.

### Real driving and other content

- A real Chrome run won Spain with €180 and 8 points. The wrong lane left €15 unchanged and two correct lanes added €50 each. In Rekenstation one wrong and four correct key responses raised €180 to €240. The motor upgrade was unaffordable. Paint 3 cost €20 and the subsequent Austrian race showed the blue kart and €220. The first attempt asked to quit during the fly-in, which the game ignores. The repeat skipped the fly-in, verified active driving before Escape, confirmed the quit and returned to the cockpit. Reload showed the real player selector with Pip in groep 3. The first test incorrectly expected an automatic login.
- The [variant smoke](evidence/variants.json) entered Nacht, groep 5, league 2, four laps and Winter, groep 8, league 1, five laps using fixture slots advanced through RRM. The first engine purchase reduced €2,400 to €1,950. The second reduced €1,800 to €900. Both accepted steering and acceleration and returned to the upgraded garage. A separate simulated result using the production RRM source opened the five-question activity, followed Erbij tot 20 to its diagram, returned to the unchanged question and checked numeric and multiple-choice input. This exercise used synthetic progression in the original modules. The night and winter races were left before finishing.
- The Node checks in [the shell guide](../tools/shell/README.md) include group selection, switching, remapping, deletion, score routes, help, RedChat and creation of a name with the controller keyboard. [RRM checks](../source/rrm/README.md) exercise all 24 banks for groups 3–8, generated answers, 52 book links and the last championship score. With simulated results a fourth place adds one point and advances the circuit. An interrupted drive offers the same race again. There is no separate retry requirement on an ordinary fourth-place finish. Coverage of the final championship result uses injected race outcomes.
- The disc has no installed print action. The dormant button callback and printer property probe are identified in the [shell trace](../original-game-decompiled/docs/shell.md). No matching console edition was identified. The SideWinder selection has no handler producing motor output in this edition, as detailed in [controls](../original-game-decompiled/docs/race.md). No artificial vibration was added. Physical gamepads and printers were not tested.

### Browser, inputs and rendering

The integrated development checks reached the garage in Chromium, Firefox, WebKit and installed Chrome. The installed Firefox 162.0 run used a separate WebDriver profile under Xvfb. It reached the visible first race, drove, quit and returned to the garage. It appended Pip to the default name in that run. See the [repeatable commands](../AGENTS.md).

The [graphics test](evidence/graphics.json) passed 19 settings checks and eight layouts, with changing measured FPS, a persistent restart, simultaneous touch input, the simulated gamepad, three-finger and stick-click restore, fullscreen and F9. The 1× native scene used 1600 × 720. A 5× selection rendered 8000 × 3600. The test covered preset heights from 360 to 1440, scale 0.25, 0.75, 1, 2 and 5, and MSAA off, 2, 4 and 8 samples on the RX 6700 XT. Unsupported allocations are reported in the panel. The first touch restore test exposed a compatibility-click guard eating mouse clicks anywhere on the game for 320 ms. The fix limits it to a click from the same tap. The next assertion measured an empty wrapper instead of its visible, absolutely positioned controls. The corrected test measured the wheel and pedals.

The [active benchmark](evidence/performance.json) on Chrome 159.0.8154.112, Linux, ANGLE OpenGL and RX 6700 XT measured 30.13 FPS with 241 distinct updates, poses and submitted frames. Elapsed time was 7.9655 s and game time 7.9830 s. The median, p95 and longest frame intervals were 33.38, 35.46 and 38.34 ms. Maximum measured callback time was 11.15 ms. The game used 7 to 15 concurrent voices during sampling. The viewport was 800 × 360 CSS at DPR 2, 8× CPU throttle, Auto 1×, MSAA off. Both the actual drawing buffer and the render target were 1600 × 720. This measures a repeatable active section on throttled desktop Chrome. It excludes loading and does not predict every phone's frame rate.

### Android Chrome and compression

A dedicated Android 15 API 35 x86-64 emulator with host GPU, three cores, 4 GiB, 1080 × 2400 display and 420 dpi ran Chrome 124.0.6367.219. DevTools throttled the page CPU 4× and the connection to 10 Mbit/s down, 1.2 Mbit/s up and 120 ms latency at the same time. The game had no browser worker. The emulator used an isolated profile, Chrome's disk cache, localhost port forwarding and actual HTTP responses. The startup film was skipped as soon as the video element appeared. Its full bytes were transferred first. A warm launch used the same origin after the cold menu requests settled. Only the warm route then entered the race, closing it after the touch and rotation tests. The older case needed a manual Android rotation lock command during play. The revised command uses that lock throughout. Times below are single runs. Network values use the browser's transferSize, including estimated HTTP overhead.

| Measurement | [Initial pack](evidence/android-before.json) | [Grouped and filtered](evidence/android-after.json) |
| --- | ---: | ---: |
| Cold to film | 6.246 s | 6.081 s |
| Cold to interactive menu | 13.183 s | 8.095 s |
| Cold requests / transferred bytes at menu | 18 / 13,435,651 | 16 / 6,840,326 |
| Warm to interactive menu | 1.376 s | 1.312 s |
| Warm bytes at menu | 300 | 300 |
| Briefing Start to driving with fly-in skipped | 48.823 s | 42.497 s |
| Requests during that transition | 29 | 31 |
| Warm navigation through first drive, bytes | 74,803,936 | 61,978,666 |
| Longest task during transition | 2,804 ms | 2,733 ms |
| Return to garage | 1.047 s | 1.653 s |

Both passed the simultaneous wheel and accelerator test, turned while moving, rotated portrait → landscape → portrait in one session and saved the player. The viewport and backing buffer went from 412 × 811 and 1082 × 2129 to 915 × 308 and 2402 × 809, then back. Buttons stayed separated. CPU and network throttling were active even during play. The empty Android crash log and physical screen captures were checked. No physical phone was used.

The menu now loads graphics grouped by first use. Predictive filters reduced the evaluated gzip archive blocks from 109,766,844 to 96,118,097 bytes, with byte-for-byte reconstruction checked before acceptance. The film and the guest's synchronous asset reads still dominate. All four circuits use the same material and sound archive, including alternative characters, voices, bonus items and camera resources. The archive is delivered in bounded requests before entering native code. Later races reuse those URLs. Remaining delays include the original scene construction on the main thread. The extra garage time is a trade-off in these runs. With a single verified language there is no second edition to merge or compare.

### Differences and fixes

| Original or observed issue | Port behavior and verification |
| --- | --- |
| The shell can report Austria for a new player. A first group choice can latch incorrectly. | The selector follows the active ETAPPE section and the current group is reapplied on submit. New-player and saved-slot checks cover the stale PLAYER.Etappe case. |
| The original Win32 processes wait for event handles, modal windows and Internet Explorer frames. Wine could abort numeric input or leave a stale choice. | An asynchronous host runs the translated callbacks and authored HTML. The quiz tests switch between numeric and choice answers. Original saves are represented in origin-local storage. |
| A garage-only paint change did not reach the race grid in an early build. An animation callback could run with a negative counter index. | The native garage-exit procedure now writes CHARDATA. The browser displayed blue on the next track. The counter clamps its first frame and both motor costs passed on retest. |
| The native championship end path could omit the last race from the displayed points. | The profile uses the slot score getter on the terminal transition. A regression covers the sentinel and reopening. |
| Malformed bank entries, wrong book links and a legacy frame over the index could prevent the intended answer or help. | The [derived corrections](../original-game-decompiled/education/review.json) leave the disc untouched. Corrected links and the book return were checked. A click on a choice can use its visible text. |
| Windows uses a fixed window, supported hardware and CD movie playback. The configured outro movie is absent. | Menus and videos fit their authored aspect. Racing fills the viewport. The port provides controller, touch, overlay, skip and graphics controls, converts the selected AVIs, and exits without requesting the missing file. Browser tabs that cannot close provide another play button. |

### Persistent profile and gate feedback

In the [1920 × 1080 run](evidence/drive.json) on Chrome 159 the translated launchers created a test profile named Pip in groep 3 from an empty browser directory. The menu showed Spanje and the briefing offered three laps. Only browser controls changed the car or the profile. The driver read telemetry for steering decisions. Choosing 1 for 1 − 1 left €15 unchanged. [Choosing 17 for 8 + 9](evidence/spain.png) changed €45 to €95. Choosing 10 for 3 + 7 changed €125 to €175. The first-place finish showed €190 and the competition awarded eight points. The difference between the two correct answers and the total came from collecting money on the road. The route and questions vary per run.

One wrong choice in Rekenstation kept €190. Four right answers, including a typed 12, produced €205, €220, €235 and €250. Buying blue paint changed €250 to €230. We drove the blue car in Oostenrijk, stopped, confirmed the exit, returned to the UFO, selected Stop and Ja, and closed Chrome. Reopening the browser with the same profile restored the FPS option, Pip in groep 3, slot 0, league 3, eight points, Oostenrijk, the same blue paint and €230. There were no page exceptions. This verifies a completed race, a purchase and an interrupted second race. It leaves later championships outside the real-input play-through.

### Heap capacity

The [memory probe](evidence/heap.json) used Chrome 159 and the same game modules loaded separately to instrument allocations. Run `node tools/test/heap.mjs work/heap` after building. In one continuous session it loaded Spain, drove, quit and returned to the garage three times. It checked the Wasm heaps as allocations occurred, then forced garbage collection at the same two idle points each cycle and tested weak references to the old objects.

| At rest after collection | First | Second | Third |
| --- | ---: | ---: | ---: |
| Race live allocation, bytes | 21,612,496 | 21,601,104 | 21,531,296 |
| Race allocations reusing a freed block | 178 | 175 | 176 |
| Garage live allocation, bytes | 6,736 | 6,736 | 6,736 |
| Garage heap end, bytes | 16,785,536 | 16,785,536 | 16,785,536 |
| Garage JS used, bytes | 5,621,576 | 5,738,844 | 5,850,340 |
| Garage backing storage, bytes | 13,381,793 | 13,381,821 | 13,381,817 |

Race memory is 128 MiB at both startup and maximum, with the allocator beginning at 16 MiB. The highest live demand was 28,744,384 bytes. The highest bump address of 61,103,888 left at least 71,016,688 bytes untouched. RRM and movie memory are each fixed at 64 MiB with at least 50,322,224 bytes of headroom during these transitions. This measures the game allocator directly, separate from browser resources. The browser also temporarily held over 210 MB of backing storage before collection. It released the previous module at each boundary. After each drive there were 42 live textures, 56 audio buffers and zero object URLs. After each return there were zero textures, one audio buffer, eleven URLs, 732 DOM nodes and 144 listeners. The persistent profile remained available. JS heap use at the garage rose about 229 KB across two returns without corresponding growth in the counted resources. Three cycles do not establish an upper bound on browser memory over a complete championship.

## Release candidate fixes and retests

### Camera and audio options

The first isolated Linux drive exposed two issues. Chromium blocked WebGL on a bare software X display. Using Mesa llvmpipe with an explicit blocklist override for this test exposed a second failure, an integer divide by zero at the beginning of the fly-in. Turning off music in **Opties → Geluid** before starting a fresh Spain race reproduced the divide in a regular Chrome profile too.

At 0043bcc0 the original program reserves 36 bytes on the stack. It passes the new camera record to 0043d6f0. That routine copies the record to the live slot, computes the duration at 0043d75a and clears elapsed frames at 0043d764. The first call of 0043bd50 uses the stack copy, whose corresponding words were never written. With music disabled the stale duration could make the divisor at 0043d1e3 zero. [The race adapter](../source/race/engine.js) now copies those two initialized values from the matching live slot before the initial interpolation. All subsequent interpolation, timing and steering use the original functions. This is a confirmed issue in the translation with an uninitialized input in the Windows code. A retail Windows crash under those conditions was not independently confirmed.

The [four Chrome runs](evidence/audio-options.json) created a new player and used the on-screen options before starting, accelerating, steering and returning to the garage. The two digits denote music and effects, respectively. All four passed. The isolated Linux drive with music off also passed. On Wine the original Chromium Direct3D backend displayed both movies and the menu, then lost the WebGL context before the grid. Wine now selects ANGLE Vulkan only when both Wine environment markers exist. The race ran with zero GPU exits on the test GPU. The window appeared before any input. The first-frame repaint workaround was unnecessary.

### Video and speech

A rapid WebKit start intermittently rejected play() for the second WebM. Replaying both clips showed that the installed decoder supported them. The playback code now retries the verified object URL once after resetting the media element. A skip can interrupt pending playback. A second decode failure shows a Dutch notice and yields to the game. WebKit 26 then reached the briefing, race, pause and garage. The [speech and video check](evidence/skip.json) compares normal media completion with E, simulated Square and touch. The full opening clip uses 8× playback without seeking for the end-event check. Three distinct help lines play at normal speed. The check compares decoded sources, time, visual highlights, held and repeated controls, and a tap on top of a game choice. It covers the four combinations of skip-button setting and F9. No subsequent line or menu choice was activated by the held input.

### HTTP, request limits and staged updates

The [web receipt](evidence/web.json) lists 91 logical URLs and 179 files including precompressed siblings. At the application boundary the fresh Chrome run used 10 requests to the opening film, 17 to name entry, 35 to briefing, 64 to drive and 70 to the garage. The race transition therefore added 29. These counts exclude the navigation request. The client verifies decoded lengths and hashes, and the HTTP tests separately compare bytes on the wire.

[The isolated response tests](evidence/limits.json) limited the server to five asset requests per 800 ms, refused 20 requests with HTTP 429 and a one-second Retry-After, then ran separate cases for five 429s without Retry-After and five 503s with a two-second delay. Repeated launches showed the wait message, including the corrected singular “1 seconde”. In the last case the road archive was deliberately omitted and restored only after the retry prompt appeared. Choosing **Opnieuw proberen** resumed the game. All four runs reached the race, steered, quit, saved and restored the same player. Each verified 83 successful responses with 88,229,621 wire bytes against the export. All refusals had the no-store policy. No third-party service was subjected to these tests.

The [two builds](evidence/upgrade/builds.json) used separate physical files on loopback HTTPS with Chrome's private hostname mapping. This was the first release, so the predecessor had a modified bundle and other URLs. The [browser result](evidence/upgrade/upgrade.json) covers the open tab, returning player and clean launch, their RedChat progress, FPS setting, player slot, previously unopened book, range reads, driving, garage and restart. A second warm restart of the former old tab was necessary because the new build has different resource URLs. Both warm restarts showed 21 disk hits. Across all sessions there were 120 disk hits, 238 server requests and 270,693,901 body bytes. The game has no background worker to update.

An initial speculative request for the changed movie with a stale If-Range downloaded a complete 6,233,341-byte response, and playback then requested it again. The rehearsal now follows the game's real playback order. The archive's validators are preserved on independent, hash-identical copies, and the movie's ETag and date deliberately change. Chrome canceled one stale response before the server recorded any full body block written, obtained the complete film once per player and subsequently returned correct slices. Each browser saw 16,384-byte 206 reads at 32768–49151 and 131072–147455 when requested. A warm HTTP 304 used a matching ETag and zero body bytes. The client reconstructed the correct 206 from its cache. A separate [validator test](evidence/upgrade/validators.json) compares complete stale and exact partial responses. The [server log](evidence/upgrade/wire.jsonl) records Range, If-Range, validators, bytes, conditional responses and cancellations.

The [staging predecessor](evidence/upgrade/previous-http.json) and [candidate](evidence/upgrade/current-http.json) each passed 66 signed-out HTTP checks across eight resource policies. These include identity and gzip, 200, exact 206, missing 404 and invalid 416. These staging-only results do not establish that the public route is live.


## Release build 1.0.0

The latest [browser runs](evidence/browsers.json) used Chromium 145.0.7632.6, Firefox 146.0.1, WebKit 26.0 and installed Chrome 159.0.8154.112. Each reported the same web revision beginning `384f894b91323fc6`, played a short Spain session and returned to the garage without a page error. [Installed Firefox](../tools/test/firefox.mjs) 162.0 repeated this test through geckodriver with the same revision and a groep 3 player. The [fourth-place test](loss.md) covers a complete losing race, Austria, two abandonments and a restart. [The release rerun](evidence/fourth-place.json) restored one league point and €260. The race skip and desktop protocol checks passed again. The longer Chrome win, Android network comparison and timed gameplay measurements were made during development. Later changes fixed the initial camera, playback retries and Wine graphics.

### Offline desktop

The [timestamped checks](evidence/desktop/checks.json) identify the archive, executable, test input, pre-input samples, saved screenshots, log digest, audio stream and exit status. See the [reproduction commands](native-builds.md#windows-portable-checks-under-wine). These tests used the portable Windows ZIP and Linux tarball, isolated from the network and game installation. Each launch matched two actual desktop samples to the opening film before the first input. A private audio monitor captured 16 kHz mono samples with nonzero signal on each launch. This checks output and timing without a subjective listening test.

* **Windows x64 under Wine 11.23 Staging.** The three cold starts first matched at 4.132, 3.746 and 3.784 seconds. Creation matched at 3.774 seconds. Three restarts matched at 4.258, 3.405 and 3.796 seconds. The [driving launch](evidence/desktop/wine-8-010-shelltro.png) matched at 3.337 seconds. See [the player](evidence/desktop/wine-8-014-game.png), [fullscreen](evidence/desktop/wine-8-019-fullscreen.png), [the turn](evidence/desktop/wine-8-020-racing.png) and [the road after steering](evidence/desktop/wine-8-021-road.png). Escape and J returned to the garage. The captures during exit include transitions. All eight launches exited with status zero and zero GPU process failures. The logs still include COM class, pen device, DRI3 and network notification warnings. They did not prevent launch, audible-signal capture, driving, exit or restoration.
* **Linux x64.** The three matches were 1.877, 1.951 and 1.899 seconds. The test used the Mesa override on a virtual display. See [the player](evidence/desktop/linux-2-015-game.png), [acceleration](evidence/desktop/linux-2-020-accelerating.png), [steering](evidence/desktop/linux-2-021-driving.png), [stop confirmation](evidence/desktop/linux-2-022-confirm-quit.png) and [garage](evidence/desktop/linux-2-023-after-race.png). Creation, driving, exit and resume all passed.
* **macOS.** Checked both architectures, nested components, signatures and archive inventory. See the native startup checks below for the separate hosted tests. The Linux build machine cannot run Mac applications.

The [separate-origin build](releases/1.0.0.md#what-was-verified) reproduced the full web receipt and passed the independent HTTP and gameplay checks. The [public verification](#public-launch-and-switch) uses separate browser profiles and the production host.

### Published source and downloads

The [tag and archive comparison](releases/1.0.0-sources.json) covered both source hosts. Each generated source download was unpacked into a new directory. Neither directory had a previous installation, game export, virtual environment, desktop build or node_modules. The commands in the [build guide](../README.md#build-from-the-complete-source) and [packaging guide](native-builds.md#build-from-a-checkout) reproduced every web digest, all seven compiler reports and the exact four desktop hashes in each directory. The package builders used cached, pinned Electron and signing inputs in offline mode. They also reread and verified every package. The ZIP and tar hashes are specific to the tool versions recorded here.

| Separate origin | Initial verification | Real inputs | Repeat |
| --- | --- | --- | --- |
| GitHub archive, port 17885 | [149 GETs](evidence/publication/github-probes.json) | [Chrome driving and garage](evidence/publication/github-smoke.json) | [66 GETs](evidence/publication/github-repeat.json) |
| GitLab archive, port 17886 | [149 GETs](evidence/publication/gitlab-probes.json) | [Chrome driving and garage](evidence/publication/gitlab-smoke.json) | [66 GETs](evidence/publication/gitlab-repeat.json) |

Each first pass recorded 100 complete responses, 17 nonzero ranges, 16 missing sibling checks and 16 unsatisfiable ranges. The repeats used 17 complete responses with the same range and error counts. Each clean session reached Spain with steering and full throttle, then restored the saved profile named Pip in groep 3. See [the public download checks](releases/1.0.0.md#signed-out-downloads).

### First-switch rehearsal

A second [loopback HTTPS rehearsal](evidence/publication/loopback-switch.json) switched between independent directories containing the same tagged bytes and identical modification times. The hostname in these records resolves to loopback for the rehearsal browser only. The first attempt correctly rejected the test server because the live verifier disallows loopback. A separate local copy required loopback instead. The live script still rejects it. A returning player, an open tab and a fresh player exercised the book, movie, steering, garage, saving and reopening. The tab kept its time origin. All ten 16 KiB probes returned the expected 206 bytes. Chrome recorded 359 requests, 158 disk hits and 64 validator comparisons. The additional reads of the book pack used cached data. The [different-version rehearsal](#http-request-limits-and-staged-updates) separately covers changed validators. Public activation and its independent live checks remain pending.

### Native startup after publication

The [manual workflow](../.github/workflows/check-native.yml) downloaded the published ZIPs on fresh standard hosted runners. It checked the hash of each download before opening the unmodified app with a new profile. No project checkout or game installation was present. The runners had network access to download the packages. The offline isolation tests above remain separate. The native tests establish visible opening playback only. They do not establish native driving, audio quality or installer acceptance by security tools.

* **Windows Server 2025 x64.** The [first run](https://github.com/NostalgiaRealm/RedCat-De-Snelle-Sommenrace/actions/runs/51097613007) used [CopyFromScreen](../.github/qa/native-windows.ps1) on an unobstructed client area. All [13 pre-input samples](evidence/native/windows.json) were reviewed. See the [intro at 3.102 seconds](evidence/native/win-x64-desktop-03102ms.png) and [animation at 21.501 seconds](evidence/native/win-x64-desktop-21501ms.png). The window was closed at 30.078 seconds and the process exited with status zero.
* **macOS 15.8.3 Intel.** The first helper put the architecture before the file in a lipo invocation. Apple's signature check had already passed. The [corrected check](../.github/qa/native-mac.py) reads the executable's architecture with lipo -archs. On the [repeat](https://github.com/NostalgiaRealm/RedCat-De-Snelle-Sommenrace/actions/runs/51097939822), codesign --verify --deep --strict passed and [eight desktop samples](evidence/native/mac-x64.json) showed startup. See the [opening at 8.013 seconds](evidence/native/mac-x64-desktop-08.png) and [movie at 17.079 seconds](evidence/native/mac-x64-desktop-17.png). The runner ended the test after the last sample.
* **macOS 15.8.3 Apple silicon.** The [arm64 run](https://github.com/NostalgiaRealm/RedCat-De-Snelle-Sommenrace/actions/runs/51097939822) passed the strict native codesign and architecture checks on the public ZIP. The [desktop samples](evidence/native/mac-arm64.json) show the opening film advancing. Compare the [frame at 8.068 seconds](evidence/native/mac-arm64-desktop-08.png) and the [frame at 17.073 seconds](evidence/native/mac-arm64-desktop-17.png).

### Debian Nginx rehearsal before publication

A private HTTPS instance of Nginx 1.26.3 on Debian served the uploaded web export over loopback. It used the proposed game location with a temporary root, the server's actual shared security and cache-error includes and its headers-more module. The test ran under the ordinary maintainer account. The production Nginx configuration and service were untouched. The [stage log](evidence/staged-nginx/summary.json) records the configuration digests and each symlink target. The two independent directory copies each matched all 179 files in the release receipt. They shared modification times and used distinct files.

| Private route | Complete responses | Exact ranges | Missing | Unsatisfiable |
| --- | ---: | ---: | ---: | ---: |
| [First placement on A](evidence/staged-nginx/first.json) | 100 | 17 | 16 | 16 |
| [Switch to B](evidence/staged-nginx/switch.json) | 100 | 17 | 16 | 16 |
| [Return to A](evidence/staged-nginx/revert.json) | 100 | 17 | 16 | 16 |

All 447 checks passed. The 149 response records matched across the three phases. Each pass covered 91 runtime URLs, including 88 negotiated gzip files, and checked 99 distinct URL and encoding combinations for stable ETags. The 404 and 416 responses all had one no-store directive and no Expires. For all eight missing siblings the gzip body decoded to the same bytes as its identity response. All 416 responses had no residual gzip label. The unsatisfiable requests used each representation's actual size. For example, the compressed entry rejected `bytes=23478-` with 416 and `Content-Range: bytes */23478`. The test process exited normally and removed its temporary copies and certificate. The private checks do not cover the public TLS endpoint, the production worker's access to the files, or a switch with real public tabs.

### Public launch and switch

On 22 December 2026 both [deployment copies](evidence/live/deployment.json) matched all 179 files and modification times of the [web export](evidence/web.json). The first public release had no predecessor. Both A and B therefore used the same tagged build. A [clean Chrome session on A](evidence/live/smoke.json) created a test profile named Pip in groep 3, reached Spain, accelerated to full throttle, steered and returned to the garage.

The [production Chrome run](evidence/live/live.json) began on A with two disposable players and normal caches. Puk closed the browser and Raf kept a tab open. The server switched atomically to B. Raf's tab retained its time origin. Puk reopened the same save and Pim started fresh on B. All three read the Zoekboek, played the intro, drove in Spain, returned through the garage and saved. After closing and reopening Chrome the slot contents, dialogue progress and settings matched. The tab test compared the state across the switch as well as after restart. No asset failed its digest check.

Chrome recorded 359 requests, 158 disk cache hits, 63 validator comparisons and 242,161,528 transferred bytes including headers. The ten explicit range probes each returned 16,384 expected bytes with HTTP 206. Film playback accounted for 18,674,249 bytes including headers. These are browser observations. The separate HTTP checks also test error responses and files outside the play route.

**Entry page failure.** The [first public check](evidence/live/public-first.json) stopped at a missing validator. Full diagnostic passes on [A](evidence/live/diagnostic-first.json) and [B](evidence/live/diagnostic-switched.json) each retained that failure and covered 149 requests. The other 90 URLs passed. For the entry document the full identity and gzip bytes matched the export but the server omitted the length and validators. It sent the full 200 body for both valid and out-of-bounds ranges in both representations. Both diagnostics are marked failed.

The first private server omitted the production social preview filter. A [second Debian rehearsal](evidence/staged-nginx-preview/summary.json) included the actual preview map, preview filter, security headers and shared error handlers. The [scoped configuration](hosting.md#website-switch-and-rollback) kept the exported HTML intact. [Placement](evidence/staged-nginx-preview/first.json), [switch](evidence/staged-nginx-preview/switch.json) and [rollback](evidence/staged-nginx-preview/revert.json) each passed 149 requests including 100 complete responses, 17 exact ranges, 16 missing files and 16 rejected ranges.

**Public retest.** After correcting the game’s HTML location and reloading Nginx, the [Debian client](evidence/live/public-debian.json) and [external client](evidence/live/public-final.json) each passed all 149 signed-out HTTPS checks. Their recorded responses matched. Both covered all 91 runtime URLs and eight policies, with 100 complete transfers, 17 exact nonzero ranges, 16 missing resources and 16 rejected ranges. All errors had a single no-store directive, no Expires and correct encoding. The 68,211-byte identity and 23,478-byte gzip entry responses had distinct ETags and both served bytes 19–514 exactly. Requests at their respective lengths returned 416 with the matching total. A separate [HTTP/2 test](evidence/live/http2.json) compared the directory URL and explicit index.html in both encodings. All 20 checks passed, including a bodyless 304 for each matching If-None-Match request.

**Repeat with corrected headers.** The operator prepared new returning and open sessions before each of two changes between the [independently verified release directories](evidence/live/deployment.json). In each run the player who left the tab open retained the same document. The returning player restored the save and the fresh player also drove and saved. All three profiles reopened the correct slot with the same settings. There were no rejected downloads, page errors or worker failures. All ten range probes per run returned the exact intervals. Browser transfer totals include headers.

| Change on 22 December 2026 | HTTPS responses | Chrome requests | Disk hits | Validators compared | Transferred bytes |
| --- | ---: | ---: | ---: | ---: | ---: |
| [B to A, rollback](evidence/live/revert-browser.json) | [149 passed](evidence/live/revert-http.json) | 359 | 158 | 64 | 242,067,767 |
| [A to B, final switch](evidence/live/switch-browser.json) | [149 passed](evidence/live/switch-http.json) | 359 | 158 | 64 | 242,067,767 |

All recorded HTTP/1.1 responses matched the corrected deployment, including the selected bytes, validators and error headers. The [HTTP/2 replay](evidence/live/switch-http2.json) passed all 20 checks on B. Both directories represent the same first version. Changed code and media validators were exercised in the [separate staged upgrade](#http-request-limits-and-staged-updates).

### Public race and arithmetic

On 22 December 2026 [the full Chrome run](evidence/live/journey.json) used a fresh persistent profile with real keyboard and pointer input. Run the following from the built game directory with an unused output path. The driver reads race telemetry to steer and check answers. The test writes a disposable browser profile there. Keep it private.

```sh
node tools/test/journey.mjs https://games.nostalgiarealm.com/redcatsommenrace/ work/public-journey
```

We entered **Pip** as the test player name, selected groep 3 and raced three laps as RedCat. At the first gate, 11 for 9 + 3 left the balance at €10. The next two answers, 9 for 4 + 5 and 3 for 9 − 6, each earned €50. Other pickups changed the balance along the way. We [finished first](evidence/live/results.png) with eight points and €190. The first Rekenstation answer was wrong. Four correct answers then added €15 each for a balance of €250. Blue paint cost €20. After driving in Austria, quitting through the garage, closing Chrome and reopening the same player, the [restored garage](evidence/live/reopened-garage.png) showed the blue kart and €230. The save retained eight points and the FPS preference. This run began before the server header change and finished after it. The game revision stayed the same throughout.

### Ready to Play

The [signed-out listing check](evidence/live/public-verification.json) loaded a cached copy of [Ready to Play](https://www.nostalgiarealm.com/ready-to-play/). The 18 prior primary Play links remained in order and the new game appeared once as the nineteenth card. The [rendered card](evidence/live/public-card.png) showed Spain, the kart, the 8 + 9 question, both answer gates and the HUD. The 768 × 432 responsive image kept the 16∶9 proportions in the 396-pixel column. The Dutch alt text described the sum and the left and right answers. The 1920 × 1080 [uploaded PNG](https://www.nostalgiarealm.com/wp-content/uploads/2026/12/redcat-sommenrace-spanje-7109e66f9bc5.png) matched [the gameplay frame](evidence/spain.png) byte for byte. Clicking the card’s Play button opened the [public game](https://games.nostalgiarealm.com/redcatsommenrace/) at the expected release revision. Pressing E reached the [player name and group selection](evidence/live/public-play.png).

## Display rate in 1.0.1

The original Windows race and the 1.0.0 port both tied drawing to game updates. The 1.0.0 host waited 24.8 ms per update, producing around 30 FPS on a typical 60 Hz display. Removing the wait alone made braking fail when the translated integer calculation received very short timesteps. The [new renderer](graphics.md#race-timing-since-101) keeps the original logic at the 60 Hz port's usual 30 updates per second. It draws intermediate views between them. The 3D picture can lag the simulation by one tick. Menus, inset views, dashboard animations and videos retain their own timing. Discrete mesh and visibility changes can still pop.

A first candidate submitted 480 frames with only 240 different cameras. A dashboard blit had already consumed the game's camera update. Restoring the matrices on entering the world view fixed that result. A separate trace showed an animated attachment changing mesh while its parent held the same transform. The renderer now uses that parent’s motion for the attachment.

The [timing test](../tools/test/timing.mjs) exercised simulated refresh schedules from 24 to 360 Hz, duplicate callbacks, stalls, suspension, transform pairing, insets and camera cuts. In the compiled Spain race, all 150 consecutive positions, steering, acceleration and braking values matched at simulated 30, 60, 120, 144 and 240 Hz. In the browser, the input checks after each sample confirmed steering, brake engagement and release.

Chrome 159.0.8154.112 used the RX 6700 XT with ANGLE OpenGL, Auto 1×, MSAA off and 800 × 360 CSS pixels at DPR 2. Both the scene and canvas measured 1600 × 720. Each active sample ran for eight seconds with sound and acceleration.

| Sample | FPS | Submissions | Different cameras | Between updates | 95th percentile interval |
| --- | ---: | ---: | ---: | ---: | ---: |
| [Display paced](evidence/1.0.1/performance-native.json) | 60.01 | 480 | 480 | 240 | 17.80 ms |
| [8× CPU slowdown](evidence/1.0.1/performance-throttle.json) | 60.01 | 481 | 481 | 240 | 26.39 ms |

The [unpaced stress test](evidence/1.0.1/performance-fast.json) disabled the browser limiter and vertical sync. It submitted distinct camera views well above 80 per second while eight seconds passed in the game. The readings are browser submissions. No physical high-refresh display or device scanout was measured.

### 1.0.1 browser checks

Repeated the [launch and race checks](../AGENTS.md#build-and-regression-route) on the first export `48e71409be6631acfc56ddfda0ed77245e6123f806de4c423e9343a1360c7af1` and the [release export](evidence/1.0.1/web.json). The first export passed these functional checks before the independent camera test caught repeated views. The [release browser results](evidence/1.0.1/browsers.json) include 19 graphics settings checks, eight layouts and the skip controls.

| Browser | First export | Release export |
| --- | --- | --- |
| Installed Chrome 159.0.8154.112 | Passed | Steering, acceleration, pause, garage and saved slot passed |
| Playwright Chromium 145.0.7632.6 | Passed | Same route passed |
| Playwright Firefox 146.0.1 | Passed | Same route passed |
| Playwright WebKit 26.0 | Passed | Same route passed |
| Installed Firefox 162.0 | Passed | WebDriver accelerated, captured movement and exited to the garage with a saved slot |

The graphics exercise displayed 60.0 FPS after warmup and covered Auto, presets, representative scales from 0.25× to 5× and MSAA off, 2×, 4× and 8×. Intro and speech checks passed for keyboard, touch and simulated Square, including hidden skip controls. Tests used dedicated player profiles.

### 1.0.1 driving and arithmetic

[Chrome’s groep 3 run](evidence/1.0.1/journey.json) used a fresh profile, the full release export, keyboard and pointer input, and read-only steering telemetry. On lap one, choosing 8 for 8 − 1 kept the balance at €10. Choosing 4 for 8 − 4 and 0 for 5 − 5 earned €50 each. The results showed the test name Pip in first place with eight points and €190 including pickups. Rekenstation left the total unchanged for one wrong answer and added €15 four times for correct answers. Buying blue paint changed €250 to €230. The test drove in Austria, closed the browser and opened the saved slot. The next race, paint, eight points and €230 survived.

### 1.0.1 mobile, sound and memory checks

[Chrome 124 in Android 15](evidence/1.0.1/android.json) accelerated and steered together in portrait, landscape and portrait again in a single session. The buffers were 1082 × 2129 and 2402 × 809 at DPR 2.625. No control collisions were detected. We returned to the garage and saved the game. The emulator ran with a 3072 MiB guest in a 1.5 CPU, 5 GiB job, Chrome 4× slowdown, 120 ms latency and a 10 Mbit/s transfer cap. Cold and warm menu times were 18.338 and 6.385 seconds. Loading from race start to active play took 55.013 seconds. The earlier setup used different resource limits. These times describe this constrained emulator only.

All [four music and effects combinations](evidence/1.0.1/browsers.json) reached active steering with no reported errors. A separate three-cycle heap check using the same source modules measured a peak live allocation of 28,660,544 bytes in the translated race. The highest bump address was 61,024,096, leaving 73,193,632 bytes before the fixed 128 MiB memory limit. This excludes browser and GPU allocations.

### 1.0.1 offline packages

The [desktop checks](evidence/1.0.1/desktop.json) cover 14 Windows ZIP launches under Wine 11.23 Staging and three Linux x64 tarball launches using Mesa on Xvfb. Both were offline, used disposable profiles and showed two matching frames from the opening movie before the first input in every run. Recorded audio was non-silent. Driving changed the road view and the same player returned on restart. The two Mac bundles passed archive checks, 14 signatures and 10 nested code links each.

**Wine display limitation.** In Wine with ANGLE Vulkan and Xvfb, the quit prompt could accept J while the screen still showed the road. This appeared in the retained 1.0.0 captures as well. In 1.0.1, increasing the waits reproduced the unchanged image, followed by a garage whose car and engine preview panels could still look empty. Opening the prompt before leaving fullscreen and pressing F11 while paused revealed the dialog. J then returned to the garage. No crash, lost save, fatal diagnostic or GPU process failure was recorded. Linux and the browser showed the prompt normally. These results do not establish native Windows race behavior.

### 1.0.1 native startup and publication

Before input, the opening movie advanced in 13 captured client images on [Windows Server 2025 x64](evidence/1.0.1/startup-win-x64.json) and in the visible application frames on [Intel macOS 15.8.3](evidence/1.0.1/startup-mac-x64.json). These were startup checks on fresh hosted systems. The [Apple silicon jobs](releases/1.0.1.md#apple-silicon) were cancelled for runner capacity before launch. The package passed static checks and reproduced from both public archives. Native Windows and macOS gameplay was not tested.

The [live deployment](evidence/1.0.1/deployment.json) preserved the old tab and restored the saved player on 1.0.1. A separate [drive on the public site](evidence/1.0.1/live-driving.json) recorded 480 different camera translations in 480 submissions. Both [release hosts](releases/1.0.1.md#distribution) served all expected files to signed-out clients. The [listing](evidence/1.0.1/listing.json) opened the new build and both latest links resolved to 1.0.1.

## Display corrections after 1.0.1

A player who had finished 1.0.1 reported a misplaced scrollbar in the player list, no diploma and a wrong score page. These corrections are part of [1.0.2](releases/1.0.2.md).

The reference was Windows 98 SE in 86Box with a Voodoo3, running the installed Dutch CD 1.0.2.2 at 640 × 480. Its finished player was a prepared save (level 667, 130 points). Port and reference were compared per pixel after correcting for the Voodoo gamma and 16-bit color.

| Cause | Correction |
| --- | --- |
| The two diploma pictures were exchanged, so a finished player saw the empty page. Both play tabs showed “Uitgespeeld”. | Stage 667 shows the parchment with name, game and points under Score, Diploma. The play tabs show “CatPloma!” as in 406c10. Existing saves need no repair. |
| The scrollbar thumb was drawn at a fixed place and could not be dragged. Labels stayed behind while scrolling. | The thumb follows 414f6d in the player list and the player picker. Arrows, wheel and dragging move the list and its click areas together. |
| Score rows had the wrong pitch, alignment and panel. Long names ran out of their column. | Rows, spacing and “...” truncation follow 41862c, 4257c0 and 4187e3. |
| Panels covered “Toetsen kiezen” and “Standaard toetsen”. The key page lacked its prompt and showed a chosen key in the wrong color. | Drawing order, prompt panel, “Okidoki!” and color match the reference. |
| Selected player, chat text, restart, deletion and game pages differed in place or spacing. | Matched to the reference. The new-player circuit remains the documented difference above. |
| Escape in a race showed a plain question. The executable has its own menu. | [The race menu](../source/race/menu.js) reads its pages from dialogs.dat and Raser.ini STOPPEN and uses the disc's artwork: Help, Beeld, Geluid with five volume steps, UFO with Ja and Nee, and Spel. |
| Briefing and Catcomputer text had 15 px lines. The sound and settings buttons covered Help around 4:3. | Lines are 16 px as in Internet Explorer. The buttons move into the title bar while the Catcomputer is open. |

Deliberate differences: the port always renders in 3D, so the two software resolutions under Beeld open the port's own graphics settings. P keeps a visible Pauze message with a button for touch, where the original only freezes. The Catcomputer title bar names the group and chapter. The sound, settings and skip buttons remain on top of the original pages.

[docs/screens.json](screens.json) lists 39 screens. For 33 of them it stores the original and the port at 640 × 480, and `tools/screens.mjs` compares each pair. The covered names and pointer positions are marked. Six pairs differ on purpose and give the reason. The race, race result and quiz were compared by eye. The colored panel backgrounds in the older Wine race pictures do not occur on Windows 98, which shows the plain dark panels of the port. No race was won in 86Box, so the result and quiz pictures come from Wine and the league and closing pages were not captured. The number of finished-player checks through real play is also zero: `tools/rrm/smoke.mjs` reaches stage 667 with simulated victories and the browser test uses a fixture.

```sh
node tools/test/diploma.mjs "$url" work/diploma-test chromium firefox webkit chrome
node tools/test/racemenu.mjs "$url" work/racemenu chromium firefox webkit chrome
node tools/test/screens.mjs "$url" docs/screens/port
node tools/screens.mjs check docs/screens.json --out work/screens
```

Both tests and the smoke route passed in Playwright Chromium 145, Firefox 146 and WebKit 26. The two tests, graphics and skip checks also passed in installed Chrome 159, and the short route in installed Firefox 162. The full Chrome journey won Spain, answered five exercises, bought paint, left Austria through the new menu and reopened with eight points and €230. The same journey passed on 1.0.1 beside it. An earlier attempt on a busy host stalled at section 54 when the test driver steered too late. WebKit closed its page once at the opening film while five browsers ran together. Three later runs of the same test passed. The 1.0.2 build then repeated the diploma, race menu and smoke checks in the three Playwright engines and Chrome. Android 15 and the Windows and Linux packages drove and used the new race menu. See the [release record](releases/1.0.2.md#checks).

## Downloads that end early (26 December 2026)

- Symptom: A download that ended early (a 200 or 206 with too few bytes, or a broken connection) was not asked for again by itself. The port stopped with an error, asked the player or used the short data. Servers that limit requests cause this: Chromium joins a cached piece with a refused one and reports no error.
- Correction: Too few bytes now count as a refusal: all downloads wait 1, 2, 4, 8, 16 and 30 seconds (or as long as Retry-After asks) and the file is asked for again, past the browser's cache. The player is asked only after the last attempt.
- Check: `node tools/check-short-answers.mjs [chromium|firefox|webkit]` runs the port's own download functions against a local server that cuts the first one or three answers. Passed in Playwright Chromium, Firefox and WebKit.
- In the game: `tools/test/limits.mjs backoff` passed on a new export. The whole game was not played with cut answers.
- Second round, start-up files: The start-up files have sizes and hashes, so nothing had to change. Check: the first answer of every whole data file was cut half-way without a length, or refused with 429 or 503 (Chromium), or the connection was broken (Chromium and Firefox). The port asked for each again by itself and started. Cut answers were tested in Playwright Chromium, Firefox and WebKit. Tested on a new export. Local server. Desktop, Android and an update from the released version were not tested.
- Released in [1.0.3](releases/1.0.3.md).
- After the release: the Linux package created a player and reopened the save. The Windows package under Wine did too. Its new-player test failed once, when the exit question did not appear, and passed unchanged in a new Wine prefix; the cause is unknown. The website update from 1.0.2 passed on a local server and live. Details: [release record](releases/1.0.3.md#checks).
