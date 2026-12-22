# Sommenrace CD assets and native readers

The input is the Dutch Windows CD 1.0.2.2. Addresses are virtual addresses in the named 32-bit image. These results come from static code, byte checks and decoder runs. Playback during a race and presentation timing require separate runtime evidence.

## Repeat the checks

From the repository root, with the original disc tree restored, run the following.

```sh
python3 -B original-game-decompiled/scripts/assets.py original-game-decompiled/original/disc work/assets-check --extract work/assets-check/unpacked
```

This needs Python 3.10 or later, Pillow, pefile, ffprobe and ffmpeg. The tested versions were Pillow 12.3.0, pefile 2024.8.26 and FFmpeg 9.0.3. The script prints `3775 members verified, 1124 chunks` and reports the additional checks below. Extraction is optional. Every extracted name begins with the original zero-based member index. To compare the archive owner's separate listening references, append `--soundtrack <directory-with-six-flac-files>`. Only that option generates [soundtrack.csv](../assets/soundtrack.csv). The FLACs are unnecessary for a game build.

[summary.json](../assets/summary.json) is the high-level report. [members.csv](../assets/members.csv) gives every IND record's location, original 20 bytes when present, member name, corresponding IMG byte interval and SHA-256. [pe-asset-strings.csv](../assets/pe-asset-strings.csv) maps NUL-terminated ASCII filename literals to matching names and candidate references in executable sections. The reference column gives the address of the embedded four-byte pointer. Check its enclosing instruction or table before inferring use. Formatted strings, loose files and indexed archives often have no named match.

## Four IMG/IND pairs

All multi-byte values below are little endian. For a named archive the IND starts with a 16-bit count followed by that many 20-byte name fields and 32-bit IMG offsets. Terminate names at the first zero. Retain the remaining bytes for exact reconstruction. For an indexed archive the name field is absent and the IMG repeats the count. Every offset is strictly increasing on this CD. The last member extends to EOF. Reassembling the headers and all payloads in sequence reproduced all four IMG hashes. The extraction check also compared every written member to its source slice.

| Folder and archive | Records | First member and start | Last member and start | IMG bytes |
|---|---:|---|---|---:|
| RRRData/rcs | 2,753 | hi_bts.fnt at 0 | VGV2.wav at 86,070,895 | 86,399,285 |
| RRRData/RC | 207 | 125×143 at 2 | 1×1 at 1,638,414 | 1,638,423 |
| RTTMenu/rcmfiles | 314 | menu01a.tga at 0 | shlmus22.WAV at 52,814,068 | 54,754,632 |
| RTTMenu/rcmanim | 501 | 14×26 at 2 | 430×55 at 42,150,165 | 42,221,123 |

* In spel.dat, 0x427630 reads `[IMG] RCSFILE` (`rcs` in Raser.ini) and 0x426dd0 constructs the names. The call at 0x42742d passes the paths to 0x48adc0. Reads at 0x48aeb0 and 0x48aec4 consume 20 and 4 bytes. In archive mode 0x48b1f0 scans forward, compares names case-insensitively via 0x4919e0 and stops at the first match. [duplicates.csv](../assets/duplicates.csv) lists 28 repeated names. Five have different payloads, namely s_letter.pcx, s_sfx.pcx, s_shadow.pcx, speedo.pcx and vliegt.wav. Preserve index order. For example, vliegt.wav 2483 has 76,271 frames, while 2589 has 33,570. The first takes precedence via this reader.
* In rrm.exe, 0x41a8f3 and 0x41a905 construct the paths used at 0x41a90e by 0x42b5e0. See `rrm.ini` under `[Database] Sounds`. The string at 0x45bb04 also appears on the error path. In spel.dat, 0x43ac76–0x43ac9c construct and pass rc.ind and rc.img to 0x489b20.
* In rttmenu.dat, 0x412afb builds rcmfiles.ind and rcmfiles.img paths, then calls 0x42d850 at 0x412b46. At 0x413eef–0x413f15 the program builds and passes rcmanim.ind and rcmanim.img to 0x42a250. This sequence recurs throughout the menu. The files are shared resources for the shell.

### Images, fonts and clips

[frames.csv](../assets/frames.csv) validates every indexed record as four 16-bit values (width, height, signed x and y), then exactly width × height samples. A sample is one byte in RC and three in rcmanim. The coordinates look like hotspots. The index alone does not establish palette, orientation or transparency. [pictures.csv](../assets/pictures.csv) records decoded RGBA checksums for all 581 pictures. All 74 PCL members are PCX images, as are 315 members named PCX. Of 192 TGA images, two have an alpha channel.

