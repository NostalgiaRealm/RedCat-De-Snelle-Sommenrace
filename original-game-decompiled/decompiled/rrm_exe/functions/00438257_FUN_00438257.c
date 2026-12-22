
/* ==== FUN_00438257 @ 00438257 ==== 
 * signature: undefined __cdecl FUN_00438257(int param_1, undefined4 param_2)
 * body: 00438257-004383bc
 */

void __cdecl FUN_00438257(int param_1,undefined4 param_2)

{
  HWND pHVar1;
  
  if (((*(int *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0047cf24 < param_1)) {
    FUN_004265ba((byte *)s__s__d_____set_control_state__con_00470b88);
  }
  if (DAT_0047cf28 == 0) {
    FUN_004265ba((byte *)s__s__d_____set_control_state__No_a_00470be4);
  }
  *(undefined4 *)(DAT_0047cf28 + 0x14 + param_1 * 0x1c) =
       *(undefined4 *)(DAT_0047cf28 + 0x10 + param_1 * 0x1c);
  *(undefined4 *)(DAT_0047cf28 + 0x10 + param_1 * 0x1c) = param_2;
  switch(param_2) {
  case 1:
    pHVar1 = GetFocus();
    if (pHVar1 != *(HWND *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c)) {
      if (*(int *)(DAT_0047cf28 + 8 + param_1 * 0x1c) == 4) {
        FUN_004265ba((byte *)s__s__d_____set_control_state__are_00470c20);
      }
      else {
        SetFocus(*(HWND *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c));
      }
    }
    break;
  case 2:
    EnableWindow(*(HWND *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c),0);
    break;
  case 3:
    EnableWindow(*(HWND *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c),1);
    break;
  case 4:
    DAT_00470b24 = param_1;
  }
  return;
}


