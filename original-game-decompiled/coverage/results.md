# Reconciled native export

See [method, source scope and interpretation](../docs/coverage.md) before using these totals.

| Image | PE entry | Functions | Pseudocode | Assembly only | Instructions | Bytes outside functions | Bookmarks |
| --- | --- | ---: | ---: | ---: | ---: | ---: | ---: |
| autorun_exe | 0x40f820 | 1,465 | 1,465 | 0 | 18,998 | 0 | 7 |
| dbrctijd_dll | 0x1000e42f | 1,775 | 1,775 | 0 | 36,097 | 87 | 8 |
| game_exe | 0x46e210 | 2,862 | 2,862 | 0 | 151,192 | 815 | 31 |
| inet_dat | 0x401290 | 97 | 97 | 0 | 4,682 | 9 | 1 |
| motor_exe | 0x401db1 | 159 | 159 | 0 | 6,848 | 4 | 9 |
| rcmovie_dat | 0x41f4d9 | 824 | 824 | 0 | 48,417 | 4 | 8 |
| rcmovie_exe | 0x41f429 | 822 | 822 | 0 | 48,365 | 4 | 8 |
| redcat_dat | 0x401e12 | 166 | 166 | 0 | 7,693 | 4 | 8 |
| rrm_exe | 0x44edfa | 2,783 | 2,783 | 0 | 110,589 | 8 | 10 |
| rrrspel_exe | 0x472f30 | 3,070 | 3,070 | 0 | 158,370 | 815 | 35 |
| rttmenu_dat | 0x440fde | 2,723 | 2,723 | 0 | 93,088 | 26 | 25 |
| spel_dat | 0x491a6c | 4,218 | 4,218 | 0 | 194,744 | 849 | 37 |
| **Total** | | 20,964 | 20,964 | 0 | 879,083 | 2,625 | 187 |

## Executable byte partition

| Category | Bytes |
| --- | ---: |
| Decoded instructions in function bodies | 2,756,916 |
| Decoded instructions outside bodies | 2,625 |
| Padding-only gaps | 85,793 |
| Wholly defined data gaps | 11,879 |
| Defined portions of mixed gaps | 16,962 |
| Unclassified portions of non-padding gaps | 38,081 |
| **Total** | 2,912,256 |

## Additional checks

| Check | Count |
| --- | ---: |
| Verified instruction bytes | 2,759,541 |
| Functions with noncontiguous ranges | 376 |
| Body bytes with no decoded instruction | 0 |
| Direct branches or calls without a listed target | 0 |
| Direct branches or calls to listed instructions outside bodies | 102 |
| Calls with no static target in calls.csv | 4,089 |
| Logged no-return regions | 68 |
| Outside-body bytes also in a logged no-return region | 1,381 |
| Manual seeds checked | 39 |
| Manual seeds absent or mismatched | 0 |
| Unclassified bytes inside recognized marker or record-table regions | 30,702 |
| Import slots | 1,683 |
| Import slots absent from Ghidra references | 0 |
| Export ordinals | 334 |
| Unique export destinations excluding launch entries | 235 |
| Occurrences of WARNING in pseudocode | 3,425 |
