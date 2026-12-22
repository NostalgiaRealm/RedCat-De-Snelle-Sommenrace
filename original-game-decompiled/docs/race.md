# Race loop and results in spel.dat

These are static findings for the Dutch 1.0.2.2 disc. Addresses are hexadecimal preferred virtual addresses in the **race** PE, base `0x400000`. The two programs have overlapping addresses. Look up each function in [the spel.dat export](../decompiled/spel_dat/functions/) by its eight-digit address. For example, `42c2e0` is the stem `0042c2e0_`. Register and argument types inferred by the decompiler are sometimes incorrect. The control-flow checks below use the original bytes.

From the project root run `python3 original-game-decompiled/scripts/race_map.py` with the archived RRRData files available. It checks the SHA-256, 50 direct calls, the frame wait, steering-device and game-state jump tables, keyboard rates, trigger targets and all 1,124 PMP chunks. It uses only Python's standard library. The open questions at the end require live testing.

## Execution and time

The CRT entry at `491a6c` reaches WinMain `43a900`. The call at `43a92e` starts `43a650`. During initialization `43a6e7 → 427f30` clears PLAYER.finished in GAME.INI and `43a760 → 42a6b0` enters game setup. The latter calls `427f50` for configuration and `429f00` for controls. The call at `43a950 → 42c600` seeds the random generator from GetTickCount, starts audio, requests state 1, enables running at `500192` and clears finished at `5005dc` and both driving gates at `5001b6` and `5005e0`.

* `43a96c` checks running. The unsigned difference loop at `43a979–43a980` waits for at least 25 ms since the previous origin. It samples GetTickCount again **before** the next update. This limits the loop to 40 iterations per second. It never schedules a burst of missed frames.
* `43a993 → 42c2e0` handles a frame. `43a9b1 → 42cc30` handles frame timing statistics. `43a9c3 → 43a510` handles Windows messages. The keyboard checks following the pump include Ctrl+Q. The shutdown call is at `43aa35 → 43a7b0`.
* The simulation has its own clock. `4649f0` updates the timer at `509578` from QueryPerformanceCounter or timeGetTime. It divides by the frequency at +4, differences the seconds at +8, and smooths the newest four differences with weights 1/2, 1/4, 1/8, 1/8 into +0xc. The sample array is at `*509530` and its cursor at `509588`. `464af0` returns the smoothed value, substituting 0.1 seconds if zero or above 0.1. Input and vehicle code use this value as dt.
* A host needs to let the clock and key events advance during waits. A synchronous spin on a browser UI thread would block the very input needed to leave several loops. Preserve the sampling order, held keys, release checks and the separate timer origins.

The important calls within `42c2e0` occur in this order.

| Call site | Target | Work |
| --- | --- | --- |
| 42c2fc | 4649f0 | Update simulation time |
| 42c33f | 466890 | Handle objects near the player and integrate movement |
| 42c355 | 410bf0 | Handle AI cars outside the active range |
| 42c367 | 41a960 | Update cameras |
| 42c3ad | 42c7d0 | Render game |
| 42c3cb | 42c650 | Check global keys |
| 42c3f0 | 41d610 | Run queued game actions |
| 42c3ff, 42c411 | 42c020, 42c0b0 | Check time and damage |
| 42c41d | 448120 | Evaluate a pending arithmetic answer |
| 42c42f | 42ca40 | Update the screen |
| 42c442 | 42c200 | Service a pause or exit request if pending |

The frame counter at `5001d2` advances near `42c45d`. Driving input occurs inside object handling, before the global keys in this table.

## Controls

`429f00` reads [settings.ini](../original/disc/RRRData/settings.ini) in section GAME_SETTINGS. It adds one to CONTROL and passes the result to `42bce0`. It reorders the semicolon-separated KEYS fields as 2, 3, 0, 1, 4, 5 followed by two zeroes for `42bbf0`, which stores eight 32-bit bindings at `4feee0–4feefc`. It also reads GAME_SETTINGS.SENSITIVITY, absent from the shipped settings.ini. The similarly named GAME.INI input field belongs to another section. Read the current file each launch because the menu writes it. The disc has CONTROL=0 and the following defaults. The item request requires a held object and a valid slot. The body of 44cd10 launches only item type 3.

