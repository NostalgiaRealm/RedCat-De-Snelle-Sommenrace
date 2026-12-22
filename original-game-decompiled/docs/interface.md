# RRM browser host and screen callbacks

This map covers `RRRData/rrm.exe` in the supplied Dutch build. All code addresses are hexadecimal VAs at image base 400000. All structure offsets and vtable offsets are hexadecimal **bytes**. Use the [instruction listing](../decompiled/rrm_exe/disassembly.asm) to check stack cleanup, particularly where the [decompiler](../decompiled/rrm_exe/functions.csv) inferred too few callback arguments. [Database](database.md) describes the URL-to-record lookup. [Education](education.md) covers the league and question rules. The names and resource IDs below are independent of the integer phase numbers.

## From the menu to the first browser

At 4019e3 the launcher enters 4011e0. Initialization registers the namespace, initializes the window and sound, loads the profile and game data, and eventually passes to the phase loop at 4019fe → 4020a0. The parent HWND is at 47789c. The screen width and height are at 468980 and 468984. The phase object comes from 404ad0. Its first pointer selects a three-entry vtable. 404a70 calls slot +0, 404ab0 calls +4, and 404a90 calls +8. Handler return 3 ends the outer loop.

| Phase | Vtable | Init / handle / exit | Browser creation, navigation and document callback |
| --- | --- | --- | --- |
| Garage 2 | 45b460 | 404f80 / 405290 / 405510 | 405040 creates the browser at 4051b4. 405201 navigates to gar.htm (191). 40d1b0 installs controls. |
| Briefing 3 | 45b49c | 402130 / 402480 / 4024c0 | 4023c6 creates, 4023eb navigates to bri.htm (183), 405a70 installs. |
| Race handoff 4 | 45b490 | 405920 / 405930 / 405950 | 405930 sets the return action using 418920(1) and returns 3. |
| Debrief 5 | 45b484 | 402830 / 402b60 / 402f60 | 402aac creates, 402ad1 navigates to debrief.htm (184), 405f90 installs. League interstitials (192, 193) reuse the browser at 402f18. |
| Education 6 | 45b478 | 403090 / 4030f0 / 404500 | 40f4f0 creates at 40f674. 40f6a9 navigates to eduf.htm (190). 406680 chooses 406530 for first load or 406590 for refresh. |
| Outro 9 | 45b46c | 4055b0 / 405840 / 4058b0 | 40575d creates, 405782 navigates to outro.htm (194), 40efe0 handles completion. |

The initial argument 1 routes through garage. The new-player gate is written by 41c180 via 41a600 and read by 41a610 at interface +3ad. A fresh player skips the garage interaction and sees the briefing. After the race, argument 4 enters debrief. The phase owner usually stores the browser at +4. The education singleton from 410e40 (pointer at 476238) keeps it at +0. The Zoekboek instance from 423cf0 stores it at +1.

## Native calls and event ordering

The original uses 32-bit little-endian pointers and tightly packed structures. C++ instance methods normally receive this in ECX, pop their explicit arguments and return in EAX or AL. COM interface calls pass this on the stack, then the explicit arguments in logical order, with callee cleanup. The browser wrapper and the COM event sink have separate vtables.

