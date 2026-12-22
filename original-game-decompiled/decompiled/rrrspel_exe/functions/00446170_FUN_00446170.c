
/* ==== FUN_00446170 @ 00446170 ==== 
 * signature: undefined4 __cdecl FUN_00446170(int param_1)
 * body: 00446170-00446197
 */

undefined4 __cdecl FUN_00446170(int param_1)

{
  if ((param_1 < 0) || (0x100 < param_1)) {
    FUN_00465b80(s_trying_to_get_an_illegal_static_c_0049b564);
  }
  return (&DAT_004e7524)[param_1 * 2];
}