| VK decimal | Key | Mask in 42be10 | Effect in 42e890 |
| --- | --- | --- | --- |
| 37 | Left | 0x01 | Turn left |
| 39 | Right | 0x02 | Turn right |
| 38 | Up | 0x04 | Accelerate |
| 40 | Down | 0x08 | Brake, then reverse under the vehicle model |
| 17 | Ctrl | 0x10 | Request held item through 44cb20 and 44cd10 when more than 500 ms have elapsed since the previous request |
| 18 | Alt | 0x20 | Handbrake flag at 500580, shifted to 0 or 1 |

`4fef00` is the internal device and `4fef04` the input source mask. Dispatch at `42dc1c` uses `42e864[device−1]`. The comments about devices in GAME.INI use the internal numbers.

1. Keyboard, `42dc23 → 42e890`. `42be10` combines results from `486f00`. The keyboard path uses the GetAsyncKeyState high bit and compares Shift with the 0x100 flag in the binding. Global keys use the related routine `486eb0`.
2. Digital controller, `42dc2e → 42ecd0`. Setup uses `48c670` to map joystick 1 to the eight bindings. `42be10` polls `48c5b0` before testing them. The controller handler has its own input math.
3. Wheel/analog joystick, `42dc39 → 42f120`. `42bf40 → 48c780` reads joystick 1. With the shipped steering model the handler requests X and Y in 0–100. It maps X to 2X−100. Y at or above 50 gives throttle 2Y−100 and zero brake, Y below 50 gives brake 100−2Y and zero throttle. These are scaled values after the WinMM reader. The button mask retains bits 0x10 and 0x20.
4. The SideWinder ForceFeedback setting reaches the join at `42dc5b` directly. No fourth input handler executes there. The PE imports WinMM joyGetPosEx at `4a0208` and joyGetDevCapsA at `4a0210`. Although the bytes at `4a4aba` say DINPUT.dll, there is no corresponding import descriptor. LoadLibraryA at `49ab26` loads user32.dll. GetProcAddress references concern that library and KERNEL32. No active force-feedback call was identified in this image.

`50020a` selects the steering model. For the shipped stuur_model=0, the keyboard handler updates three channels.

* Steering is float `500400`. Left wins a simultaneous left/right test. A reversal first sets zero and returns. A turn from rest starts at ±15 and adds a signed `400 × dt × (1 − |previous steering| / 100)`, bounded by ±100. With neither direction held, the change toward zero is `400 × dt` without crossing zero.
* Throttle is float `500404`. Up adds `70 × dt` to a maximum of 100. Release clears it.
* Brake is integer `500590`. Down adds `40 × dt` before conversion by `48fc64` and a cap at 100. Release clears it. Retain the conversion each frame.

Setup at `42d13e` seeds steering and throttle with 30 and 20. The alternate model 1 has neutral values 30 and 20, and uses per-update steps. The driver branch at `42dcf1` selects the vehicle code. Capture initial input frames when comparing behavior.

## Object dispatch, steering physics and opponents

`466890` takes the player's chunk, a range derived from twice `5001a6` and the player index `5005b0`. The object pool at `*509728` has 0xc4-byte records. The engine consults occupancy at `509738`, the enabled field +0x3c, the always-update flag +0x48 and otherwise the wrapped chunk range. The update callback is at +0x4c. Player registration around `42cec6` and `42cef6` uses `415540`, player handler `42d870` and contact handler `42fb30`. Opponent registration at `416cc4` uses `40ad00` and the same contact handler.

