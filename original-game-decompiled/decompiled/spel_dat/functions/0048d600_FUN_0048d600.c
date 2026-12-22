
/* ==== FUN_0048d600 @ 0048d600 ==== 
 * signature: undefined __stdcall FUN_0048d600(int param_1)
 * body: 0048d600-0048d600
 */

void FUN_0048d600(int param_1)

{
  if (((*(int *)(param_1 * 0x1c + 0x18 + DAT_00540478) == 0) || (param_1 < 0)) ||
     (DAT_00540474 < param_1)) {
    FUN_00483730((byte *)s__s__d_____focus_control__control_004c7d14);
  }
  if (DAT_00540478 == 0) {
    FUN_00483730((byte *)s__s__d_____focus_control__No_acti_004c7ce8);
  }
  SetFocus(*(HWND *)(param_1 * 0x1c + 0x18 + DAT_00540478));
  return;
}


