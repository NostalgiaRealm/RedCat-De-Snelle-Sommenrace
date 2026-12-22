
/* ==== FUN_00468530 @ 00468530 ==== 
 * signature: undefined4 __cdecl FUN_00468530(int param_1)
 * body: 00468530-00468560
 */

undefined4 __cdecl FUN_00468530(int param_1)

{
  if ((param_1 < 0) || (0x11 < param_1)) {
    FUN_004611f0(s__s__d____illegal_mode_index__und_0049bd18);
  }
  return *(undefined4 *)(&DAT_00499938 + param_1 * 0x14);
}