[glyphs.csv](../assets/glyphs.csv) has 2,573 glyph entries from 41 fonts. Byte code c indexes the record at 8 × c with unsigned 16-bit width and height followed by a signed 32-bit file offset. An offset of −1 marks an absent glyph. Retain the next eight bytes at 2048. Glyph data starts at 2056. The 37 rcs fonts use one byte per pixel and the four rcmfiles fonts use three. Sort glyphs by file offset only for extent checks. In slider13.fnt there are 91 extra bytes after `}` and 78 after `/`. In SLIDER15.FNT there are 128 after `}`. Do not infer the next glyph's start from dimensions alone.

[models.csv](../assets/models.csv) covers all 1,816 D3D members. In spel.dat 0x47b2e0 calls 0x47d360. A negative first dword here is −1, followed by vertex and triangle counts. That form occurs 1,734 times and uses 49-byte vertices (read at 0x47d613). In 82 older models, the first two dwords are the counts and vertices use 33 bytes (0x47d494). Triangle records use nine bytes (0x47d839). All lengths and three unsigned 16-bit indices per triangle check out. c_go0000.D3D contains a single vertex and no triangles.

[animations.csv](../assets/animations.csv) resolves every frame of 222 character and 74 object animation definitions, including backward sequences, to members. The 0x4468d8–0x446b10 loop in spel.dat includes both endpoints and constructs `%s%04d.d3d` at 0x44693e. For example the RedCat ANSWER_WRONG and ANSWER_RIGHT clips use raw1 and rar1, respectively, with frames 1 through 15 at 15 fps. These are authored clips. The table does not imply that every clip runs in this edition.

[configuration.csv](../assets/configuration.csv) retains selected original INI and dialogs.dat field values and line numbers. [named-references.csv](../assets/named-references.csv) records explicit file references by basename. Of 1,904 matches, 38 have no named rcs entry. Two are dummy.pcx in dialogs.dat, and 36 are six references repeated in e01_anim.ini through e06_anim.ini (c_lblade, c_sblade, c_pijl0, c_pijl1, c_trein and cars01). Verify reachability before treating these as missing content. The extra configuration files for tracks 4–6 have no corresponding complete track families on this disc.

## Racing and maths

The five related loaders in spel.dat start from 0x46b1e0. The CMP reader is 0x471160, the DMP reader is 0x468560, the paired PMP/RMP reader is 0x46b2c0 and OMP goes to 0x46b7f0. The separate PTH reader at 0x43cba0 uses the same stage index and opens the file with mode `r+b`. The original game therefore needs writable copies for reference runs.

| Stage | Scenery from textures | Rails | Waypoints | OMP declared | Quads | Paths / points | Sum / Answer chunks | Bonus start / end |
|---|---|---:|---:|---:|---:|---:|---|---|
| [0](../assets/etappe0-chunks.csv) | Pond, vijver00 | 562 | 1,384 | 281 | 5,048 | 14 / 119 | 116 / 166 | — |
| [1](../assets/etappe1-chunks.csv) | Coast, sea01 | 1,120 | 1,351 | 274 | 6,561 | 19 / 103 | 81 / 141 | 96 / 109 |
| [2](../assets/etappe2-chunks.csv) | Coast, nsea01 | 1,120 | 1,323 | 312 | 6,567 | 3 / 33 | 81 / 141 | 96 / 109 |
| [3](../assets/etappe3-chunks.csv) | Snow, snow07 | 574 | 1,348 | 303 | 5,064 | 7 / 47 | 116 / 166 | — |

Scenery labels identify the data. Use the actual interface to identify displayed names. `rrm.ini` maps stages 0–3 to Tr_1.jpg through Tr_4.jpg. Each stage has 281 chunks. Both trigger fields matter. Chunk 1 holds StartPosition and FinishPosition, chunk 2 holds FinishValid. The table joins PMP fields to the stage's own `[triggers]` names. For example, in Etappe0.pmp the records at offsets 6956 and 9948 contain trigger 49 (Sum) and 50 (Answer). These define locations. Actual presentation and answer evaluation depend on the running game.

For each stage N, the following files provide direct links back to the original records.