* The player handler uses current and previous chunk fields +0x1c and +0x20, `404de0` for direction and `468330` for distance. Signed progress is at `5005f8`. The index at +0x0c selects a 0xa9-byte transform under `*5304e8`, with position at +0x50, +0x54 and +0x58. The handler copies the current chunk to `5005cc`. Before completion `42d9eb → 406790` computes rank at `5005e8` from the cars ahead, including a tie comparison via `405eb0`. Trigger dispatch follows at `42d9fb`.
* When `5005ec` is set, the player branches through `404e30` with waypoint and speed helpers `404290` and `4046c0`. For human play preserve the input dispatch after the gate at `42daac`. At `42dd1d` the default model calls `413880(object, steering, throttle, brake)`. At `413a18` it invokes `415010(object, throttle, brake, steering)`. Turning paths include `414660` and `414ac0` around a squared-speed threshold of 100. `414d60`, `414b90` and `414ee0` handle engine and braking effects including opposing velocity under handbraking. The reverse bound is −15 at +0x98. `4194c0` handles the wheel transforms.
* The opponent path includes `402790` lookup, `4023d0`, `4064c0` state dispatch, `409190`, `406360` for racer slots 0–2 and `40ad41 → 40ed00` for actions. Object updates precede `4669c1 → 466fd0`. Its motion/contact paths include `46fb10`, `4675c0` and `466500` at `467182`, `4671b4`, `467238` and again at `4673be`, `4673f0`, `467475`.

## Start line, gates and laps

`439770` registers 73 pointers from `4b4d50` via `467bf0` into `50a718`. When chunk changes, `4681e0` uses the higher of the two indices in either direction, except the seam between 0 and the last chunk uses 0. It remaps through `*50ab1c` into `*50b428 + 0x984 × index`. It consults trigger fields +0xec then +0xf0 and calls each nonzero handler with the object index. This checks one boundary on a change. The two fields let the start and finish callbacks share one chunk.

| Stage | Start and finish | FinishValid | Sum | Answer | Zipper |
| --- | --- | --- | --- | --- | --- |
| 0 | 1 | 2 | 116 | 166 | 277 |
| 1 | 1 | 2 | 81 | 141 | 279 |
| 2 | 1 | 2 | 81 | 141 | 252 |
| 3 | 1 | 2 | 116 | 166 | 278 |

The [asset inventory](assets.md) indexes each raw PMP field. Trigger 9 at chunk 0 on stages 1 and 2 uses `43a070` to set the player marker or toggle racer markers. Zipper 53 uses `438680` with ACTIVATE_TURBO. IDs 59–63 (bonus and weapon markers) have null pointers in this table. Other systems may still scan these fields. See [education](education.md) for the actual Sum and Answer paths from `439b50` and `4385f0`.

1. StartPosition 13 at `439a80` checks `4b517c`. Once armed, it starts timers 0 and 11, starts timer 3 via `4305d0`, calls `4172d0` and clears this one-shot flag.
2. FinishValid 15 at `438a40` sets `5009a0` to 1. FinishPosition 14 at `438990` requires that flag and a state of 0, 7 or 8. It checks **current > previous**. Reverse crossing clears the flag at `438a30`. Forward crossing calls `438880`. The forward path leaves the flag set.
3. `438880` reads timer 0 in milliseconds, records the lap at `500978[5001ee]`, increments lap count `5001ee` and bounds it by target `5001f2`. It updates best lap `5001e2` and copies splits on improvement. It clears the split count `500aa4` and restarts timer 0. The GAME.INI reader around `42866a` checks NRLAPS against 1–999, while the lap storage itself checks indices 0–9. The shipped game.ini and gamenew.sav contain 3. Use the actual menu-written file.
4. Upon reaching the target, `438970 → 4305e0` reads and stops timer 3, stores track time in `5005e4` and updates best race `5001e6`. The call at `4389f9` requests state 3. The handler sets player field +0x34 and `5005dc` to 1. This condition is independent of finishing rank.

All four shipped Raser.ini stage rows use track type 1, city. No supplied PMP has a Time_Check 45 trigger. There is no test that all splits were visited at the finish. The generic handler `439d20` filters repeated or adjacent checks through `439cd0`. The city branch `439c20` stores a split at `5009d0` and compares it with the reference at `5009f8`, with delta at `500aa0`. The highway branch `439ca0` extends timer 11. Highway setup forces one lap and `42c020` can end a highway race when that timer expires.

