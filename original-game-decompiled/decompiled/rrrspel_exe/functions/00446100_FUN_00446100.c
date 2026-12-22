
/* ==== FUN_00446100 @ 00446100 ==== 
 * signature: undefined __cdecl FUN_00446100(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00446100-00446136
 */

void __cdecl FUN_00446100(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((param_1 < 0) || (0x100 < param_1)) {
    FUN_00465b80(s_trying_to_set_an_illegal_static_h_0049b500);
  }
  (&DAT_004e7520)[param_1 * 2] = param_2;
  (&DAT_004e7524)[param_1 * 2] = param_3;
  return;
}


