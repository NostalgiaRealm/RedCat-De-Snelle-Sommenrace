
/* ==== FUN_0043d814 @ 0043d814 ==== 
 * signature: undefined __cdecl FUN_0043d814(int param_1, int param_2)
 * body: 0043d814-0043d88f
 */

void __cdecl FUN_0043d814(int param_1,int param_2)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_004265ba((byte *)s__s__d____Font_index_out_of_bound_00472320);
  }
  if (param_2 == 1) {
    *(undefined4 *)(&DAT_00471fa4 + param_1 * 0x10) = 1;
  }
  else if (param_2 == 2) {
    *(undefined4 *)(&DAT_00471fa4 + param_1 * 0x10) = 2;
  }
  else {
    FUN_004265ba((byte *)s__s__d____illegal_bkmode_for_font_0047235c);
  }
  return;
}