* `etappeN-chunks.csv` lists the PMP position, trigger values and three counted lists, then the corresponding RMP offset and four list lengths. The first list partitions CMP rows exactly. The second and third together partition DMP rows exactly. RMP version −1 has an additional header value before its chunk count. Each quad occupies 120 bytes, with four 24-byte vertices and six 32-bit vertex references. All indices are between 0 and 3. The additional header value counts fewer records than the sum of all four lists.
* `etappeN-rails.csv` and `etappeN-waypoints.csv` give the owning chunk and the 24-byte CMP and 36-byte DMP records. Every waypoint link is −1 or a valid waypoint index. The vector labels reflect the matching track layout and remain an interpretation.
* `etappeN-objects.csv` joins each 68-byte OMP record to the stage INI, mesh, texture and candidate sound. Fields are chunk, type, six floats, a 32-byte animation name and a final 32-bit field. The independent field read is at 0x46b8db. The loop bound at 0x46b954 follows the declared count. In etappe2.omp there are two additional complete records, dummy_ANIM and appgrey_ANIM, starting at offsets 21220 and 21288. Both are marked `in_count=0`. Preserve them without spawning them. All 1,170 declared records match named definitions. More than one definition exists for c_go0000_ANIM on stage 0 (51 and 52) and split_ANIM on stage 3 (52 and 77). The report keeps both choices separated by a pipe in the member ID columns.
* `etappeN-paths.csv` maps every PTH point to its 24-byte path header and 16-byte record, with type names from `[pathtypes]`. This edition uses such labels as vlinder and ballon. Original names and points are retained even for paths whose consumers remain unverified.

[physics.csv](../assets/physics.csv) gives exact offsets, words and float interpretations. At 0x42d177–0x42d190 spel.dat reads CARS.DAT into 0x4cb948 (ten 124-byte records), then 0x4cb858 (ten 24-byte records). At 0x42d1cf–0x42d1dc it reads PHYSICS.DAT into 0x4cbe28 (ten 148-byte records). Both files are 1,480 bytes. [cars.csv](../assets/cars.csv) maps 13 car_ssr.ini IDs and four colours to textures and wheel geometry. The configuration has more IDs than physics records. A car ID by itself does not establish a physics table index or an unlocked garage choice.

## Sound and movies

[audio.csv](../assets/audio.csv) inventory includes 337 race/education WAVs, 292 shell WAVs and the loose RCTHEME.WAV (22,050 Hz mono, 15.993 seconds). All 630 produced exactly the expected PCM length. [music.csv](../assets/music.csv) contains hashes of the complete six music tracks after decoding to signed little-endian 16-bit PCM, keeping the native channel count and sample rate. All six matched the FLAC listening references by decoded SHA-256. [soundtrack.csv](../assets/soundtrack.csv) records the source FLAC hashes too. These are digital decode checks. A second index run reproduced all 39 report files byte for byte, including the optional FLAC report. FFplay 9.0.3 played the first two seconds of the extracted stage 0 recording through SDL's dummy driver with status 0. No hardware listening check was performed. The loose theme's presence does not establish a specific gameplay cue.

```sh
SDL_AUDIODRIVER=dummy SDL_VIDEODRIVER=dummy ffplay -hide_banner -loglevel warning -threads 1 -nodisp -autoexit -t 2 -nostats work/assets-check/unpacked/rcs/2418-bos1.wav
```

| RCS member | Sound type | Reference number | Sample frames | Static use |
|---|---|---:|---:|---|
| 2418 bos1.wav | 260 BOS1 | 3 | 882,048 | Stage 0 |
| 2421 strand2.wav | 261 STRAND2 | 4 | 1,481,503 | Stage 1 |
| 2420 strand1.wav | 262 STRAND1 | 2 | 1,239,039 | Stage 2 |
| 2422 bosbeat2.wav | 264 BOSBEAT2 | 6 | 1,408,384 | Stage 3 |
| 2419 ijs1.wav | 263 IJS1 | 5 | 1,480,575 | rrm startup, fifth entry in race table |
| 2417 bos2.wav | 265 BOS2 | 1 | 1,397,248 | rrm Outro initialization, sixth entry in race table |

Five of the six are 16-bit mono at 22,050 Hz. Preserve bosbeat2.wav as 8-bit stereo at **22,000** Hz.

