
/* ==== FUN_00411d37 @ 00411d37 ==== 
 * signature: undefined __cdecl FUN_00411d37(int param_1, undefined4 param_2)
 * body: 00411d37-00411e9c
 */

void __cdecl FUN_00411d37(int param_1,undefined4 param_2)

{
  HWND pHVar1;
  
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____set_control_state__con_0043403c);
  }
  if (DAT_0043d818 == 0) {
    FUN_004017ca((byte *)s__s__d_____set_control_state__No_a_00434098);
  }
  *(undefined4 *)(DAT_0043d818 + 0x14 + param_1 * 0x1c) =
       *(undefined4 *)(DAT_0043d818 + 0x10 + param_1 * 0x1c);
  *(undefined4 *)(DAT_0043d818 + 0x10 + param_1 * 0x1c) = param_2;
  switch(param_2) {
  case 1:
    pHVar1 = GetFocus();
    if (pHVar1 != *(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c)) {
      if (*(int *)(DAT_0043d818 + 8 + param_1 * 0x1c) == 4) {
        FUN_004017ca((byte *)s__s__d_____set_control_state__are_004340d4);
      }
      else {
        SetFocus(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c));
      }
    }
    break;
  case 2:
    EnableWindow(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),0);
    break;
  case 3:
    EnableWindow(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),1);
    break;
  case 4:
    DAT_00433fd8 = param_1;
  }
  return;
}


