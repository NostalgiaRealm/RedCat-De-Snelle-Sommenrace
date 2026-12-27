# Sommenrace release checklist

See [version 1.0.1](releases/1.0.1.md) for the current release status and [functional parity](functional-parity.md) for the evidence and test scope.

## Frame rate update

- [x] Separate the race clock from presentation and check steering, brakes, game time and distinct road views at higher rates.
- [x] Repeat the [browser and mobile route](functional-parity.md#101-browser-checks) and complete the groep 3 race, questions, garage and save test.
- [x] Check the [four packages](releases/1.0.1.md#desktop-verification), Wine and Linux offline play and both Mac signatures.
- [x] Rehearse the upgrade from 1.0.0, local transfer failures, Debian placement, the switch and rollback.
- [x] Rebuild from clean source and both public archives, compare every published package and repeat the independent HTTP and driving checks.
- [x] Upgrade the live entry, verify open tabs and saved settings, check both revisions, play the live race and follow the Ready to Play card.
- [x] Verify both rendered release pages, source links, tags and all ten download hashes signed out.
- [x] Check the native opening movie on Windows and Intel macOS.
- [x] Compare the Apple silicon archive with 1.0.0 and its bundled resources with the Intel package.
- [ ] Native 1.0.1 Apple silicon startup remains unverified. GitHub could not assign a runner in [three attempts](releases/1.0.1.md#apple-silicon).

## Downloads that end early

- [x] Ask again by itself when a download ends early or the connection breaks, and [check it](functional-parity.md#downloads-that-end-early-26-december-2026).
- [x] Prepare [1.0.3](releases/1.0.3.md) with the unchanged game data of 1.0.2.
- [x] Verify the [public downloads and the live website](releases/1.0.3.md#public-website) of 1.0.3 after publication.

## Display corrections

- [x] Compare the shell, race menu, briefing and garage with Windows 98 in 86Box and [correct the differences](functional-parity.md#display-corrections-after-101), including the diploma.
- [x] Test the diploma, player list and race menu in Chromium, Firefox, WebKit and installed Chrome.
- [x] List [39 screens](screens.json) and compare 33 pairs of pictures with `tools/screens.mjs`.
- [x] Repeat Android, Windows under Wine, Linux and Mac signature checks on the [1.0.2 packages](releases/1.0.2.md#checks).
- [x] Rehearse the website upgrade from 1.0.1 over local HTTPS.
- [ ] Capture the original league and closing pages. The quiz and result pages have Wine pictures only.
- [x] Verify the [public downloads and the live website](releases/1.0.2.md#public-website) after publication.
- [ ] Native 1.0.2 Apple silicon startup remains unverified.

## Original release

- [x] Verify the release and edition search, CD, raw sectors, collection, installation, 12 executable images and WinHelp records.
- [x] Complete the indexed decompilation before implementation. Audit the Ghidra export, gaps, manual seeds, cross-references, controls, database, media and saved state. Compare with [the original](../original-game-decompiled/docs/reference.md).
- [x] Recompile the game programs to WebAssembly at build time. Check host calls, callbacks, translated steering and answers.
- [x] Win in Spain, answer five questions, buy paint, start Austria, quit and reopen a persistent groep 3 player. Test fourth place, cancellation and another attempt. Run smoke checks on the other content.
- [x] Verify browser engines, Android emulation, graphics, throttled active play, memory reuse, slow loading, HTTP limits, errors and staged upgrades.
- [x] Build from clean source at a separate origin, verify all offline archives and test Windows under Wine and Linux under Xvfb.
- [x] Check the visible opening movie on native Windows, macOS Intel and macOS Apple silicon using the published packages.
- [x] Verify both annotated tags, generated source archives, rebuilds and signed-out release downloads.
- [x] Rehearse placement, switch and rollback with the staged export on a private Debian Nginx instance.
- [x] Activate the [public game](https://games.nostalgiarealm.com/redcatsommenrace/), prepare existing sessions, switch directories, verify saved and fresh profiles and retain a rollback copy.
- [x] Diagnose the entry page range failure and repeat the private Debian checks with the shared HTML filter enabled.
- [x] Verify all 149 signed-out HTTPS requests on the public server after correcting the entry page headers.
- [x] Repeat the [live rollback and final switch](functional-parity.md#public-launch-and-switch) with the corrected headers, open tabs, returning saves and fresh players.
- [x] Win the public groep 3 race, answer the five exercises, buy paint and reopen Austria.
- [x] Publish the Ready to Play card and verify the image, alternative text and Play destination signed out.

Repeat the checks with the [repository guide](../AGENTS.md). Keep this checklist separate from the recovery manifest. Original evidence and the port can have different results.
