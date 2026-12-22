
/* ==== FUN_00438d16 @ 00438d16 ==== 
 * signature: undefined4 __cdecl FUN_00438d16(int param_1)
 * body: 00438d16-00438d69
 */

undefined4 __cdecl FUN_00438d16(int param_1)

{
  if (((*(int *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0047cf24 < param_1)) {
    FUN_004265ba((byte *)s__s__d_____get_old_control_state__004712f4);
  }
  return *(undefined4 *)(DAT_0047cf28 + 0x14 + param_1 * 0x1c);
}


