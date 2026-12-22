
/* ==== FUN_00411f2f @ 00411f2f ==== 
 * signature: undefined __cdecl FUN_00411f2f(int param_1)
 * body: 00411f2f-00411fb0
 */

void __cdecl FUN_00411f2f(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____disable_control__contr_004341bc);
  }
  if (DAT_0043d818 == 0) {
    FUN_004017ca((byte *)s__s__d_____disable_control__No_ac_00434218);
  }
  EnableWindow(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),0);
  return;
}


