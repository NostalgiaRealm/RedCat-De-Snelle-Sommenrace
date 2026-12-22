
/* ==== FUN_00467b50 @ 00467b50 ==== 
 * signature: undefined __cdecl FUN_00467b50(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00467b50-00467b86
 */

void __cdecl FUN_00467b50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 < 0) || (0x100 < param_1)) {
    FUN_00483730((byte *)s_trying_to_set_an_illegal_static_h_004c0e50);
  }
  (&DAT_0050abc8)[param_1 * 2] = param_3;
  (&DAT_0050abcc)[param_1 * 2] = param_4;
  return;
}


