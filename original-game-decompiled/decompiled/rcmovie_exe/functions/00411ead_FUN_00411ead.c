
/* ==== FUN_00411ead @ 00411ead ==== 
 * signature: undefined __cdecl FUN_00411ead(int param_1)
 * body: 00411ead-00411f2e
 */

void __cdecl FUN_00411ead(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____enable_control__contro_0043412c);
  }
  if (DAT_0043d818 == 0) {
    FUN_004017ca((byte *)s__s__d_____enable_control__No_act_00434184);
  }
  EnableWindow(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),1);
  return;
}