1. 41cd80 guards registration with 477429. It calls 443250, which queries HKLM Software\\Microsoft\\Internet Explorer Version at 443340 and calls CoInitialize at 443272. The version routine adds 0x30 to the first signed character at 4433d8. The caller compares the result with 5. Treat this as a legacy availability test. The namespace registration at 446db0 obtains the URLMON session at 47d698 and calls its +0c RegisterNameSpace. 446ef0 calls +10 UnregisterNameSpace and releases it. The protocol vtable at 45c79c includes Start +0c → 44c070, Continue +10 → 44bfc0, Terminate +18 → 44c230 and Read +24 → 44c2c0. Read reports progress through the sink at +10 of the protocol instance, including ReportData and ReportResult.
2. The caller takes the configured name through 41cd50, which writes the URL into a caller-provided string object. 4434d0 is a cdecl factory taking HWND, x, y, width and height. It calls 441bc0, builds a RECT and invokes the wrapper's +0c create method. Wrapper vtable 45c0c0 has create 441eb0, destroy +10 → 442310 and navigate +14 → 4425c0. 443720 is the outer destroy helper.
3. 441eb0 hosts the ActiveX object via 44b120. CLSIDFromProgID uses shell.explorer. CoCreateInstance at 44b27c requests IOleObject with context 3, then the host initializes IPersistStreamInit, sets the client site and invokes DoVerb with −5. The host queries IWebBrowser2, stores it at browser +51, and connects to DWebBrowserEvents2 via 449ec0. The sink is embedded at browser +21, vtable 45c070. Its +8 holds the owner pointer. IConnectionPointContainer.FindConnectionPoint at +10 and IConnectionPoint.Advise at +14 appear at 449f47 and 449f5c.
4. Before navigation, RRM writes the native document callback to **browser +4d**. 4425c0 accepts an ANSI URL pointer and converts it with MultiByteToWideChar. 441d40 calls IWebBrowser2.Navigate2 at 441e71, slot +d0. Its five arguments are pointers to VARIANTs. The URL is VT_BSTR, flags VT_I4 with value 10, and the final three point to the same VT_EMPTY. BSTRs are UTF-16, allocated and freed through OleAut32. VARIANT is 16 bytes with type at +0 and the value at +8.
5. The browser sink's IDispatch.Invoke (+18 → 44a0b0, ret 24h) routes DISPID 259 to +4c → 44aa20. The handler expects two arguments in reverse dispatch order. At 44a54a it tests the first against 400ch, dereferences its +8 as a nested VARIANT and requires a BSTR. The second is VT_DISPATCH with its pointer at argument array +18h. The code queries IWebBrowser2 and compares the dispatch identity with the stored browser. Main completion passes a **null frame name**. For a child the code obtains Document, parentWindow and window.name.
6. 442ce0 refreshes the hierarchy before the callback. At 44ad5f the native call is `void __stdcall completed(browser*, const char *frameName, const char *url)`. The callback is sink +2c, identical to browser +4d. See the three pushes at 44ad59–44ad5e and ret 0ch at 40656c. The ANSI strings are transient. The key used to look up the main document in the wrapper collection is the literal `main` at 463e44.
7. HTMLWindowEvents is a separate connection through 44b740. Document vtable 45c360 has Invoke +18 → 44bae0 and navigate +20 → 448550. DISPID 1003 (3ebh) invokes the function at **document +14** with the document pointer from +8. A single browser-complete notification does not replace this frame load event. Preserve both notifications and the document identity across a frame replacement.

## MSHTML interface inventory

These offsets come from the x86 call sites and the method order in the MinGW-w64 mshtml.h, exdisp.h and ocidl.h interfaces. The GUID bytes in the original PE match the corresponding declarations. Common slots are QueryInterface +0, AddRef +4 and Release +8.

| Interface or action | Vtable offset and method | RRM evidence |
| --- | --- | --- |
| IWebBrowser2, IID at 45c3f8 | +48 get_Document | 44276e, 44abcc. Query IHTMLDocument2 with IID 45c438. |
| IHTMLDocument2 | +1b0 get_parentWindow, +5c get_frames, +20 get_all | 442672, 4428dd, 44cb20 |
| IHTMLWindow2 | +6c get_name, +84 navigate | 44ac7b, 4485bb. The latter takes a BSTR, distinct from Navigate2. |
| IHTMLFramesCollection2 | +20 get_length | 442945. The count informs the hierarchy logic. |
| IHTMLElementCollection, IID at 45bc60 | +30 tags, +24 get_length, +2c item | 44cbd9, 44cd37, 44cdd5. tags takes a VARIANT by value. item takes two by value, VT_I4 ordinal then VT_I4 zero, and an output IDispatch pointer. |
| IHTMLElement, IID at 45bc50 | +20 getAttribute | 445f10 reads a supplied key. 446070 requests NAME at 4460bd. The wrapper's element pointer is at +4. |
| IHTMLElement markup | +e8 get_innerHTML, +e4 put_innerHTML, +ec put_innerText, +f4 put_outerHTML | 446170 and 4461f0 retrieve markup. 446290, 446330 and 4463d0 respectively write the three properties. Each setter takes ECX wrapper and one ANSI string, converts to a BSTR and frees it after the call. |
| IHTMLImgElement, IID at 45c508 | +6c put_src | 444ea0 → 444f0b uses the interface at wrapper +3c. The fallback name reader at 444de0 calls +48 on its stored interface. |

