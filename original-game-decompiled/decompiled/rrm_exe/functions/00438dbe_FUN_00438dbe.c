
/* ==== FUN_00438dbe @ 00438dbe ==== 
 * signature: undefined4 __cdecl FUN_00438dbe(int param_1)
 * body: 00438dbe-00438e11
 */

undefined4 __cdecl FUN_00438dbe(int param_1)

{
  if (((*(int *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0047cf24 < param_1)) {
    FUN_004265ba((byte *)s__s__d_____get_control_state__con_00471388);
  }
  return *(undefined4 *)(DAT_0047cf28 + 0x10 + param_1 * 0x1c);
}


