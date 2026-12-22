
/* ==== FUN_00442470 @ 00442470 ==== 
 * signature: undefined __cdecl FUN_00442470(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00442470-004424a6
 */

void __cdecl FUN_00442470(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((param_1 < 0) || (0x100 < param_1)) {
    FUN_004611f0(s_trying_to_set_an_illegal_static_h_00493fb0);
  }
  (&DAT_004dfbb8)[param_1 * 2] = param_2;
  (&DAT_004dfbbc)[param_1 * 2] = param_3;
  return;
}


