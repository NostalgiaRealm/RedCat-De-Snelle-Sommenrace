
/* ==== FUN_004383cd @ 004383cd ==== 
 * signature: undefined __cdecl FUN_004383cd(int param_1)
 * body: 004383cd-0043844e
 */

void __cdecl FUN_004383cd(int param_1)

{
  if (((*(int *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0047cf24 < param_1)) {
    FUN_004265ba((byte *)s__s__d_____enable_control__contro_00470c78);
  }
  if (DAT_0047cf28 == 0) {
    FUN_004265ba((byte *)s__s__d_____enable_control__No_act_00470cd0);
  }
  EnableWindow(*(HWND *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c),1);
  return;
}


