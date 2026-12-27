# Offline desktop builds

All four downloads contain the Dutch 1.0.2.2 game and both movies. They use the same release export as the website. Players can extract the package and start the game offline without a CD or any development tools.

| Download suffix | Start the game |
| --- | --- |
| `win-x64.zip` | Extract the whole ZIP into a new folder. Run `redcatsommenrace.exe` from that folder. |
| `linux-x64.tar.gz` | Extract with `tar -xzf`, then run `./RedCat-De-Snelle-Sommenrace/redcatsommenrace` as a regular user. |
| `mac-x64.zip` | Extract on an Intel Mac and open `RedCat Sommenrace.app`. |
| `mac-arm64.zip` | Extract on an Apple silicon Mac and open `RedCat Sommenrace.app`. |

Every filename starts with `RedCat-De-Snelle-Sommenrace-`, the package version and a hyphen. Keep all supporting files with the executable. The portable Windows package has no installer. The executable retains Electron's original file metadata and file icon. The application window uses the game's own RedCat icon. The macOS bundles have ad hoc signatures without a Developer ID or notarization. Operating system trust checks can block launch. On Linux the normal Electron sandbox requires working system sandbox support.

F11 switches between fullscreen and windowed play. The Mac menu also offers fullscreen. Select Stop and Ja in the cockpit to quit. The desktop game and website have separate player lists. The app keeps the same profile when moved or updated. Close the game before backing it up.

| System | Default profile directory |
| --- | --- |
| Windows | `%APPDATA%\RedCat Sommenrace` |
| Linux | `$XDG_CONFIG_HOME/RedCat Sommenrace` or `~/.config/RedCat Sommenrace` |
| macOS | `~/Library/Application Support/RedCat Sommenrace` |

## Build from a checkout

Use an x86-64 Linux host with Python 3.11 or newer and Node.js 24. Follow the [source build instructions](../README.md) to install the web build prerequisites and restore the release inputs. From the repository root, build the game once and package that exact output.

```sh
python3 -B tools/build.py
python3 -B tools/desktop/package.py --web dist/web --out dist/desktop
python3 -B tools/desktop/package.py --web dist/web --out dist/desktop --verify-only
(cd dist/desktop && sha256sum --check SHA256SUMS.txt)
```

The desktop step reads `package.json`, `electron/`, `tools/desktop/`, the source launcher icon and the chosen export. Supply any directory with `--web`. Keep the export receipt alongside it, for example `dist/web.json` beside `dist/web/`. When present, the receipt must match the exact file list, version, byte counts, SHA-256 values and build ID. The browser package, wrappers and desktop scripts must come from the same source revision. The desktop step does not run npm, Wine or a second web build.

For one personal package add `--target win-x64`, `--target linux-x64`, `--target mac-x64` or `--target mac-arm64`. Repeat the option for a subset. Run without any target selector to produce all four final downloads and their combined `SHA256SUMS.txt`. A partial build writes checksums for its selected files only. Rebuild all targets from the final source and recheck all hashes before publication.

The downloader requires SHA-256 matches against [package.py](../tools/desktop/package.py) before using any cached or fetched input. It checks `work/desktop-cache/` and the usual Electron cache at `~/.cache/electron/`. For a fully offline build, prepopulate the former and pass `--offline`. Other locations work through `--cache DIR`, `--electron-cache DIR` and `--codesign-archive FILE`.

