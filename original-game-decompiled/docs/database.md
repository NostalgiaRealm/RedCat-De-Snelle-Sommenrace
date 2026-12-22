# Dutch database and HTML screens

The CD's [rrrdata.dat](../original/disc/RRRData/rrrdata.dat) holds the interface pages and artwork. The 4,958,208-byte Jet 3 file has SHA-256 `394b875ea4cdf4c975334c46dccf4df903d6f2b41a1f61fa3a98478e344ce75f`. The catalog reports 2,048-byte pages, code page 1252 and language ID 1043. All evidence below is from the original CD and static program analysis. No native execution, timing, installed save location, or port behavior is implied.

## Read and reproduce

- [Catalog](../database/catalog.json) gives original field order, table pages, rows, index names, columns and root pages. The [schema export](../database/schema.sql) is MDB Tools' PostgreSQL rendering with comments and relationships. Prefer the catalog for Jet names and spelling, including the two indexes called `Primairy Key`.
- [Tables](../database/tables/) contain the original records sorted by Id, with nulls explicit. [HtmlBinaries](../database/tables/HtmlBinaries.json) points to the exact [files](../database/files/) by row. [Resource manifest](../database/resources.json) gives keys, size, SHA-256 and image metadata.
- [Tags](../database/tags.json) preserves each parsed opening tag's byte offset and original attributes as parsed, including layer geometry and named controls. Capitalization of tag and attribute names is normalized. [Links](../database/links.json) maps static file references and configuration names, including the six projected league button states. [Book](../database/book.json) maps chapter fragments, groups, offsets and index entries. Offsets are zero-based in the original, unconverted resource. End offsets are exclusive.
- [Native index](../database/native.json) lists selected imports, direct calls, jump thunks, caller addresses and immediate operands matching selected strings. These are static cross-references. Indirect calls via registers or vtables, strings built dynamically, and graphics drawn outside HTML need separate tracing.

From the project root, verify the existing export with standard Python.

```sh
D=original-game-decompiled
python3 "$D/scripts/database_verify.py" "$D/original/disc" "$D/database"
```

To reproduce the analysis, use Python 3, Pillow (tested 12.3.0), pefile (2024.8.26), GNU objdump, MDB Tools 1.0.1 with libmdb headers, GLib development headers, pkg-config and a C compiler. Fedora packages include mdbtools, mdbtools-devel, glib2-devel, pkgconf-pkg-config, gcc and binutils. The reader compiles [database_catalog.c](../scripts/database_catalog.c) in a temporary directory, or accepts an already compiled helper via `--catalog PATH`. The installed binary-refinery 0.11.3 AccessDatabase reader reported no tables on this particular copy. The ordinary read-only MDB Tools API returned all 13. Only the analysis uses these packages.

```sh
D=original-game-decompiled
mkdir -p work
OUT=$(mktemp -d work/db-rebuild-XXXXXX)
python3 "$D/scripts/database.py" "$D/original/disc/RRRData" "$OUT"
python3 "$D/scripts/database_native.py" "$D/original/disc" "$OUT"
python3 "$D/scripts/database_verify.py" "$D/original/disc" "$OUT"
diff -qr "$D/database" "$OUT"
```

A fresh extraction matched all 284 files byte for byte. The two MDB Tools output paths, mdb-json base64 and mdb-export hexadecimal, agreed on every binary. Pillow loaded every frame. All 31 pages decode as ASCII, 26 explicitly declare ISO-8859-1, and all 233 images are single-frame. Preserve original bytes and line endings in source archives.

## Data layout

| Table | Rows | Interpretation |
| --- | ---: | --- |
| HtmlData / HtmlBinaries | 264 each | FileName to Binary to Id to ResBinary |
| HtmlMedia / HtmlTypes | 3 each | Storage and type labels |
| Speler / DataDiskette / Dbase_Versie | 0 each | Empty on the reference CD |
| Groep | 6 | School groups 3–8 |
| Level | 12 | Numbers 0–11, first four named |
| Hoofdstuk | 4 | Tangens, Determinant, Matrix, Tensor |
| Paragraaf | 64 | Includes historical topics such as prehistory |
| Vraag / Antwoord | 272 / 1,248 | History quiz content, including a mammoth question |

There are 2,140 rows and 31 non-relationship indexes. MDB Tools lists no saved queries. All correct-answer Ids in Vraag point back to the same question through Antwoord.Vraag_Id. This establishes internal consistency only. The history rows and their difficulty counts do not establish which questions the arithmetic module asks. Trace the separate Educ INI banks through the original handler. The book's real maths text comes from the embedded chapter pages.

