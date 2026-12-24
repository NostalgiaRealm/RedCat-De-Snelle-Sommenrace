# RTTMenu.dat shell checks

These checks target the Dutch 1.0.2.2 CD in [the recovery notes](../../original-game-decompiled/docs/shell.md). Use Node.js 24 from the project root. The art test accepts the extracted disc path as its first argument. The two other checks require the translated shell under `public/game`. The native check reads the original `RTTMenu/redchat.ini` and the display check reads that file and the archives from the runtime packs.

```sh
node tools/shell/check-art.mjs
node --wasm-num-compilation-tasks=1 --liftoff-only tools/shell/check-native.mjs
node --wasm-num-compilation-tasks=1 --liftoff-only tools/shell/check-display.mjs
```

All three passed against the recovered disc and development build with Node 24.13.1. The first checked 503 entries from 165 animation descriptions and hashed a sample of 14 Targa surfaces, 69 frames and 4 bitmap fonts. The combined SHA-256 was `241716498d0716da96a22d5fcc005f69675251baa721f2c5e8a0855c8785ca73`. The third check accepts an existing output directory to write PPM frames. Its bitmap sink checks placement and clipping and leaves out selection outlines, rectangle fills, smoothing and opacity blending. It runs without a browser.

## What runs

* [The adapter](../../source/shell/native.js) calls the translated dispatcher at 40b352. Hook 4127ea returns one native control ID at a time. A pause at an empty input queue restores the caller's stack and exception chain. The next event re-enters the corresponding form with its state retained. Modal paths replay the enclosing selection when the original handler needs its caller.
* Creation runs through 40b223 or the picker or options handler. The host supplies text entry and bridges the ten 77-byte rows and 125-byte current player to profile storage. Repeating the selected group on submission avoids the original radio latch. All ten save file numbers are considered to avoid reusing slot 0 for player ten. Creation and deletion reset only the associated virtual save from the game's new-game template when present.
* 4105ca and 410a9d process game choice and restart. 407f36 supplies game settings. 40efdd and its comparator rank players. 409e53 processes key choices, including rejection of duplicates. 404b25, 4026c0 and 402329 drive RedChat using the disc's INI and saved branch masks. The two requested O1A30JA/NEE filenames map to O1A3JA/NEE on the CD.
* [The display](../../source/shell/display.js) reads live PE control and animation tables. [The browser layer](../../source/shell/index.js) maps pointer, keyboard and controller events into the 640×480 coordinate system, supplies the text field, plays the source sounds and enters the host's book when requested. Rendering, input timing, CD presence, virtual files and audio are host responsibilities. The optional Internet link stays disabled as in the supplied settings.

The native check creates a temporary player profile named **Pip** in group 3, launches RRR with NEW=0, selects a second profile in group 8, sorts scores, toggles sound and control settings, rejects a duplicate key, cancels and confirms deletion, reuses the released save number, opens credits and the book entry, confirms NEW=1 on restart, exits and exercises conversation. The display check uses the reference clicks at (137,267), (485,192) and (301,419), opens the other forms and follows a RedChat conversation through replay while checking the requested audio filenames. Real browser input, spoken playback, persistence across application restarts and the race itself require the integration checks. These scripts alone do not measure those behaviors or animation timing.

## Picker correction

The original picker showed Oostenrijk to a new player because the shell initialized its stage to zero. The [first briefing and the next saved track](../../original-game-decompiled/docs/reference.md) and [translated track order](../../original-game-decompiled/docs/education.md) establish which circuit comes next. The port displays ETAPPE.Etappe from gamenew.sav on creation and restart (1, Spanje) or from the selected slot on resume (0, Oostenrijk after the first race). The separate PLAYER.Etappe value remains 1 in the first updated slot. The translated save writer at 41be60 updates ETAPPE.Etappe instead. This changes the displayed label only. The display check asserts these cases and a later Etappe 2 (Nacht).

## Diploma and lists

The display check also requires the diploma parchment and “CatPloma!” at stage 667 and the blue panel before it. `node tools/test/diploma.mjs URL OUTPUT` repeats this in real browsers after a restart, drags the player list and assigns keys. [The comparison with Windows 98](../../docs/functional-parity.md#display-corrections-after-101) lists the corrected screens.