The browser's frame collection has begin/end pointers at +5e/+62. Each entry is 14h bytes, a 10h-byte MSVC string plus object pointer at +10. For these strings the data pointer is +4, length +8 and capacity +c. Lookup 409d50 compares exact bytes and length, throwing on a missing entry. Preserve authored NAMES even when element IDs are duplicated.

448100 rebuilds the INPUT, IMG, P and A collections in that order via 447360, 4476f0, 447a80 and 447e80. Their vector headers in the document start at +32, +72, +92 and +52 respectively. Begin/end are +4 and +8 relative to each header. For example, image entries use +76/+7a. The document's parent browser pointer is +2e. The node selection at 44cae0 obtains document.all and filters by tag. 44cd00 selects each ordinal and queries IHTMLElement. Additional queries request the input button, image, paragraph and anchor interfaces. Paragraph, image and link operations have different semantics. For example, a literal text setter must preserve angle brackets as text, while the HTML setter interprets the original FONT markup and formatting.

## Mouse routing

4455c0 is a cdecl factory taking document, image name and three filenames in normal, hover and pressed order. It constructs a 74h-byte image button via 445020. The code disconnects the old wrapper, retains the COM interfaces, copies callback fields via 4457c0, replaces the collection entry at 44535b and advises the new wrapper at 44537a. Image handlers use the vtable at 45c2f0 and DIID_HTMLImgEvents at 45c518. References to the old wrapper become stale.

| Event | DISPID | Invoke target and effect |
| --- | --- | --- |
| Mouse over | 80010008h | +34 → 445540 sets hover art and calls wrapper +1c |
| Mouse out | 80010009h | +38 → 445580 restores normal art and calls +20 |
| Mouse down | −605 | +3c → 4454b0 sets pressed art and calls +24 |
| Mouse up | −607 | +40 → 445500 restores normal art and calls +28 |
| Click | −600 | +20 → 445810 calls +8 and maps the returned low byte to VARIANT_BOOL |

The Invoke entry at 445ca0 takes the normal nine stack slots including this and pops 24h. Event data pointers above are **fields on the wrapper**, distinct from vtable offsets. The click callback is a stdcall function receiving the wrapper as its one argument. At 445df5 the result is translated to VT_BOOL (11) in the output VARIANT. The first button's callback 405990 clears AL and pops four bytes. A native click may change phase state even though its Boolean result is false.

## Screens and waits

* **Briefing.** 405a70 installs 405990 on brief_pic_ok and 405a10 on press, then calls 417380 to populate the racer fields and preview. Its voice inrac08.wav is gated by 41a610. **Debrief.** 405f90 binds debrief_pic_ok to 405eb0 with press handler 405f30, uses 4188a0 for the result fields and constructs rr%d.wav with PLAYER.position + 1 at 40635b–406371.
* **Garage.** 40d1b0 binds garage_pic_ufo → 40a130, garage_pic_ok → 40a1d0 and garage_pic_spray0 through 3 → 40ae50, 40b130, 40b410, 40b6f0. It also installs upgrade and preview handlers and calls 417460. The UFO path writes PLAYER.To_Shell and changes the native return action. 405290 checks pending updates during message handling. The balance animation at 418a10 pumps messages while waiting for the current tick plus 5 ms at 418c0c–418c1e.
* **Education.** The first main completion 406530 sets byte 0 of the 406650 singleton, binds the stats controls through 406f40, then requests a question via 414ef0(1). The child frames are edu_frm_question → edu_top.htm (189), edu_frm_stats → edu_left.htm (186) and edu_frm_answer → edu_rig0.htm (187) or edu_rig1.htm (188). 4030f0 checks pending question byte +115 of the education object via 414ee0, calls 411470, then clears the request. The top frame includes par_edu_process and edu_img_line. The stats frame includes par_edu_coranswer, par_edu_euro and btn_edu_zb.
* **Answer replacement.** Numeric navigation writes callback 406610 at 4117d8 and navigates at 411873. Multiple choice writes 406630 at 411cf2 and navigates at 411d9a. On refresh the corresponding pairs are 412bad/412c5f and 413062/41314d. Both callbacks set byte 1 of the 406650 singleton and retrieve the parent via document +2e. 4072c0 installs digits, erase (4066f0) and OK (406790). 4082a0 installs the A/B/C image and paragraph interactions. Clicks 409870, 4098c0 and 409910 lead to 413b00. The keyboard loop checks Backspace, Enter, numeric keypad and top-row digits, and A/B/C. 410fb0 pumps messages while waiting for a digit key release. Repeated presses and held keys are separate cases.
* **Zoekboek round trip.** 4067d0 sets the request byte at +114 via 414ec0. At the next poll 4030f0 enters 410ae0, which closes the education browser and configures the encyclopedia callbacks. 423ef0 → 423d20 opens zoekboek.htm (257). Browser +4d is 423af0. Navigation at 423e3d waits on 47780d while pumping messages. 423af0 recognizes frmEducontent and installs 4239c0 as a document load callback. The latter queries the game name and calls 423160 to install controls.
* **Book navigation.** btnPrevGame, btnNextGame, btnHelp, btnUFO, btnNext, btnPrev and btnIndex map to 422440, 422650, 422860, 4229b0, 422b10, 422d20 and 422ee0. 424e00 loads a group index (221–226), 424bf0 loads zbhelp.htm (259), and 4249d0 loads the content page zbempty.htm (258). All three assign 4239b0 at document +14 and pump until 47780c is set. 425040 calls 425290 to replace outerHTML and 425070 to refresh anchor handlers. 423050 → 4251d0 selects a chapter. 41e170 → 41d240 drives hidden frmChapter, assigns 41ddd0 at browser +4d and waits on 477454. Chapters 1–4 have IDs 219, 220, 218, 217 in that order. 423f30 updates subjTitle, subjBody and imgContent. The book loop 424390 exits when 424380 clears +11. 410ae0 restores the education browser. Its refresh callback 406590 uses 412930 and 40f730 to restore the current interaction.

