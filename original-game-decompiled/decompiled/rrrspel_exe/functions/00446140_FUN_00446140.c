
/* ==== FUN_00446140 @ 00446140 ==== 
 * signature: undefined4 __cdecl FUN_00446140(int param_1)
 * body: 00446140-00446167
 */

undefined4 __cdecl FUN_00446140(int param_1)

{
  if ((param_1 < 0) || (0x100 < param_1)) {
    FUN_00465b80(s_trying_to_get_an_illegal_static_o_0049b530);
  }
  return (&DAT_004e7520)[param_1 * 2];
}


