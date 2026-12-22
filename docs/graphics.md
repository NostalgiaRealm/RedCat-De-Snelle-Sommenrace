# Race graphics

The Dutch 1.0.2.2 race runs through the translated `RRRData/spel.dat` calls. The game constructs the course, chooses the visible sections, animates characters, places answer signs and draws its own fonts and dashboard. `source/host/directx.js` supplies the DirectDraw and Direct3D interfaces used by this image. `source/render/d3d-renderer.js` translates the submitted geometry, state and surface operations to WebGL 2. This path requires WebGL 2. It covers the game's hardware RGB mode and is specific to its calls and texture formats.

## Source and compatibility checks

The graphics bridge adapts the DirectDraw and Direct3D portions of A2 Racer 4 at revision `c8b10b437d137bfd8f7adfaeb8b2a19c698dd189`. Its `source/host/directx.js` had SHA-256 `4f1d69875b56b33488c07a93a78871a7c825e8b84ba6d354618848fe8bdeaf90`. The two games use compatible COM method offsets, including the Direct3D 2 drawing calls. RedCat supplies different callbacks, a separate Win32 and sound path, and a 640 by 480 dashboard with persistent copies of part of the backbuffer.

The renderer also draws on the fixed-function shader and RGB565 expansion in RedCat Superkarts Recomp at revision `eb1c34636031f85aab2b70c6ba1432e0fdcf689c`. The source files were `source/render/gl-renderer.js` with SHA-256 `24f85654061f55b420416b43e50925eaa0a0092126ad02ea03fd96c5646984fc` and `source/render/recorder.js` with SHA-256 `6f6dc82df154a8dfcc8ed27bf9123e6cd7263a3a43a2921ffc3c0955dde7423c`. RedCat streams the original 32-byte vertex records from the translated game's memory. The port does not require either other game at build or run time.

## Trace points

Addresses are original virtual addresses. The matching disassembly and function exports are under `decompiled/spel_dat/` in the recovery archive.

| Address | Observed role | Adaptation |
| --- | --- | --- |
| `004a1510`, `004a1550`, `004a1560`, `004a1570` | Texture2, Direct3D2, DirectDrawSurface2, DirectDraw2 identifiers | COM objects and thunks use the game's original vtable offsets. |
| `004271e2`, `0042728c`, `0048ad20`, `0048acd0` | Display selection, mode enumeration and callback | PROGRAM setting 3 maps to mode 9. The 640 × 480 × 16 mode sets the flag at `004c4d80 + 9 * 20`. |
| `00482940`, `00481120` | Device and texture callbacks | The host offers a hardware device, RGB565 and ARGB4444. The display and conversion code can also handle indexed pixels. |
| `0042c7d0`, `0042caa0`, `0046c180` | Scene submission and wraparound track sections | The game selects sections using camera heading and VISIBLECHUNKS. The host updates the projection and GPU clipping with the viewport. It leaves the original track distance and game state intact. |
| `00450590`, `00488a00` | Opaque and keyed dashboard copies | The first two flips include the background and title. The game saves the 100 × 71 speedometer underlay at (98, 407) to an offscreen surface. Later frames reuse it. A CPU copy of opaque blits keeps this operation and resizing independent of GPU readback. |
| `00480020`, `00480900` | Viewport clear | Clip clears to the active rectangle. The main 3D viewport begins at (0, 29) and measures 640 × 361. The lower dashboard begins at y = 390. |
| `00450de0`, `00451016` | Animated HUD and transformed vertices | Read packed and sometimes unaligned vertices. Clip the 260-wide text backdrop to its 200-wide inset to preserve the lap number. |
| `004517e0`, `00488630` | Text composition, clipping, color keys | Keep guest-rendered numbers, symbols, answer text and scrolling updates. |
| `0048381f`, `00483849` | Flip and copy to primary | Present the completed color buffer without advancing game time. |

## Viewport, quality and limits

`source/host/hud-layout.js` gives the course strip and dashboard one common scale. They attach to the upper and lower edges. Wide screens extend narrow strips sampled from the original blue trim at each side. The view between them opens horizontally or vertically. Projection coefficients and the active clip rectangle change together. Inset cameras stay attached to their corresponding artwork. Racing input uses direction and button states. The renderer does not remap steering or change the physics timestep.

`source/render/targets.js` computes Auto from CSS dimensions times device pixel ratio. A preset fixes the pixel height and derives width from the current aspect. There are 20 scale choices from 0.25× to 5×. The scale multiplies both dimensions before allocation. An 800 × 360 CSS view at DPR 2 and Auto gives 1600 × 720 at 1× and 8000 × 3600 at 5×. The latter requires 230.4 MB for a single RGBA8 and depth pair at four bytes per attachment per pixel.

The sample selector uses the intersection of the reported RGBA8 and depth-24 renderbuffer sample counts. It falls back to the highest available count at or below the request, including Off. Multisampling uses real multisample color and depth renderbuffers with a separate resolve texture. At native size with MSAA off the renderer copies directly to the canvas. For other sizes the output filter uses the ratio of scene and canvas heights, with a maximum grid of five by five samples per output pixel.

The allocation guard uses the browser's texture, renderbuffer and viewport limits, 32 × 1024² scene pixels and an estimated 384 MiB per target. These limits can reduce MSAA or resolution. A failed same-size change keeps the previous target. When no prior target fits a resized view, the allocator tries smaller dimensions. The effective dimensions, scale, MSAA and any fallback reason are returned to the settings UI. Texture uploads are rebuilt after context restoration from retained decoded pixels.

