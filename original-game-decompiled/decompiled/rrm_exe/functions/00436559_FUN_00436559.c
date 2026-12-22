
/* ==== FUN_00436559 @ 00436559 ==== 
 * signature: undefined4 __cdecl FUN_00436559(int param_1)
 * body: 00436559-0043658c
 */

undefined4 __cdecl FUN_00436559(int param_1)

{
  if ((param_1 < 0) || (0x11 < param_1)) {
    FUN_004265ba((byte *)s__s__d____illegal_mode_index__und_0047052c);
  }
  return *(undefined4 *)(&DAT_004689a8 + param_1 * 0x14);
}


