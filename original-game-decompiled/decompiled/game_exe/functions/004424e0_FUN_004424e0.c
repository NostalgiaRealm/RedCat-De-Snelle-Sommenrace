
/* ==== FUN_004424e0 @ 004424e0 ==== 
 * signature: undefined4 __cdecl FUN_004424e0(int param_1)
 * body: 004424e0-00442507
 */

undefined4 __cdecl FUN_004424e0(int param_1)

{
  if ((param_1 < 0) || (0x100 < param_1)) {
    FUN_004611f0(s_trying_to_get_an_illegal_static_c_00494014);
  }
  return (&DAT_004dfbbc)[param_1 * 2];
}


