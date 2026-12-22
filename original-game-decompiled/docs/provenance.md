# Disc and version evidence

The supplied Dutch disc identifies itself as Redcat en de Snelle Sommen Race 1.0.2.2 on 19 December 2000 in [Versie.txt](../original/disc/Versie.txt). Its Joliet volume label is Redcat, published by Davilex Software bv, with a creation timestamp on 21 December 2000. The Wise script also contains a registry ReleaseVersion of 1.0.0.4 at 0x28c8 and ReleaseDate 20001221 at 0x28f0. Retain both identifiers. File dates in 1999 alone do not date the disc.

[Media verification](../inventory/media.json) compares all 307,553 Mode 1 sectors, including header validation, against the 629,868,544-byte ISO. [Collection comparison](../inventory/collection.csv) covers every file from Rodekat_rekend_voor_de_2de_keer. All 1,974 collection files match. Only the ISO has Leesmij.GID. The raw dump, cue, packaging and logs remain in the original archive. Its recorded [catalogue entry](https://archive.org/details/red-cat-ssr-v100) identifies the alternate source. The raw and ISO data tracks need one analysis.

## Edition search on 22 December 2026

Searched for RedCat Rekenen 2, De Snelle Sommenrace, RedCat en de Snelle Sommen Race, Red Cat SSR, Redcat-SSR-V100, The Quick Sums Race, Redcat Reken Race II and rcssr. Queries included Windows patches, reissues, web and Linux ports, reverse engineering, console releases, German, English and French variants, GitHub, GitLab and community sites. GitHub repository searches for sommenrace, redcat rekenen and Redcat-SSR-V100 returned no matching repositories. These are bounded negative results. No confirmed matching playable port, patch, console edition or second complete localization surfaced.

- [Nationaal Archief Educatieve Games](https://www.nationaalarchiefeducatievegames.nl/archief/redcat-de-snelle-sommenrace/) identifies the education themes. Its [Megapack 3 listing](https://www.nationaalarchiefeducatievegames.nl/archief/redcat-megapack-3/) includes this game. The listing does not establish a different build.
- [MobyGames](https://www.mobygames.com/game/242840/redcat-rekenen-2-de-snelle-sommenrace/) identifies a Windows release in 2000 and links questions with upgrade earnings. [My Abandonware](https://www.myabandonware.com/game/redcat-rekenen-2-de-snelle-sommenrace-xdi) lists 1998. The dated local media determine the target here.
- [NL-Retro-Decomps](https://github.com/NL-Retro-Decomps/redcat-rrr-re) covers the earlier DOS title from 1996. Its German counterpart Das Rasende Rechenrennen is a separate game. No DOS components or saves are used.

The game library, installed Davilex directories, sibling projects, local downloads, games, archives and program collections were checked by name. No additional compatible disc surfaced. The Dutch installer has LANG and NL registry paths. AUTORUN.INF specifies NL, Windows resources use 1043, and the database has Dutch templates. The ENGELS and DUITS sections of language.ini do not establish localized shell, exercise, voice and movie sets. No other edition is offered. No game downloads were initiated.

## Local cross-checks

[Wise path map](../inventory/install-plan.csv) records 111 path pairs in the compiled setup script, expanded to 134 destinations including the 24 files matched by educ*.ini. It is a static plan with optional components. The decoded setup strings retain byte offsets. The 48 extracted payloads passed CRC checks. The installer includes DAO 3.5, Jet, support DLLs and uninstall components. DirectX and IE5 have separate folders. The generic WinHelp reader found 31 topics. Its keyboard guidance includes other games and must be checked against the installed game's bindings.

REA inspect_pe_resources evidence ev_0c41f5aa80e7c096dac663e4388db7f7d26ec6dbdaecfc7388166e226cfadde0 covered all 16 directory entries in rrm.exe. Its six leaves match [the resource export](../decompiled/rrm_exe/resources.csv) and contain cursors and icons. The HTML pages come from Jet data.
