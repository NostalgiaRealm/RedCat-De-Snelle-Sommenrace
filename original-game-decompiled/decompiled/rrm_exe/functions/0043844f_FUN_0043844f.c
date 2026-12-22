
/* ==== FUN_0043844f @ 0043844f ==== 
 * signature: undefined __cdecl FUN_0043844f(int param_1)
 * body: 0043844f-004384d0
 */

void __cdecl FUN_0043844f(int param_1)

{
  if (((*(int *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0047cf24 < param_1)) {
    FUN_004265ba((byte *)s__s__d_____disable_control__contr_00470d08);
  }
  if (DAT_0047cf28 == 0) {
    FUN_004265ba((byte *)s__s__d_____disable_control__No_ac_00470d64);
  }
  EnableWindow(*(HWND *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c),0);
  return;
}


