
/* ==== FUN_00442510 @ 00442510 ==== 
 * signature: undefined __cdecl FUN_00442510(int param_1, undefined4 param_2)
 * body: 00442510-0044253b
 */

void __cdecl FUN_00442510(int param_1,undefined4 param_2)

{
  if ((param_1 < 0) || (0x100 < param_1)) {
    FUN_004611f0(s_trying_to_set_an_illegal_trigger_0049404c);
  }
  (&DAT_004df710)[param_1] = param_2;
  return;
}


