
/* ==== FUN_0048ad80 @ 0048ad80 ==== 
 * signature: undefined4 __cdecl FUN_0048ad80(int param_1)
 * body: 0048ad80-0048adb0
 */

undefined4 __cdecl FUN_0048ad80(int param_1)

{
  if ((param_1 < 0) || (0x11 < param_1)) {
    FUN_00483730((byte *)s__s__d____illegal_mode_index__und_004c70b4);
  }
  return *(undefined4 *)(&DAT_004c4d80 + param_1 * 0x14);
}


