
/* ==== FUN_0040f6d9 @ 0040f6d9 ==== 
 * signature: undefined4 __cdecl FUN_0040f6d9(int param_1)
 * body: 0040f6d9-0040f70c
 */

undefined4 __cdecl FUN_0040f6d9(int param_1)

{
  if ((param_1 < 0) || (0x11 < param_1)) {
    FUN_004017ca((byte *)s__s__d____illegal_mode_index__und_00433190);
  }
  return *(undefined4 *)(&DAT_0042c348 + param_1 * 0x14);
}