* [Electron 45.3.2](https://github.com/electron/electron/releases/tag/v45.3.2) supplies `electron-v45.3.2-PLATFORM.zip` for `win32-x64`, `linux-x64`, `darwin-x64` and `darwin-arm64`. The app retains the Electron and Chromium license files.
* macOS packaging uses [apple-codesign 0.29.0](https://github.com/indygreg/apple-platform-rs/releases/tag/apple-codesign%2F0.29.0), specifically `apple-codesign-0.29.0-x86_64-unknown-linux-musl.tar.gz`. The script verifies the archive and extracted binary. The signing tool and its COPYING file stay in the temporary build workspace. The tool signs the application and its four helper scopes offline. [verify_macos.py](../tools/desktop/verify_macos.py) checks executable code pages, special slots, JIT entitlements and nested signature links. The builder checks resource seals and preserves symbolic links and executable modes.

Each build rereads the finished archive and compares its wrapper, logical web inventory and complete runtime contents against the staging directory. A separate `--verify-only` invocation checks the packaged app and game against current source and web bytes, reads the archive, and checks its SHA-256 against the downloads list. The scripts use stable archive timestamps by default, configurable via `SOURCE_DATE_EPOCH`. Rebuilding with different compression or signing tool versions can change archive hashes.

## Runtime design

The desktop scheme is `redcatsommenrace://game/`. The custom origin and profile path remain stable across versions. The handler serves the indexed runtime only. Navigation stays on a local game entry page. Renderer Node integration is disabled. Browser sandboxing, context isolation and web security remain enabled. The app denies remote requests and permission requests apart from fullscreen. It closes on the game's normal exit. The recovered edition has no confirmed interactive Print command.

A gzip sidecar must decode to its identity sibling's exact bytes. When available the package keeps the compressed copy only. [The handler](../electron/protocol.mjs) decompresses it during a read and reports the decoded length to the browser. The URL, body bytes and media type seen by the game stay unchanged. Identity movies stream directly. Single ranges, suffix ranges and open-ended ranges return 206 with exact decoded offsets. An invalid range returns 416 and an unmatched If-Range validator returns the whole resource. The entry page's content policy permits the hashed inline bootstrap, the game module imported from its validated blob, and WebAssembly. Both root and versioned index paths are supported.

## Checks before a launch

```sh
node --check electron/main.mjs
node tools/desktop/check-protocol.mjs
python3 -B tools/desktop/check-archives.py
```

The protocol test uses `public/game/index.json` after the browser build. It checks complete and partial bodies, gzip and identity data, 416, If-Range, denied routes, navigation, cancellation and entry-page security headers. To check a specific extracted package, pass its `resources` directory as an argument to the Node command. On macOS use `RedCat Sommenrace.app/Contents/Resources`. The small archive fixture requires all four ZIPs in the project or standard Electron cache. It uses their actual member names, modes, links and property lists with tiny placeholder data to check packing logic. It also checks stale gzip rejection.

The development checks passed on the Dutch game index, both encodings and four reduced archive layouts. In a separate reduced signing test, the original Electron launcher and four helpers in each architecture passed 196 Intel and 209 Apple silicon code-page checks, each with four nested links. Packaging tests alone cannot establish gameplay, visible startup, platform trust, or native sound. See [the release checks](functional-parity.md) for what was exercised on actual packages.

## Windows portable checks under Wine

Use a Fedora-like Linux test host with Wine, bubblewrap, Xvfb, xauth, xdpyinfo, xte, Python with Pillow and X11 support, FFmpeg, pactl and parec. Use a user session with a running PulseAudio or PipeWire Pulse server. The helper creates its own monitor sink. It confines Wine to a fresh test directory, platform libraries, a private X display, audio socket and isolated network namespace. The original game files and source checkout stay outside that sandbox. The ordinary packaged executable receives no diagnostic launch flags.

Prepare the comparison images from the same build. Each invocation below performs **one launch**. Run several cold starts before creating the temporary player profile. The helper uses **Pip** as a short name to identify the save on restart. Then run several saved-profile restarts and the drive check. Use one new output directory per ZIP hash. Keep the same directory for its cold, create, resume and drive invocations. These commands illustrate a 1.0.1 build.

```sh
mkdir -p work/shell
node --liftoff-only --wasm-num-compilation-tasks=1 tools/shell/check-display.mjs work/shell
zipfile=dist/desktop/RedCat-De-Snelle-Sommenrace-1.0.3-win-x64.zip
testdir=work/wine-portable-1.0.3
python3 -B tools/desktop/wine.py "$zipfile" --out "$testdir" --case cold
python3 -B tools/desktop/wine.py "$zipfile" --out "$testdir" --case create
python3 -B tools/desktop/wine.py "$zipfile" --out "$testdir" --case resume
python3 -B tools/desktop/wine.py "$zipfile" --out "$testdir" --case drive
```

[The Wine helper](../tools/desktop/wine.py) records timestamped X11 desktop frames before input. It checks two samples against the packaged opening film. The cold check then closes with Alt+F4. Create types Pip, saves, checks the cockpit and picker, and exits through Stop. Resume checks the saved-player list and picker and exits the same way. Drive starts from the saved profile, checks the second intro, sends race inputs, toggles fullscreen and captures evidence. Use `--load-seconds N` to allow for slower loading and `--timeout N` for opening film detection. The command stops if the expected opening frames do not appear.

Inspect each directory under `$testdir/runs`. Review the desktop screenshots in time order, including the first correctly rendered frame before the first entry in the input log. Verify the name and group on reopen. Check that the road, fullscreen transition, movement and quit dialogue are visible. Review `wine.log`, `result.json` and any GPU diagnostics. A successful process exit does not establish visible gameplay. Check the monitor recording with `ffplay -f s16le -ar 16000 -ch_layout mono monitor.pcm`. The source is the dedicated application sink. Record actual sound, interaction, timings, Wine version, errors and hashes separately from native Windows results. Keep disposable profiles, logs and recordings private.

If Wine shows a blank or solid first frame, retain the failure captures. Only after confirming the corresponding Wine/DXVK failure, use the [Bear 1.0.1 compatibility procedure](https://github.com/NostalgiaRealm/Bear-in-the-Big-Blue-House-Bears-Imagine-That/blob/v1.0.1/electron/main.mjs). Limit the workaround to win32 with both WINELOADER and WINECONFIGDIR. Disable GPU before readiness and schedule guarded, unreferenced repaints at 1, 2.5, 5, 10 and 15 seconds after the first load. Preserve native defaults and the sandbox. Repeat tests and hashes on the rebuilt packages.

For native desktop checks, extract the actual download away from the checkout and old saves. Disable network access. Set `REDCAT_USER_DATA` to a new absolute test profile path for the first check. Use that same path for restarts. Observe launch before input, create a group 3 player, enter the first race, confirm input and sound, test fullscreen and resize, exit, then reopen. Document each platform independently.

## Adaptations

* [A2 Racer 4](https://github.com/NostalgiaRealm/A2-Racer-4) at `c8b10b437` supplied the DIB, PNG and ICNS routines from `tools/prepare-desktop-icons.mjs`. Its group-icon lookup assumed a separate GROUP_ICON 101 file. This release reads RT_ICON 1 at offset 37024 directly from RedCat.dat, identical to RT_ICON 3 in rrm.exe. The conversion retains all 32×32 palette pixels and the AND mask. `node tools/desktop/icon.mjs` generated a 681-byte PNG with SHA-256 `a5645786cabf4a91772ae00580968ef68ded8ec64aaf3bd8a683a4bfc4544a4b`.
* [Bear’s Imagine That!](https://github.com/NostalgiaRealm/Bear-in-the-Big-Blue-House-Bears-Imagine-That) at `2c104e0` supplied the local protocol, range parser, lifecycle and Mac verification approach. A copied handler returned 13 exact bytes for a 13–25 request and 416 beyond a sample game index. The RedCat adaptation uses the game-specific entry manifest, gzip bodies and versioned paths. It omits microphone access. The Wine helper follows that project's 1.0.5 pre-input capture method and the original RedCat reference sandbox.
* Barbie Paardrijclub and Bookworm Dutch informed the portable archive layout, stable profiles and isolated launch checks. This release uses the official Electron ZIPs directly. The public build needs no other port checkout.

## Linux portable check

Use [linux.py](../tools/desktop/linux.py) on a Linux x64 host with Xvfb, libX11, bubblewrap, PulseAudio or PipeWire Pulse, Pillow, FFmpeg and the X utilities listed for the Wine test. This runner uses the same physical screen and isolated audio checks without launching Wine. It extracts the tarball once. Each command launches the packaged executable inside an isolated network namespace with a private home, its own display, a read-only application tree and normal Electron renderer sandbox settings. The checkout and original disc stay outside the application filesystem.

Prepare the comparison frames once. Start each release in a new destination and reuse that same private player profile for the subsequent two launches.

```sh
mkdir -p work/shell
node --liftoff-only --wasm-num-compilation-tasks=1 tools/shell/check-display.mjs work/shell
tarball=dist/desktop/RedCat-De-Snelle-Sommenrace-1.0.3-linux-x64.tar.gz
testdir=work/linux-portable-1.0.3
python3 -B tools/desktop/linux.py "$tarball" --out "$testdir" --case create
python3 -B tools/desktop/linux.py "$tarball" --out "$testdir" --case drive
python3 -B tools/desktop/linux.py "$tarball" --out "$testdir" --case resume
```

Create enters Pip in group 3, records the initial RedChat topics, selects an answer, switches music off, checks the picker and exits. Drive reopens the profile and compares the name, group, music indicator and changed topic list. It starts the first race, sends acceleration and steering, checks for a changed road image, attempts to leave the race and requests a normal window close. Resume checks the saved profile and settings once more and exits through the cockpit. Compare the screenshots yourself, especially the briefing, road movement, quit prompt and restored profile. The short drive leaves verification of a completed race, quiz scores and purchased upgrades to the separate progression run.

For a virtual display without accelerated graphics, repeat with `--mesa` and record that it requests GL through Mesa llvmpipe and overrides the Chromium software GPU blocklist for this private test only. `--load-seconds N` controls the wait before driving. Check the command, screenshots, `desktop.log`, monitor recording and `result.json` in each timestamped run directory. Keep the profile and raw recordings outside the release. A nonzero monitor peak confirms audio activity. Listen to the recording to verify the intended sound and timing.

## Graphics prerequisites

Use WebGL 2 capable graphics. On Wine the portable app requests ANGLE Vulkan when it sees both WINELOADER and WINECONFIGDIR. This follows RedCat SuperKarts eb1c3463. Default Direct3D through DXVK displayed both films but its GPU processes failed and WebGL 2 was unavailable at the track. Vulkan restored gameplay. No disabling of the renderer sandbox, GPU or browser security, forced repaints or opt-in to software WebGL was added to the application. Normal Windows, Linux and macOS startup paths keep Electron's default acceleration choices.

For the verified hardware Wine setup, add `--render-node /dev/dri/renderD128` to **each** Wine command above. Check the node number for your host first. This exposes one GPU render node and read-only system hardware records to the disposable test container. It keeps the network, user data and source directories isolated. Without this option the helper uses a software ICD when installed. That configuration cannot establish hardware support. On Linux the dedicated Xvfb display has no attached GPU. The test-only `--mesa` option supplies Mesa llvmpipe with `--enable-gpu --use-angle=gl --ignore-gpu-blocklist`. These flags apply only to the private test.

The [release checksums](releases/1.0.3-SHA256SUMS.txt) identify the packages. The 1.0.2 and 1.0.3 packages were made with Python 3.11.2 and zlib 1.2.13, and 1.0.1 with Python 3.15.3. Another zlib gives the same files with a different archive checksum. The game programs were built with Python 3.12.13. The optional archive fixture reads pinned downloads from the project cache or the Electron cache. Archive timestamps, directory and executable modes, uid/gid and tool inputs are normalized. Use the same tool versions for reproduction. Compare rebuilt archives and verify the enclosed [runtime receipt](evidence/web.json) separately.