## Message queue and audio

The per-phase wait uses the interface singleton from 415b60. 4188d0 clears +39d. 4188f0 sets it from a continue action or question completion. 4188e0 reads it. For example, 402480 repeatedly calls 42c10d and tests this byte. 42c10d drains PeekMessageA with PM_REMOVE, handles WM_QUIT, calls TranslateMessage then DispatchMessageA and returns when empty. The outer loop tests Ctrl+Q. The keyboard hook at 401060 → 401000 filters Windows and menu keys. Polling input at 42bfa9 uses GetAsyncKeyState and explicit Shift matching.

The generic window procedure 42c1b0 routes WM_TIMER to 433146 at 42c6fb. Its table at *47c9ec uses 0ch-byte entries for ID, active value and callback. 432f5e wraps SetTimer, 433020 wraps KillTimer. No direct caller of 432f5e appeared in this export. The screen transitions above run through callbacks, polling and queue pumping. A host must allow delivery during nested waits, including frame loads, key releases and balance animation. A synchronous loop on the browser's main thread cannot advance the pending DOM events.

The audio singleton 41a650 is at 476240. 41a6f0 reads Database.Sounds from rrm.ini, opens the rcs archive and reads GAME_SETTINGS FX_VOLUME, MX_VOLUME, MUSIC and EFFECTS. The packed fields are effects-enabled byte +0, music-enabled byte +1, effect and music volumes +2 and +6, and current music handle +a. 41abb0 and 41ac20 map the input to `trunc(value × 4700 / 100) − 5000` for the supported range.

* 41ac90 is a thiscall with a **16-byte string by value** followed by three 32-bit argument slots for play flags, load-only selector and existing handle. See 4059a8–4059d5 for Click4.wav and ret 1ch at 41ae7b. Normal one-shot requests use 0, 0, −4. The load-only route calls 43186a. An existing handle goes through 430bcd and 43128b. A fresh request calls 4315e4(filename, volume, flags). Disabled and missing-file paths return −2 and −3.
* 41ae80 takes the string by value and pops 10h. It releases the previous handle when applicable and calls 4315e4 with loop flag 1. Startup and outro select ijs1.wav and bos2.wav respectively, subject to the startup restart test. 40efe0 also requests rr1.wav on outro completion. Keep effects independent of the music handle. Adjacent arithmetic feedback calls can overlap.

This inventory establishes static call conventions and dependencies. On-target tests still need to confirm focus, loaded-frame ordering, name resolution, feedback overlap and transitions under real input.