All 264 names are unique under case-insensitive lookup. Each row has Media 1 (Database), Type 3 (Page) and CP `alfh`. The column comment defines CP as content provider initials. Resource type alone misclassifies images. The 4,245,699 bytes include 229 JPEGs, four GIFs and 31 HTML pages. There are 261 distinct hashes. Each of the three `nl_ok_2N.jpg` button states matches its `nl_ok_3N.jpg` counterpart. The three pairs account for 35,796 duplicate bytes. Maintain both names in the lookup.

## Read path

Addresses below use each PE's preferred image base. The two dBRctijd.dll copies have the same SHA-256. The relevant route is as follows.

1. In rrm.exe, 0x4010d9 reads DataBase / Interface from [rrm.ini](../original/disc/RRRData/rrm.ini) through 0x4296d4, which calls GetPrivateProfileStringA at 0x429711. The value is `.\rrrdata.dat` on disc. At 0x40114f the caller enters 0x425690, constructs c_redcat at 0x4256dd and calls open_redcat at 0x425717. DLL entry 0x10008e80 leads into its table layer. CdbDBEngine::OpenDatabase is called from 0x1000ced7 and CdbDatabase::OpenRecordset from 0x1000be76 via ddao35.dll thunks.
2. The screen routines read configured names, call 0x41ccc0 to construct CDbRedcatNameSpace and call 0x41cd50, which delegates to 0x41cf10. Scheme and host strings appear at 0x466dd0 and 0x466dc4. The group indexes use `davilex://dbredcat/`. URLMON CoInternetGetSession is called at 0x446e49 via 0x44d590. This is a local resource scheme.
3. At 0x44d2c9 the HTML request code calls 0x425b20 for the size. It calls 0x425a50, which resolves FileName through c_htmldata::filename_to_primary_key at 0x425a74 and calls c_htmldata::load_record at 0x425a93. The original component selects the FileName index and seeks via 0x1000644f and 0x100064a3. The second lookup selects the primary key and seeks at 0x100059e8 and 0x10005a0e. c_htmldata::get_current_record writes Id at +0, FileName at +4, Type at +0x104, Media at +0x108, CP at +0x10c, SearchTerms at +0x111 and Binary at +0x176. The last field is unaligned, as shown by 0x10006017.
4. 0x425b62 fetches the binary key from that record. 0x425b7c loads c_htmlbinaries and 0x425bbe requests its size. The DLL selects and seeks at 0x10005038 and 0x1000505e and calls FieldSize at 0x1000cb36. The HTML request calls 0x425c10 at 0x44d3df to copy the selected record, via 0x425c32 and GetChunk at 0x100058cd. Preserve this selection across size and copy, including the failure path for an unknown file. Although both Ids agree for this edition, use the Binary field for the join.
5. RTTMenu/rttmenu.dat has its own corresponding call sites at 0x43e2e4, 0x43e303, 0x43e3ec, 0x43e42e and 0x43e4a2. Shared code alone does not demonstrate which pages the launcher visits.
6. Profile operations are separate. rrm.exe calls exist_slot_nummer at 0x42575e, slot_nummer_to_primary_key at 0x425779, load_record on c_speler at 0x425934 and save_record at 0x4258c8 and 0x4259c0. Speler has a unique Slot_Nummer index. Preserve per-player writes separately from the immutable CD tables. Native tracing still needs to establish which operations execute for a new player and which values are also stored in SAV and INI files.

## Screen entry points

All configured screens exist as original HTML. The first VA is the call to the INI reader, the second is the subsequent call to the namespace helper 0x41cd50. This establishes a static path, with no assertion about order or live completion.

| Section and key | File and resource Id | INI call | Namespace call |
| --- | --- | --- | --- |
| Interface / Briefing | [bri.htm](../database/files/bri.htm) 183 | 0x4022b6 | 0x402332 |
| Interface / DeBriefing | [debrief.htm](../database/files/debrief.htm) 184 | 0x402976 | 0x4029ed |
| Interface / Garage | [gar.htm](../database/files/gar.htm) 191 | 0x40506b | 0x405124 |
| Interface / Education | [eduf.htm](../database/files/eduf.htm) 190 | 0x40f569 | 0x40f5e1 |
| Interface / EducationA | [edu_rig0.htm](../database/files/edu_rig0.htm) 187 | 0x411674 / 0x412a4e | 0x4116cc / 0x412aa1 |
| Interface / EducationB | [edu_rig1.htm](../database/files/edu_rig1.htm) 188 | 0x411b81 / 0x412ecc | 0x411bd9 / 0x412f1f |
| Interface / Outro | [outro.htm](../database/files/outro.htm) 194 | 0x405652 | 0x4056cb |
| League%d / Screen | [league2.htm](../database/files/league2.htm) 192, [league3.htm](../database/files/league3.htm) 193 | 0x402dc1 | 0x402e37 |

