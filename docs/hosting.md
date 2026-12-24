# Hosting De Snelle Sommenrace

The public game runs at [games.nostalgiarealm.com/redcatsommenrace/](https://games.nostalgiarealm.com/redcatsommenrace/). See the [live checks and rollback target](releases/1.0.1.md#public-website) of the first upgrade and the [current release](releases/1.0.2.md). A separate host can use any directory ending in a slash. Serve the exported files together on one HTTPS origin. Players open the URL and the game loads automatically. The [desktop packages](native-builds.md) use the same export offline.

## Build from a release checkout

Use the complete tagged source including `original-game-decompiled/` and any restored large-file parts. Run these commands at the repository root with Python 3, Node.js, npm and FFmpeg with VP9 and Opus encoders available. The [project README](../README.md) covers the release inputs and tool versions.

```sh
python3 -m venv .venv
. .venv/bin/activate
python3 -m pip install -r requirements.txt
npm ci
npm run build
```

This checks the supplied recovery, compiles the original code to WebAssembly, validates the modules, converts the selected videos and prepares the indexed packs and web export. A subsequent change confined to the browser code can use `npm run export` with that complete `public/game/`. The exporter checks every name, size and digest in `public/game/index.json` before publishing a replacement directory. It refuses to overwrite a directory containing files outside the previous export inventory.

Deploy **only the contents of `dist/web/`**. Keep the adjacent `dist/web.json` build receipt with your release records. Its entries give byte counts and SHA-256 for each served identity file and each gzip variant. It also contains the exact inline script hash for a Content Security Policy. Keep build inputs, test outputs, profiles, certificates, logs and deployment credentials outside the web root.

| Path | Purpose | Successful response |
| --- | --- | --- |
| `/` or `index.html` under the game directory | Entry document with the stylesheet, control graphics, icon and loading code | `text/html; charset=utf-8`, `Cache-Control: no-cache` |
| `r/<64 hex digits>/main.js` | One bundled module | `text/javascript` or `application/javascript` |
| `r/<hash>/game/index.json` and other JSON | Asset names, sizes, digests and metadata | `application/json` |
| `r/<hash>/game/*.wasm` | Compiled game programs | `application/wasm` |
| `r/<hash>/game/*.bin` | Original data, archive chunks and generated lookup tables | `application/octet-stream` |
| `r/<hash>/game/*.webm` | Movie and audio tracks | `video/webm` with original byte offsets |
| `r/<hash>/game/icon.png` | Game icon | `image/png` |

The revision key covers the version and the runtime inventory including compressed representations. All successful versioned responses, including byte ranges, use `Cache-Control: public, max-age=31536000, immutable`. Keep the old URL available while its tabs may still need files. Never overwrite the bytes of a published revision. The launch URL stays stable and revalidates. There is no service worker or SPA route fallback.

## Local and independent servers

For an independent check, copy the static output to a fresh directory, or point the supplied Python server at that directory. The server follows the static serving approach in Barbie Paardrijclub and adds selected-representation ranges, conditional requests and request logs. It needs only the Python standard library. Run the server in one terminal and the comparison in another.

```sh
python3 -B tools/web/serve.py --root dist/web --port 8080 --prefix /redcatsommenrace/ --log work/http/local.jsonl
python3 -B tools/web/check.py --root dist/web --url http://127.0.0.1:8080/redcatsommenrace/ --out work/http/local.json --verify-all
```

Open [the local game](http://127.0.0.1:8080/redcatsommenrace/) in a clean browser profile. With `npm run serve` the local path instead starts at `http://127.0.0.1:8080/`. A different origin has separate saves. The server defaults to loopback. `--cert cert.pem --key key.pem` enables HTTPS for staging. The checker accepts a trusted staging root through `--ca-file`. Outside loopback use HTTPS to keep the Web Crypto digest checks available.

Configure an independent static server as follows.

- Map missing files to HTTP 404. Exclude the game path from site-wide HTML rewrites, login redirects and soft error pages. Only the game directory resolves to its entry document.
- Negotiate existing `.gz` siblings through the original URL using `Accept-Encoding`, `Vary: Accept-Encoding` and `Content-Encoding: gzip`. Use the MIME type of the original file. Serve the original when gzip is absent or unacceptable. Keep the identity representation of every file. The exporter uses gzip level 9 on HTML, JavaScript and JSON, level 6 on binary data, and keeps a sibling only if it saves at least 128 bytes and 2%. PNG and WebM stay as authored or encoded.
- Set validators for the actual selected bytes. Supply `Accept-Ranges: bytes`. A valid single byte range returns HTTP 206 with exact bytes, `Content-Length` and `Content-Range: bytes start-end/total`. For a static gzip sibling, offsets are in the compressed representation. Keep WebM uncompressed at the HTTP layer. A matching strong `If-Range` preserves a valid range. A stale validator allows a complete HTTP 200 response.
- Return HTTP 416 for an unsatisfiable range and preserve `Content-Range: bytes */N` using the selected length. **Both 404 and 416 require exactly one `Cache-Control: no-store`, no `Expires` and an accurate encoding.** Remove a stale gzip label before sending a plain error. Prevent caches from retaining errors.
- Preserve `Cross-Origin-Opener-Policy: same-origin`, `Cross-Origin-Embedder-Policy: require-corp` and `Cross-Origin-Resource-Policy: same-origin` on successful responses and errors. Keep `X-Content-Type-Options: nosniff`. The loader uses a single inline module verified by the hash in `dist/web.json` and a verified Blob module. The local server's `csp()` in [serve.py](../tools/web/serve.py) shows the required directives, including the entry script hash, `blob:` and `'wasm-unsafe-eval'`. Update that hash together with the HTML when setting CSP at the server.

The game uses one download gate from the first module request onward. The entry pins that module and the index by length and digest. The index pins the other files. The browser fetches complete packs and media and serves game-side reads from local bytes. It shares pending pack requests, so several nearby reads can use one download. The range checks below exercise the server separately from those normal whole-pack reads.

## Request limits

Run these tests **only on loopback**. Choose a burst below the measured number of cold asset requests. The server counts the module as the first asset. The entry document is excluded. Use a separate port, disposable profile and log for each case.

```sh
python3 -B tools/web/serve.py --root dist/web --port 8081 --burst 3 --window 1 --status 429 --retry-after 1 --log work/http/limited.jsonl
python3 -B tools/web/serve.py --root dist/web --port 8082 --refuse 1,3,7 --status 429 --log work/http/backoff.jsonl
python3 -B tools/web/serve.py --root dist/web --port 8083 --refuse 1,3,7 --status 503 --retry-after 1 --log work/http/busy.jsonl
```

The loader pauses queued requests together on 429 and 503, honors a longer Retry-After and otherwise backs off from one to thirty seconds. After eight attempts it offers another try. To exercise that button in a short test, use a temporary unavailable local asset and restore the exact exported bytes before retrying. Check real player creation, playback, a race, return to the menu and reopening. Record refused and successful requests, dates and wire digests in each phase. Compare the successful bytes with the matching representation in the receipt. Never induce refusals on a live or third-party host.

## Upgrade rehearsal

Run against the complete release output. The rehearsal requires OpenSSL, Playwright and local Chrome with working WebGL. Use `--channel chromium` to select an installed Playwright Chromium, or `--swiftshader` where hardware rendering is unavailable. Use a new output directory on each run.

```sh
python3 -B tools/web/stage.py --root dist/web --out work/upgrade/rehearsal-1
```

Supply `--previous path/to/previous/web` when an older release exists. The first release rehearsal constructs a predecessor from an independent copy. Its bundled program adds a visible title suffix. It receives distinct module bytes, entry pins and revision URLs. The candidate itself stays byte-identical to the export. Both versions are checked before serving. `--transport-only` skips the browser phases and covers only the HTTPS and representation tests.

The [staging helper](../tools/web/stage.py) serves a private loopback HTTPS site using a disposable certificate. As in A2 Racer 4's upgrade check, a browser-only hostname map points the real game URL to that server. Chrome trusts the staging certificate's public key for this process. No system hosts or trust-store change is required. The server switches the entry while retaining the complete earlier tree. Independent copies of selected retained media receive changed modification dates and validators. Explicit probes show exact ranges, matching If-Range, and a legitimate full transfer for an obsolete validator.

The [browser check](../tools/web/upgrade.mjs) uses three separate persistent profiles with ordinary HTTP and disk caches. It selects a groep 3 player and the FPS preference, answers RedCat's dialogue and reads portions of an archive and video before the switch. One profile closes. Another stays open on the old version. The browser check then opens the previously unvisited Zoekboek, plays the introduction, drives, returns through the garage, saves and reopens the game. It compares guest identity, dialogue progress, saved slot bytes, settings and release URLs. A clean profile exercises the candidate independently. Telemetry reads game state to confirm movement. All choices use the real controls.

Keep `private/` private. Review `evidence/upgrade.json`, `wire.jsonl`, screenshots, both HTTP receipts, `validators.json` and `builds.json`. Check for mixed versions, missing files, resets, unexpected complete transfers and browser errors. The wire log distinguishes explicit validator probes from browser gameplay. Only publish sanitized evidence. See [functional parity](functional-parity.md) for verified runs and remaining gaps.

## Website switch and rollback

Stage only the game's own directory. Keep an independent copy of the current deployment and record its revision, validators and checksums. Install the new versioned tree first and retain all required older trees. Prepare a returning player and live tab before the switch. Verify the staged files, then atomically replace the entry and its matching gzip sibling, for example through a single release-directory switch. Keep unrelated routes untouched. A rollback restores the prior entry and matching representations while retaining assets needed by tabs on either release. Repeat the checks after every switch and rollback.

On games.nostalgiarealm.com keep the existing shared Nginx server include and named error handlers. Any local `error_page` cancels inherited mappings, even for an unrelated status. Avoid local overrides. If unavoidable, repeat both mappings at each override.

```nginx
error_page 404 = @nr_game_missing;
error_page 416 = @nr_game_range_error;
```

Preserve the security and isolation headers. The range error handler must clear the asset's cache, expiry and encoding fields before sending the error while preserving its status and byte total. For Nginx configuration changes, check the effective configuration privately and validate it with `nginx -t` before a reload.

Include any site-wide HTML preview filters in the staging server. During the first public deployment the inherited filter removed validators and byte ranges even when the response body was unchanged. For Nginx 1.26.3 the [private retest](functional-parity.md#public-launch-and-switch) used these two lines only in the location serving this game's entry document.

```nginx
set $nr_sommenrace_no_preview "";
sub_filter $nr_sommenrace_no_preview "";
```

A local [sub_filter directive](https://nginx.org/en/docs/http/ngx_http_sub_module.html#sub_filter) replaces the inherited substitution list. The [1.26.3 module](https://github.com/nginx/nginx/blob/release-1.26.3/src/http/modules/ngx_http_sub_filter_module.c#L200-L215) skips an empty evaluated search string. This lets the static file handler supply the selected identity or gzip bytes with their own validators and lengths. Keep the scope limited to this entry document and retest after server changes. A server without an inherited filter does not need these lines.

Run the portable [comparison tool](../tools/web/check.py) on staging and again signed out at the public HTTPS path after every authorized switch or rollback, including a first launch. Use a fresh receipt path. Do not append cache-busting queries.

```sh
python3 -B tools/web/check.py --root dist/web --url https://games.nostalgiarealm.com/redcatsommenrace/ --out work/http/public.json --verify-all
```

The checker adapts the shared Ports Nginx cache checker. It sends HTTP/1.1 GETs without cookies, redirects or transparent decompression. It selects the entry point, bundled code, index, image, binary, Wasm, video and nested metadata policies. Use repeated `--asset` arguments with paths relative to the export to check additional rules. For each policy it tests identity and gzip, the complete file, a nonzero interval, an absent sibling, and `Range: bytes=N-` at the measured wire length. It validates encoded intervals against the complete wire bytes and decompresses whole gzip responses before comparison. The input and response limit is 64 MiB per file, including decoded data. `--verify-all` adds a full download comparison for every remaining runtime asset.

Use `--dynamic-gzip` only on a host that actually compresses on demand. A full gzip 200 for an ignored range must match the entire export, and the identity 416 must still pass. Check public proxy behavior and the protocol actually used by players too. Review the statuses, validators, raw header values, byte counts and comparisons in every receipt. Repeat gameplay in clean, returning and previously open sessions. Record failures, fixes and retests with the release revision and rollback target in [functional parity](functional-parity.md). Local evidence alone leaves the public site unverified.

### First-release rehearsal

Read [the rehearsal evidence](functional-parity.md#http-request-limits-and-staged-updates) with the [export manifest](evidence/web.json). The archive slice test uses independently copied, hash-verified track data and retains its exact modification time and strong validator. The introductory movie keeps its bytes but changes both validators. Playback asks for the verified complete film and consumes it before the second slice probe. The game itself loads complete bounded packs through its shared gate, then serves original-offset reads from those verified bytes. The browser probes separately verify the origin's range policy and its interaction with a real disk cache. In the logs distinguish a validated 304 and browser-assembled 206 from an unsolicited 200. A canceled stale If-Range can appear before playback. Count completed movie bodies and reject duplicate full transfers.
