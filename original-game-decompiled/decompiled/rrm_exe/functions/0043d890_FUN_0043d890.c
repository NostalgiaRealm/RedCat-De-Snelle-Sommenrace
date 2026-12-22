
/* ==== FUN_0043d890 @ 0043d890 ==== 
 * signature: undefined __cdecl FUN_0043d890(int param_1)
 * body: 0043d890-0043d90a
 */

void __cdecl FUN_0043d890(int param_1)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_004265ba((byte *)s__s__d____Font_index_out_of_bound_0047238c);
  }
  if (*(int *)(&DAT_00471fa0 + param_1 * 0x10) != 0) {
    if (param_1 == DAT_00471f98) {
      DAT_0047d1c0 = 0;
      DAT_00471f98 = -1;
    }
    DeleteObject(*(HGDIOBJ *)(&DAT_00471fa0 + param_1 * 0x10));
    *(undefined4 *)(&DAT_00471fa0 + param_1 * 0x10) = 0;
  }
  return;
}


