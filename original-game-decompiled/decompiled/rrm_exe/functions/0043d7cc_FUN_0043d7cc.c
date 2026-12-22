
/* ==== FUN_0043d7cc @ 0043d7cc ==== 
 * signature: undefined __cdecl FUN_0043d7cc(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043d7cc-0043d813
 */

void __cdecl FUN_0043d7cc(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_004265ba((byte *)s__s__d____Font_index_out_of_bound_004722e4);
  }
  *(undefined4 *)(&DAT_00471fa8 + param_1 * 0x10) = param_2;
  *(undefined4 *)(&DAT_00471fac + param_1 * 0x10) = param_3;
  return;
}


