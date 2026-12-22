# Credits and third-party notices

## Original Dutch game

The CD's [version notice](original-game-decompiled/original/disc/Versie.txt) credits Davilex Entertainment, Davilex Software BV. The original RTTMenu credits screen lists the following contributors.

| Role | Credit |
| --- | --- |
| Project lead | Brian Fa Si Oen |
| Programming | Brian Fa Si Oen, Rene van Dop, Alfons Hoogervorst |
| Graphics | Paul Smits, Pascal Bierens, Michael Pronk, Yvette van Keulen, Andre van Rooijen, Rudy Seedorf |
| Design | Teun de Haas |
| Text | Henk van der Veen, Teun de Haas |
| Help desk | Didier Pipel |
| Sound | Nico Verrips |

The game icon, interface artwork, fonts and audiovisual content come from the original release. See [rights and licensing](LICENSE.md) and [disc provenance](original-game-decompiled/docs/provenance.md).

## Included components

* **Touch artwork.** The steering wheel and brake pedal come from [Car Controls by looneybits](https://opengameart.org/content/car-controls), released under [CC0 1.0 Universal](source/assets/touch/CC0-1.0.txt). The [artwork notes](source/assets/touch/ATTRIBUTION.md) record the source and extraction of both SVGs.
* **Desktop runtime.** The desktop packages include Electron 45.3.2, © Electron contributors and © 2013–2020 GitHub Inc., under the MIT license. Each package retains Electron's `LICENSE` and the Chromium and dependency notices in `LICENSES.chromium.html`. Find both beside the Windows or Linux executable or inside `RedCat Sommenrace.app/Contents/Resources/` on macOS.

## Port lineage

Nostalgia Realm adapted its existing port code and tools for this release. These credits describe reuse and carry no additional license grant.

* [A2 Racer 4](https://github.com/NostalgiaRealm/A2-Racer-4) at `c8b10b437` and [RedCat SuperKarts](https://github.com/NostalgiaRealm/RedCat-SuperKarts) at `eb1c3463` supplied the compiler, platform adapters, rendering and input techniques, analysis scripts and checks. The 1.0.1 renderer also follows their separation of the display and simulation clocks. Sommenrace pairs its own submitted meshes and retains GPU ranges for each race update. Maisy's Playhouse contributed the machine and exception-handling code. Alex on the Farm contributed the skip-input logic. RedCat Kleuter contributed Android test code.
* Barbie Paardrijclub and [Bear's Imagine That!](https://github.com/NostalgiaRealm/Bear-in-the-Big-Blue-House-Bears-Imagine-That) at `2c104e0` informed the local protocol and [desktop build and verification tools](docs/native-builds.md). RedCat Spookkasteel at `1cd109f920` supplied the model for [publishing and verifying the research](docs/source-verification.md). The archive, installer and help readers draw on Nostalgia Realm's shared Davilex and Windows utilities.
* The GPL-3.0 projects [A2 Racer 2](https://github.com/NL-Retro-Decomps/a2racer2-re/tree/6e9bb880) and [the earlier DOS RedCat game](https://github.com/NL-Retro-Decomps/redcat-rrr-re) by NL-Retro-Decomps were research references. No code from either project is included. See the [format comparison](original-game-decompiled/docs/assets.md#reuse-and-independent-checks).

## Build, research and test tools

These tools run separately during development. Their own licenses govern them. The [npm lockfile](package-lock.json), [Python requirements](requirements.txt) and [desktop builder](tools/desktop/package.py) record the pinned inputs.

| Task | Tools and notices |
| --- | --- |
| Translation | Capstone 5.0.7, BSD 3-Clause, with the LLVM notice for applicable components |
| JavaScript bundle and browser tests | esbuild 0.28.2 and matching platform packages, MIT. Playwright and playwright-core 1.58.2, Apache-2.0. Optional fsevents 2.3.2, MIT |
| Movie conversion | FFmpeg 9.0.3 in the recorded analysis environment, using libvpx for VP9 and libopus for Opus. FFmpeg licensing depends on the build. Both encoder libraries carry BSD-style notices |
| macOS signing | Gregory Szorc's apple-codesign 0.29.0, MPL-2.0. Its binary distribution includes a separate `COPYING` inventory |
| Recovery | Ghidra 12.1.4, Apache-2.0 with component notices. pefile 2024.8.26, MIT. Pillow 12.3.0, MIT-CMU. MDB Tools 1.0.1, with GPL v2 and GNU Library GPL v2 notices for its utilities and library respectively |

The [recovery guide](original-game-decompiled/README.md) records the analysis workflow. The [recompiler notes](docs/recompiler.md) explain how the recovered Windows code reaches WebAssembly.
