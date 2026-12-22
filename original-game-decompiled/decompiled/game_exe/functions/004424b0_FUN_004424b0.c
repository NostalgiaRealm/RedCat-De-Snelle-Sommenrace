
/* ==== FUN_004424b0 @ 004424b0 ==== 
 * signature: undefined4 __cdecl FUN_004424b0(int param_1)
 * body: 004424b0-004424d7
 */

undefined4 __cdecl FUN_004424b0(int param_1)

{
  if ((param_1 < 0) || (0x100 < param_1)) {
    FUN_004611f0(s_trying_to_get_an_illegal_static_o_00493fe0);
  }
  return (&DAT_004dfbb8)[param_1 * 2];
}


