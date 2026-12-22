
/* ==== FUN_00412043 @ 00412043 ==== 
 * signature: undefined __cdecl FUN_00412043(int param_1)
 * body: 00412043-004120c2
 */

void __cdecl FUN_00412043(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____focus_control__control_004342f4);
  }
  if (DAT_0043d818 == 0) {
    FUN_004017ca((byte *)s__s__d_____focus_control__No_acti_0043434c);
  }
  SetFocus(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c));
  return;
}