## Checks during development

- JavaScript syntax checks and both GLSL shader link checks passed. The two shader pairs were exported from `source/render/shaders.js` and checked with `glslangValidator -l`.
- Module checks covered all 160 preset and scale combinations, eight layouts, RGB565, ARGB4444, 8-bit palette keys, 32-bit alpha, color and depth sample intersection, simulated allocation failure, resource deletion and size limits. Allocation checks used a simulated WebGL interface.
- A short run through the real compiled game's boot and 13 race ticks submitted 145,185 indexed elements including two resizes. Trimming each road section to the referenced interval reduced vertex and index transfers from 23,242,500 to 3,092,996 bytes. A capture of all indexed 32-byte vertices in draw order produced the same SHA-256 before and after the optimization, `092b0d74a08a892de9a5ed5cfb244f39485504f85f7c31eba0665104aaff551c`. This was a command-stream comparison. Browser rendering and frame timing require separate checks.
- Chromium captures at 800 × 450 and 370 × 740 showed the progress strip, dashboard, lap counter, speedometer and animated insets after resizing during a race. Compare these elements against the original Windows evidence in `reference/race/`. See the [verification record](functional-parity.md) for broader browser and performance results.

## Race timing since 1.0.1

The old port skipped animation callbacks until at least 24.8 ms had passed. At 60 Hz this typically gave 30 drawings a second. Simply removing the wait would change braking. The recovered update in `spel.dat` at `0042ea4d` converts the increment from 40 times the timestep to an integer. In a three-second experiment with the brake held, the brake value reached 90 at 30 updates per second and stayed at zero at 60 and 120.

[RaceTiming](../source/race/timing.js) accumulates elapsed wall time and feeds the same 1/30 second steps to the translated game regardless of display rate. It keeps the fractional part for rendering, drops suspended time and limits catch-up to 100 ms per callback. The race can still slow down under longer sustained stalls. The game polls input and advances the race, quiz gates and sound logic on native steps. The counter measures successful screen submissions.

[Motion](../source/render/motion.js) keeps the last two sets of transforms. The [renderer](../source/render/d3d-renderer.js) reuses the current GPU geometry between ticks. It interpolates the main view and pairs objects by mesh and proximity. An animated part sharing the body transform can follow that body across a mesh change. Newly visible geometry uses the same camera. Camera cuts and large position jumps start fresh. The dashboard, text and inset views use the original transforms. The renderer restores the correct matrices when switching between those layers and the road, even when the game sets the camera before a dashboard blit.

This adds up to one update of visual delay. A sharp turn, a changing mesh, a texture change or a new track segment can still show a discrete step. A discarded render target or overwritten buffer range prevents replay until the next complete scene. The technique builds on A2 Racer 4 and RedCat SuperKarts, with pairing specific to the shared matrix address in Sommenrace.

## Repeat the integrated checks

Serve a complete web build using the [hosting instructions](hosting.md). Run each check separately on an otherwise idle machine. Use a fresh output directory for each run. Both scripts default to installed Chrome with hardware graphics. The optional `--chromium` and `--swiftshader` flags select Playwright Chromium and software rendering respectively. Record the reported device with the results.

```sh
node tools/test/graphics.mjs http://127.0.0.1:8080/ work/graphics/run-1
node --single-threaded tools/test/timing.mjs
node tools/test/performance.mjs http://127.0.0.1:8080/ work/performance/run-1
node tools/test/performance.mjs http://127.0.0.1:8080/ work/performance/display --native
node tools/test/performance.mjs http://127.0.0.1:8080/ work/performance/unpaced --native --fast
```

The graphics check uses two launches of a disposable profile. It controls the actual settings panel and observes WebGL renderbuffer sizes, sample counts, resolve texture dimensions, downsampling uniforms and canvas submissions. It checks the bounds of the race viewport and overlays after rotation and fullscreen changes. Screenshots allow manual comparison of the 3D image and original dashboard. Read `graphics.json` for the tested choices, unsupported sample levels, allocation fallback and layout conflicts. The gamepad is a standard-mapping stub. Touch comes from Chromium's input dispatcher. Physical device and Android results require their own checks.

The performance check fixes the viewport at 800 × 360 CSS pixels and DPR 2. It requires Auto at 1× with MSAA off and a 1600 × 720 drawing buffer and scene target. It starts the real race, holds the accelerator, applies an 8× CPU slowdown through Chrome DevTools Protocol and allows warmup. The eight-second sample excludes screenshots, navigation and loading. Each row of `frames.json` records a canvas submission with an original game frame counter, pose, control state and game timestep. `performance.json` reports presentation intervals, browser animation callback duration, updated positions, sound sources and transition times. The recorded FPS counts completed submissions to the browser canvas. Measuring physical display scanout would require separate equipment. The test uses Playwright keyboard input to check steering after the timing interval and exits through the game's garage path. Results and any outstanding gaps belong in the [verification record](functional-parity.md).

The timing test compares 150 updates of the compiled Spain race across five simulated display schedules. The browser test records the view matrix at the road draw. It requires distinct camera translations on more than 95% of the moving sample and checks elapsed game time, steering, braking and release. `--native` leaves CPU speed unchanged. Adding `--fast` disables Chrome’s frame limiter and vertical sync to stress the rendering path above 80 submissions per second. It does not measure a high-refresh monitor.
