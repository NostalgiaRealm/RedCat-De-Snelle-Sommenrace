# RedCat Rekenen 2 – De Snelle Sommenrace

Drive through the gate with the right answer, earn money for your kart and take on the next circuit. This port runs the Dutch Windows CD version 1.0.2.2 from 2000. It includes the game, spoken Dutch, music, both installed films, the Rekenstation exercises for groups 3–8 and the Zoekboek. You can play without a disc, a Windows installation or a player account.

[Play in your browser](https://games.nostalgiarealm.com/redcatsommenrace/) · [Ready to Play](https://www.nostalgiarealm.com/ready-to-play/) · [GitHub downloads](https://github.com/NostalgiaRealm/RedCat-De-Snelle-Sommenrace/releases) · [GitLab downloads](https://gitlab.com/Nostalgia_Realm/RedCat-De-Snelle-Sommenrace/-/releases)

Version 1.0.3 waits and asks again by itself when a download ends early or the connection breaks. Players who finish the championship get their diploma, also in saves from earlier versions. The player lists scroll properly, the menus look like the original again and Escape opens the original race menu. The track and karts still move at your display’s refresh rate.

Progress stays in the browser or desktop profile you play in. The [release record](docs/releases/1.0.3.md) covers the downloads, live tests and hosting status.

![In Spain the signs show 18 on the left and 17 on the right. RedCat needs the right lane for 8 + 9.](docs/evidence/spain.png)

## Your first race

1. Enter a name, choose **Groep 3** and select **Okee**. In the UFO choose **Spel spelen** on the globe, then **Spel spelen** again on the game screen.
2. Select **Start de race**. Spain is first. Steer between the flags to answer the sum. A correct choice earns €50. Other pickups can increase the total too.
3. After the race, continue to **Rekenstation**. Each correct answer earns €15. Open the **Zoekboek** for help and return to the same question.
4. Spend your earnings at the garage. A new paint colour costs €20. Continue to Austria or choose **Terug naar de UFO**, then **Stop** and **Ja**. Select the same name when you return.
5. Win the last race of the championship to earn the diploma. In the UFO open **Score** and then **Diploma**.

Progress belongs to this browser profile and site, or to the separate [offline application profile](docs/native-builds.md). Clearing site data removes browser saves. Keep the same app profile across desktop updates. The verified edition is Dutch. The collection copy has the same playable files. No additional language download is needed.

## Controls

| Action | Keyboard | Controller or touch |
| --- | --- | --- |
| Steer | ← and → | Left stick, D-pad or wheel |
| Accelerate | ↑ | Right trigger or Gas |
| Brake, then reverse | ↓ | Left trigger or Rem |
| Use bonus / handbrake | Ctrl / Alt | Right / left bumper, Bonus / brake icon |
| Choose / go back | Enter / Esc | A / B or tap a choice |
| Pause / leave the race | P / Esc | Start / B or the pause and stop buttons |
| Skip a line, film or fly-in | E | Square or a single tap |
| Hide or restore extra controls | F9 | Press both sticks or touch with three fingers |
| Settings | Cogwheel | Select or tap the cogwheel |

The cogwheel controls fullscreen, resolution, scale, MSAA, FPS, touch and the skip button. F9 preserves the original dashboard. The 3D view uses the full viewport. Menus and video retain their original proportions. The desktop shortcut for fullscreen is F11.

## Build from the complete source

Use the repository or extract either host's tagged source archive. All game-specific inputs are included. No submodules, extra game downloads or external decompilation project are needed. Allow several GB of working space. The recorded Linux build uses Python 3.12.13, Node.js 24.13.1 with npm, and FFmpeg 9.0.3 with libvpx-vp9 and libopus. Use a case-sensitive filesystem.

```sh
python3 -m venv .venv
. .venv/bin/activate
python3 -m pip install -r requirements.txt
npm ci
npm run build
npm run serve
```

Open [localhost on port 8080](http://127.0.0.1:8080/) in a current browser with WebAssembly and WebGL 2. Serve the exported directory over HTTP on loopback or HTTPS elsewhere. A file URL cannot load the game. [Hosting](docs/hosting.md) explains how to deploy `dist/web/` and verify identity, gzip, byte ranges, errors and updates. [Desktop builds](docs/native-builds.md) explains how to generate Windows x64, Linux x64 and both macOS packages on Linux with `npm run desktop`. Verify downloads against `SHA256SUMS.txt`.

### How it runs

[The indexed recovery](original-game-decompiled/README.md) contains the original inputs, installation comparison, asset indexes, disassembly, pseudocode and Ghidra databases. Its [navigation guide](original-game-decompiled/LLM_GUIDE.md) follows addresses across modules. The build [translates the original x86 functions](docs/recompiler.md) to WebAssembly, then prepares the assets and two films. The browser runs the compiled programs and supplies graphics, sound, files, player records and the window and HTML controls. The desktop app uses the same exported game with an offline protocol.

## What was tested

For the [public playthrough](docs/functional-parity.md#public-race-and-arithmetic), we entered **Pip** as the name of a temporary player profile. We chose a short placeholder name so we could easily spot the same save after restarting Chrome. You race as RedCat, and the game ships without our test profile.

Starting with an empty Chrome profile, we drove all three laps in Spain, tried both right and wrong answer lanes and finished first. We then answered five Rekenstation questions, bought blue paint and drove in Austria. When we reopened the game and selected **Pip**, the save still had €230 and eight points.

A separate [fourth-place run](docs/loss.md) checked advancement and retry after quitting. Other circuits, leagues, engine upgrades and the final championship result used shorter tests or prepared states. The quiz checks cover all 24 banks. They do not exhaust every random question or every campaign.

In 1.0.2 we compared [39 screens](docs/screens.json) with the original. 33 have a picture from Windows 98 next to the port, and the others name their evidence. The diploma, player lists and race menu were tested in Chromium, Firefox, WebKit and Chrome with a prepared winner. The league and closing pages of the original were not captured.

The browser checks exercised Chromium, Firefox, WebKit and installed Chrome and Firefox. Android Chrome ran in an emulator in portrait and landscape with simultaneous steering and pedal input. The [warmed race in 1.0.1](docs/evidence/1.0.1/performance-throttle.json) measured 60.01 FPS with 481 distinct camera positions in eight seconds at 800 × 360 CSS pixels, DPR 2, native 1600 × 720, MSAA off and 8× CPU throttling. That figure describes desktop Chrome under emulation. The renderer interpolates between game updates, which can add one update (about 33 ms) of visual delay. The dashboard and original films keep their own timing. Under Wine, the Windows ZIP passed driving in Spain, exit and saved-player restarts. On the [Wine virtual display](docs/functional-parity.md#101-offline-packages) a quit prompt sometimes needed F11 to redraw and garage previews could stay blank. The Linux tarball passed offline driving and reopening with Mesa in a virtual display. Both Mac archives passed package and ad hoc signature checks. The opening film advanced before input on native Windows and Intel Mac in 1.0.1. The last native Apple silicon startup check was on 1.0.0. GitHub could not allocate an Apple silicon runner for 1.0.1. See the [package comparison](docs/releases/1.0.1.md#apple-silicon). The native Windows and macOS checks covered startup only. Physical phones and gamepads were not tested.

See the [verification record](docs/functional-parity.md) for the distinction between browser gameplay, offline checks, original Wine observations, fixtures and untested behavior. The [release procedure](docs/source-verification.md), [credits](THIRD_PARTY.md) and [rights notice](LICENSE.md) accompany this source.
