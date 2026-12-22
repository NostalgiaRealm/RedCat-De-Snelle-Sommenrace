
/* ==== FUN_0042acb0 @ 0042acb0 ==== 
 * signature: undefined __cdecl FUN_0042acb0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042acb0-0042adb6
 */

void __cdecl FUN_0042acb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  HWND hWnd;
  HWND pHVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1c;
  if (((*(int *)(iVar2 + 0x18 + DAT_004736a0) == 0) || (param_1 < 0)) || (DAT_0047369c < param_1)) {
    FUN_00423d00((byte *)s__s__d_____set_control_state__con_004663c0);
  }
  if (DAT_004736a0 == 0) {
    FUN_00423d00((byte *)s__s__d_____set_control_state__No_a_00466390);
  }
  *(undefined4 *)(iVar2 + 0x14 + DAT_004736a0) = *(undefined4 *)(iVar2 + 0x10 + DAT_004736a0);
  *(undefined4 *)(iVar2 + 0x10 + DAT_004736a0) = param_3;
  switch(param_3) {
  case 1:
    iVar2 = iVar2 + DAT_004736a0;
    hWnd = *(HWND *)(iVar2 + 0x18);
    pHVar1 = GetFocus();
    if (pHVar1 != hWnd) {
      if (*(int *)(iVar2 + 8) == 4) {
        FUN_00423d00((byte *)s__s__d_____set_control_state__are_00466344);
        return;
      }
      SetFocus(hWnd);
      return;
    }
    break;
  case 2:
    EnableWindow(*(HWND *)(iVar2 + 0x18 + DAT_004736a0),0);
    return;
  case 3:
    EnableWindow(*(HWND *)(iVar2 + 0x18 + DAT_004736a0),1);
    break;
  case 4:
    DAT_004662d4 = param_1;
    return;
  }
  return;
}