Requester also names gar.htm. No separate Requester literal was identified in the scanned rrm.exe strings. edu.htm is a separate single-page layout. SSR_edu0.htm through SSR_edu4.htm form a credits set. Neither those alternate pages nor the presence of the league button graphics proves live access.

The four 317 × 277 briefing previews were inspected visually. Track%d and Track are referenced at 0x4170c1 and 0x41713e, then read at 0x417144. The named destination brief_pic_desc appears at 0x4171a1. The original INI capitalizes Tr and the database spells it tr.

| INI section | Image caption | Level.Naam |
| --- | --- | --- |
| Track0 | [Oostenrijk](../database/files/tr_1.jpg) | Oostenrijk |
| Track1 | [Spanje](../database/files/tr_2.jpg) | Spanje |
| Track2 | [Spanje - Nacht](../database/files/tr_3.jpg) | Nacht |
| Track3 | [Oostenrijk - Winter](../database/files/tr_4.jpg) | Winter |

All 22 driver portraits and victory pictures resolve. The four names gar_c_00.jpg through gar_c_03.jpg in the car section are the only misses in 223 static file references. The actual garage has four 189 × 128 previews, g_car_0.jpg through g_car_3.jpg, referenced at 0x40bf4c, 0x40c2ac, 0x40c60c and 0x40c96c. Other relevant names include garage_pic_car_prev at 0x40bedb, garage_pic_upgrade at 0x40e792, garage_par_price at 0x40bcff and garage_par_euro at 0x4174b9.

## Controls and the Zoekboek

The HTML contains neither script tags nor inline event attributes. Named elements are the component boundary. Use each authored name and its parent layer geometry from tags.json. Some layer IDs repeat in debrief.htm and some layers are smaller than the image they contain. For example, brief_pic_ok is 88 × 78 inside a 47 × 46 layer. The native name appears at 0x405ab6, debrief_pic_ok at 0x405fed. Avoid inferring hit rectangles from layer size alone.

The 640 × 480 education frameset dedicates the top 640 × 250 to edu_top.htm. The lower left 320 × 230 loads edu_left.htm for feedback, euro balance and btn_edu_zb. The lower right 320 × 230 initially loads edu_rig0.htm for numeric input. The open form names par_edu_cdisplay, btn_edu_num_0 through btn_edu_num_9, btn_edu_erase and btn_edu_ok. The numeric format and three state image formats appear at 0x4072f9 through 0x40733e. The multiple choice form contains edu_btn_a/b/c, edu_img_a/b/c and edu_par_a/b/c. Button name uses start at 0x403214, 0x4034b8 and 0x40376a. The image substitution for the approximation marker references `<ong>` and `<img src="ong.gif">` at 0x413733 and 0x4136d4. Resolve ong.GIF case-insensitively. A separate `<euro>` token occurs in the book and its native rendering remains unverified.

The database resources contain no sound files. rrm.exe reads DataBase / Sounds at 0x41a78b and uses separate WAV names including edugd.wav at 0x41099f and 0x4109e9, eduft.wav at 0x410a8f and eut.wav at 0x410a48. Playback, cue timing and synchronization require a live check.

[Zoekboek](../database/files/zoekboek.htm) has a visible frmEducontent frame and zero-size frmChapter. The program references hoofdstuk%d.html at 0x41e1f1, PLAATJE at 0x41e698, GROEPEN at 0x41e7d7 and the group index format at 0x41ed0d. [zbempty.htm](../database/files/zbempty.htm) provides subjTitle, subjBody and imgContent. All 52 group index entries match the 50 paragraph titles and group annotations. Groups 3–8 list 5, 14, 9, 9, 10 and 5 entries. Blank and literal NAAM VAN PLAATJE attributes are preserved as placeholders. [zbhelp.htm](../database/files/zbhelp.htm) describes navigation. No print control was identified in the 31 pages. A separate native print command has not been demonstrated.

Three authored in-text links contradict their surrounding instructions. Keep the recovered files unchanged. Verify the following in a live port and correct misnavigation at the presentation boundary.

- hoofdstuk2.html ch02pa03 and hoofdstuk3.html ch03pa03 offer a grid up to 1,000. Both link to ch01pa12, the multiplication table for 10. ch01pa13 contains 1000veld.jpg and the advertised material.
- hoofdstuk2.html ch02pa05 asks for a place-value chart but links to ch04pa04, the euro page. The current paragraph already names pos_schema_12342.jpg. Verify the intended chart before changing this link.

These are content-level findings. The static check validates the original bytes and identifies the mismatches. It does not certify corrected gameplay.