* In spel.dat, 0x4292c0 reads GAME.INI `[ETAPPE] ETAPPE` into 0x50018e. At 0x432540 the six names above populate 16-byte objects at 0x500688. Both 0x433920 and 0x433ad4 take the signed remainder after division by 5, multiply by 16 and select from that table. They pass flag 1 to 0x436700, which resolves a sound name at 0x4366b0 and calls 0x471ff0 and 0x471a50. Thus the sixth entry cannot be selected this way. At 0x4339ad the program reads `settings.ini [GAME_SETTINGS] MX_VOLUME`, substitutes 85 outside 0–100 and sets the MUSIC group's volume. Setting volume to zero takes the stop path through 0x472c80 at 0x433aa8.
* [sounds.csv](../assets/sounds.csv) preserves all 282 numbered definitions for 279 keys in sound.ini. IDs 226–228 each occur twice. AIRP1 occurs at 114 and 129. The engine retrieves by key and 0x4366b0 searches names from the beginning. Avoid dropping duplicates during conversion. At 0x4729af the reader requests default delimiters from 0x485660. These are `,=:` at 0x4c5fec, so the second equals sign in `270=CDT=cdt.wav,...` is a valid separator. All 282 named files resolve. For stage-start type 18 see 0x43787f and 0x437ef0. A flag at 0x4b47f8 gates CDT playback at 0x4374c0, which passes flag 0 to 0x436700.
* The OMP dispatch table at 0x437bf4 routes types 1, 11, 12, 13 and 14 through 0x437c40. This code consults the stage's `[sounds]` section, splitting off the second field for cue lookup. For example stage 0 object 10 references row 5, VGL3. See 0x437d1a for a stage 1 KAKTUS exclusion. The report preserves the source key, including absent entries such as 255, without assuming that each object audibly triggers a sample. Types 2, 3 and 7 follow separate paths using PION_HIT_CAR and PAAL_HIT_CAR.
* [events.csv](../assets/events.csv) links 201 effect and character event definitions to sound names, IDs, files and indices. Only Portugal's unnumbered HIT_BY_RC has no such match. It names PAOLGW while sound type 185 and member 2644 use PAOLWG. Portugal declares ten numbered events. Its extra HIT_BY_RC and SHOT_RC keys are outside that list. Their reachability remains unconfirmed.
* In rrm.exe, 0x4011e0 chooses ijs1.wav at 0x401434 unless the restart setting equals 1. The function at 0x4055b0 reads Interface/Outro and selects bos2.wav at 0x4057cd. Both go through 0x41ae80, which checks music availability, releases the previous handle when applicable and calls 0x4315e4 with loop flag 1. Effects go through 0x41ac90. Its load-and-play path also calls 0x4315e4. At 0x410950, answer mode 0 compares the value at +0x1b3 with +0x12b, while mode 1 compares it with the argument. Both successful paths request EDUGD.wav (member 2692, 22,272 frames) and then EUT.wav (2502, 19,052 frames). A miss requests EDUFT.wav (2691, 42,112 frames). All three are mono at 22,050 Hz. The requests use flags 0 and handle −4. The calls establish request order, not the degree of audible overlap. Do not insert waits based solely on sample duration.
* In rttmenu.dat, shlmus22.WAV (rcmfiles member 313, 970,223 mono frames at 22,050 Hz) is passed with value 5 to 0x4299a0 at 0x412be5, conditional on 0x45b0cc. The stored handle at 0x4562f0 goes to 0x413225. Other references occur at 0x40b4eb and 0x40b90f.

[movies.json](../assets/movies.json) records original hashes, streams and sample decode hashes (first RGB frame and first second of audio). RedCat.dat probes the game AVI using 0x401324 and selects the MOV path at 0x40133c on open failure. The corresponding shell probe is 0x4015bd and the fallback path is 0x4015d0. This predicts file choice under those branches. A reference run must establish which branches execute. Both MOV files have Smacker 2 headers and Smacker audio. All four audio streams are 22,050 Hz mono.

| File | Format | Size | Video duration |
|---|---|---|---:|
| RRRData/intro.avi | Cinepak, MS ADPCM | 320×200 | 98.067 s |
| RRRData/intro.mov | Smacker | 320×240 | 127.854 s |
| RTTMenu/Shelltro.avi | Cinepak, MS ADPCM | 320×200 | 104.333 s |
| RTTMenu/Shelltro.mov | Smacker | 320×192 | 78.525 s |

## Reuse and independent checks

The shared Davilex racing tools `rc_extract.py` (SHA-256 `7376a54b2c7b47f2f7a0506286ff4038d1b24fdf29e54b400a66a21bafa78ece`) successfully extracted RRRData using its command line and RTTMenu using its named and indexed functions. The local A2 Racer 4 revision `c8b10b437` model checker matched all 1,816 lengths. Its track checker matched 23 of the 24 available binaries. The sole mismatch was etappe2.omp's extra 136 bytes. [assets.py](../scripts/assets.py) adapts those readers and the RedCat SuperKarts `eb1c3463` gameplay inventory approach for these four archives, preserving duplicate keys and adding direct archive, geometry, animation, cue, media and index checks. It is self-contained apart from the dependencies above.

The independent GPL-3.0 A2 Racer 2 project at `6e9bb880` served as a comparison. Its [archive layouts](https://github.com/NL-Retro-Decomps/a2racer2-re/blob/6e9bb880/port/a2tools/archives.py) agree here. Its [track interpretation](https://github.com/NL-Retro-Decomps/a2racer2-re/blob/6e9bb880/port/a2tools/track.py) predicts the CMP/DMP partitions and basic PTH stride. Sommenrace has versioned 120-byte planes instead of the earlier 104-byte form, and its OMP reader consumes 32 name bytes plus a distinct dword. No source was imported from that project.
