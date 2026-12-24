# RedCat Rekenen 2 – De Snelle Sommenrace

Maintain the Dutch Windows CD port and the indexed recovery together. Read [README](README.md), [the test and differences record](docs/functional-parity.md), [progress](docs/progress.md), [the release record](docs/releases/1.0.2.md) and [the recovery guide](original-game-decompiled/LLM_GUIDE.md) first. Use the repository root as the working directory. Work on copies. Keep original media unchanged, profiles and deployment credentials private, and unrelated projects untouched.

## Where the game runs

* The [source inventory](original-game-decompiled/README.md) records the Dutch CD 1.0.2.2, the matching collection edition, the installer selection and the 12 native images. Read [the provenance](original-game-decompiled/docs/provenance.md) before considering another edition. The 1996 DOS game has different logic. All required game inputs live under `original-game-decompiled/`. The retail CD and Ghidra installation are unnecessary for normal builds.
* The recovery preceded implementation. The strict report has 20,964 exported candidates with address-labelled disassembly and pseudocode, plus unresolved indirect transfers and exceptional regions. Trace a behavior by module, virtual address and asset ID, then check it against original bytes and observed behavior. Keep the snapshot manifest in sync. Reopen Ghidra databases only on disposable copies.
* [tools/recomp](tools/recomp/images.json) builds native functions into WebAssembly. [The compilation guide](docs/recompiler.md) identifies imports, host responsibilities and two example traces. Check per-program addresses and failures in `work/reports/`. The host supplies Win32, DirectX, database, file, timer and sound behavior. Preserve the compiled game logic and authored help, animation and exercise records.
* [source/main.js](source/main.js) connects the Redcat launcher, RCMovie, RTTMenu shell, motor and RRM. Use [the shell checks](tools/shell/README.md), [RRM checks](source/rrm/README.md) and [the graphics guide](docs/graphics.md). The installed race is the PE image spel.dat. The race host resumes rrm.exe with argument 4. The first active track is Spain, etappe1. Austria is etappe0. Night and winter complete the four families. The other race executables on disc were analyzed separately.
* `tools/pack.py` and `tools/filter.mjs` build scene packs under `public/game/`. `tools/web/export.mjs` emits `dist/web/` and a separate receipt. The desktop builder reads that same directory. Distribute only the runtime to players. Keep the complete research tree in each source tag. Only one language was verified. Cross-language savings and switching tests do not apply. The collection contributes zero new gameplay files.

## Build and regression route

Use Python 3.12 with `python3 -m pip install -r requirements.txt` in a venv, Node.js 24, npm and FFmpeg with VP9 and Opus. Run `npm ci`, `npm run build`, then `npm run serve`. The [hosting guide](docs/hosting.md) explains the independent origin, HTTPS staging, cache checks and atomic rollback. The [desktop guide](docs/native-builds.md) includes `npm run desktop`, per-platform commands, pinned tools, offline tests and real screen capture under Wine.