## Actions and modal input

`42c470` writes `500196` and uses the table at `42c550`. `41d4c0` registers callbacks and `41d610` processes the 13 action slots.

| State | Effect |
| --- | --- |
| 1 | Action 2 runs 41da10, 41da80 and 41da90. The initial callback can launch the camera at 43be20 or register action 1 with 41d680, 41d6a0 and 41d980. The countdown checks 4b47f8 for 0 or −1. The callback at 4374c0 uses CDT and 441c30 to clear this flag. The finalizer requests state 0. |
| 0 | Enable 5001b6 and 5005e0 for driving. |
| 3 | Action 4 runs 41bf90, 41c0d0 and 41c180. Wait at least 1500 ms, accept Esc, Enter or Space, wait for all three to be up. The finalizer calls 430290 twice, sets finished and requests state 4. |
| 6 | Damage at least 99 during state 0 enters this state through 42c0b0. Timeout can also enter here on highway tracks. Action 12 runs 41cea0, 41d120 and 41d260. Accept Esc, Enter or Space after 1000 ms, then request state 4. |
| 4 | Clear both driving gates and running. |
| 2, 5, 7, 8 | State 2 clears 5001ba. States 5 and 7 share a return. State 8 registers action 11 with 41bdf0, 41be60 and 41bed0. Reachability in normal play needs confirmation. |

At `42c650` Esc queues request 2 at `5001ce` except during states 1, 3 and 6. P queues request 1 except during 3 and 6. Space also has a KT%d sound path. `42c200` suspends timers 8, 9, 10, 0, 3 and 11 and subsequently resumes them and rebases simulation time via `464b30`. Pause `42c0e0` waits for P release and another key press/release. Quit `42c140` waits for Esc release and calls `4535d0`. The direct key branch accepts J or Y to quit and N or Esc to resume. The alternate confirmation branch uses `456660`.

## Returning to the menu

The shutdown sequence `43a7bf → 427e80`, `427eb3 → 429520` updates GAME.INI in the following order.

1. `4296a0` always writes PLAYER.finished from `5005dc`. Only on completion does it write money via `430260`, Euro from `500650`, damage via `4303a0`, tracktime from `5005e4`, position from `5005e8`, DAMAGE_MESH and DAMAGE_VALUE. The money and Euro fields are separate. At finish, `4301c0` uses zero-based position to select 55,000, 35,000, 15,000 or 0 for money. It multiplies by four when `50018e == 4fef18 − 1` and overrides fourth place to 5,000 when `5001ca == 0`. The two additions via `430290` are that amount and `50096c × 2000`, each bounded to 0–999,999. These values do not quantify the arithmetic reward.
2. `429530` on completion calls `417180` and `417290` to resolve opponent results and timers. For unfinished cars the first routine extrapolates from remaining progress using integer division. It adjusts equal times by one, counts faster rivals and increments rival ranks at or below the player’s place to reserve the player’s rank. It writes RACERS.0 through RACERS.2 from records of stride 0x72, with car at `4a9258`, rank at `4a9260` and time at `4a925c`, plus DAM and VAL fields for each opponent.
3. `429410` on completion writes BEST TIMES lap and race records by stage, the split count and reference values.

The call at `43aa4d → 43a810` tests Raser.ini HELPDESK.ENABLE_RRM, set to 1. `43aa56 → 43a840` reads the return program and path from rrm.ini and calls CreateProcessA at `43a8d2`. The disc command is `.\rrm.exe 4`. Preserve the updated shared files through this handoff. The next profile and debrief decisions belong to [rrm.exe](education.md).

Live checks still needed include initial countdown and timing under load, actual device calibration, collision handling, legal and reverse crossings, arithmetic rewards, termination and cancellation, and persistence after restarting the menu. Static locations alone do not measure frame rate or establish that a given device works.
