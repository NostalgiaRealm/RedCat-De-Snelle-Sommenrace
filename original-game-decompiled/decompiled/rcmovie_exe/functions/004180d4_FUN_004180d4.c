
/* ==== FUN_004180d4 @ 004180d4 ==== 
 * signature: undefined __cdecl FUN_004180d4(int param_1, int param_2)
 * body: 004180d4-0041814f
 */

void __cdecl FUN_004180d4(int param_1,int param_2)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_004017ca((byte *)s__s__d____Font_index_out_of_bound_00435b70);
  }
  if (param_2 == 1) {
    *(undefined4 *)(&DAT_004357f4 + param_1 * 0x10) = 1;
  }
  else if (param_2 == 2) {
    *(undefined4 *)(&DAT_004357f4 + param_1 * 0x10) = 2;
  }
  else {
    FUN_004017ca((byte *)s__s__d____illegal_bkmode_for_font_00435bac);
  }
  return;
}


