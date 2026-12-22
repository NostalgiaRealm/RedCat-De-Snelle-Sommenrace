
/* ==== FUN_00438563 @ 00438563 ==== 
 * signature: undefined __cdecl FUN_00438563(int param_1)
 * body: 00438563-004385e2
 */

void __cdecl FUN_00438563(int param_1)

{
  if (((*(int *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0047cf24 < param_1)) {
    FUN_004265ba((byte *)s__s__d_____focus_control__control_00470e40);
  }
  if (DAT_0047cf28 == 0) {
    FUN_004265ba((byte *)s__s__d_____focus_control__No_acti_00470e98);
  }
  SetFocus(*(HWND *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c));
  return;
}