Enter **Pip** as the name of a disposable test profile and choose groep 3. Use that name to find the save after restarting. Follow the [player instructions](README.md#your-first-race) through the Spain finish, one wrong and two correct lane answers, five Rekenstation questions, one legal purchase, Austria, exit and restart. Compare the changes in money and points, since the questions and number of pickups can differ. The high-resolution session reopened with eight points, €230 and blue paint. Verify the retained settings, slot and correct circuit. [The loss test](docs/loss.md) distinguishes a fourth-place finish from an incomplete attempt.

Run the browser checks on the first playable export, after relevant fixes and again on the release build. Run tests individually on a quiet machine. The browser scripts accept the full served URL followed by a new output directory unless noted. Install the matching Playwright engines with `npx playwright install chromium firefox webkit` and have Chrome available. The URLs below refer to the local game. Use clean destinations and keep the raw test profiles in ignored directories.

```sh
python3 -B original-game-decompiled/scripts/coverage.py --strict
python3 -B original-game-decompiled/scripts/manifest.py
node tools/shell/check-art.mjs
node tools/shell/check-native.mjs
node tools/shell/check-display.mjs work/shell
node tools/rrm/launch.mjs
node tools/rrm/smoke.mjs
node tools/rrm/race-skip.mjs
node --single-threaded tools/test/loss.mjs
url=http://127.0.0.1:8080/
EVIDENCE=work/smoke node tools/test/smoke.mjs "$url" chromium firefox webkit chrome
# Start geckodriver --port 4447 in a separate terminal with installed Firefox available.
EVIDENCE=work/firefox node tools/test/firefox.mjs "$url"
node tools/test/journey.mjs "$url" work/journey
node tools/test/variants.mjs "$url" work/variants
node tools/test/graphics.mjs "$url" work/graphics
node tools/test/diploma.mjs "$url" work/diploma chromium firefox webkit chrome
node tools/test/racemenu.mjs "$url" work/racemenu chromium firefox webkit chrome
node tools/test/screens.mjs "$url" docs/screens/port
node tools/screens.mjs check docs/screens.json --out work/screens
node tools/test/skip.mjs "$url" work/skip
SOUND=01 node tools/test/sound.mjs "$url" work/music-off
node tools/test/heap.mjs work/heap
node --single-threaded tools/test/timing.mjs
node tools/test/performance.mjs "$url" work/performance
node tools/test/performance.mjs "$url" work/refresh --native
node tools/test/performance.mjs "$url" work/unpaced --native --fast
```

* Every screen belongs in [docs/screens.json](docs/screens.json) with a picture of the original or other evidence. After a change to a menu, run `tools/test/screens.mjs` on the served build, then `tools/screens.mjs check`. A screen that differs needs a fix or a stated reason.
* The Chrome journey uses real keyboard and pointer input with read-only telemetry. Night, winter, engine changes and league results use fixtures. All 24 banks and 52 book entries have separate checks. Do not equate synthetic results with a complete championship. Repeat the sound test with 00, 10 and 11 for the remaining combinations of music and effects. The [functional record](docs/functional-parity.md) distinguishes Playwright engines, installed browsers, the emulator, reference Wine and desktop packages.
* Android testing uses `tools/test/android.mjs` with a dedicated emulator, explicit ANDROID_SERIAL and a reversed local port. It changes the test device's orientation. Recheck simultaneous steering and pedals in both orientations. The slow Android test reduced time to the interactive menu from 13.183 to 8.095 seconds. At 1× native on throttled desktop Chrome the 1.0.1 race averaged 60.01 FPS with 1600 × 720 actual pixels. Check distinct camera matrices and game time as well as canvas submissions. Retain the 30 Hz simulation because higher native update rates can disable the integer brake. The unpaced test measures submissions only. Race allocator headroom exceeded 71 MB over three cycles. These measurements do not establish end-of-game or physical phone performance.
* Preserve the demonstrated steering, throttle and brake bindings and multi-touch releases. Repeat F9, three-finger, stick chord and skip checks with the button enabled and disabled. Exercise 0.25× through 5× and the separate MSAA settings on a live road. Verify actual dimensions, fallback, settings and input after resize or fullscreen.
* Run the local [rate-limit and upgrade checks](docs/hosting.md) before publishing. Always use normal caches for the returning and live profiles, never real saves. Check disk reuse and validator behavior. Run the signed-out 200, 206, 404 and 416 checks with gzip and identity on staging and again after each public switch or rollback. Retain the shared error handlers and security headers. Include the server’s HTML preview filter and its map when testing the game location. The [first public run](docs/functional-parity.md#public-launch-and-switch) exposed an entry page range failure that staging missed without them. Verify browser play, saved progression and both live and reloaded tabs.
* Follow [source verification](docs/source-verification.md) for identical annotated tags on both hosts. Test clean builds, content manifests, all final downloads, checksums and signed-out source archives. Verify the [Ready to Play card](docs/functional-parity.md#ready-to-play), alt text and Play destination. Keep the release and rollback record current. Both directions of the public switch passed after the entry page fix. The [public groep 3 run](docs/functional-parity.md#public-race-and-arithmetic) reopened Austria with eight points, €230 and blue paint.

## Reuse and preservation

The 1.0.1 Windows ZIP passed 14 offline launches in Wine 11.23 Staging. Check the [Wine display limitation](docs/functional-parity.md#101-offline-packages) and review the prompt before and after the F11 redraw. The Linux tarball passed create, drive and reopen with Mesa under Xvfb. Both Mac downloads passed archive and ad hoc signature checks. The opening film advanced before input on native Windows and Intel Mac in 1.0.1. The last native Apple silicon startup check was on 1.0.0. GitHub could not allocate an Apple silicon runner for 1.0.1. See the [package comparison](docs/releases/1.0.1.md#apple-silicon). The native probes cover startup only. Physical phones and gamepads were not used.

Use the [credits](THIRD_PARTY.md) and [graphics](docs/graphics.md) for component histories. A2 Racer 4 c8b10b437 and RedCat SuperKarts eb1c3463 supplied the x86 translation, DirectX and input components. Adjustments include fixed PE addresses, the shared game DLL, launcher transitions, HUD and per-program imports. The older race variants lack the installed game's full gate path. Do not point the compiler at them. Repeat the build checks, steering trace, palette and route tests after changes. Compare the CD records before substituting a similar archive reader.

Alex on the Farm c7ac235 supplied skip input handling. The shell uses the current speech token for each line. RedCat Kleuter fa64783e informed Android testing and Maisy's Playhouse 31b6376f the host and exception layer. Bear's Imagine That! 2c104e0 and Barbie Paardrijclub 66839e50 informed desktop packaging and startup checks. The protocol is specific to this game's compressed inventory. The Wine Vulkan setting follows SuperKarts after a reproduced Direct3D failure. Revalidate it with the packaged race. No sibling repository is required to build.

The preservation copy belongs in `Tools/` beside the source media for this game. The 123-entry archive references four unchanged shared readers. The archived README lists the retained scripts, shared programs, assembly procedure, extraction and listening examples. The copied extractor verified 3,775 members and 1,124 road chunks, six reference music streams matched, and the question reader produced 1,453 records in 24 banks. Keep the shared Davilex archive reader, Wise and WinHelp tools separate and record hashes. Use `manifest.json` in the archive when reassembling the kit. Update it after changes. Do not include private release scripts or profiles in public builds.

## Media acquisition

The Dutch 1.0.2.2 source is present and verified. No missing edition or queued game download was established. No new provider suspension occurred during this work. An earlier shared My Abandonware suspension for connection refusal remains in force. Its minimum manual recheck time was 16 December 2026 16:58:56 UTC. That time is not permission to resume automatically. Consult current shared state first.

Before any automated download, inspect local copies and inventories. Use a single shared provider lock, persistent queue and history under `$XDG_STATE_HOME/game-ports/acquisition/` or `~/.local/state/game-ports/acquisition/`. Share it across all projects, scripts, agents, subdomains and file hosts. Download only missing files. One request at a time, at least ten seconds between starts, sixty seconds between file requests and ten file requests at most per rolling hour. Count metadata, redirects and retries. File HEAD and Range count as file requests. Never scan archive ranges. Follow stricter site limits. A designated bulk service may have its own published limits.

Suspend the entire provider on 403, 429, connection refusal, a block notice or a CAPTCHA. For timeouts, resets or other transient errors, wait at least sixty seconds and try once more. Suspend on a second failure. Honor any longer Retry-After. Persist results, stop every queued worker and hidden retry, and report provider, UTC time, reason, pending items and earliest manual check. Never bypass a block. Wait at least 24 hours or the longer provider requirement. No automatic rechecks. Once permitted, try one manual request, resume slowly only on a normal response, and renew suspension on failure. Simulate these failures locally before batch use. The game's own 429/503 retry gate is separate from preservation downloads.

## Operator checks

Coordinate decompilation, port builds and test runs before scheduling. Inspect real host contention as well as scheduled activity. Avoid other active test and benchmark windows. Use only a focused route, smoke coverage and the release checks unless broader testing is requested. Long jobs must survive the chat, be pausable by the operator and keep completed cases. Keep deployment tooling, raw user data, profiles, credentials and administrative paths outside the source archive.
