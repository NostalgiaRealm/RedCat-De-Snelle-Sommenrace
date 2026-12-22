
/* ==== FUN_0048d4c0 @ 0048d4c0 ==== 
 * signature: undefined __cdecl FUN_0048d4c0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0048d4c0-0048d5c6
 */

void __cdecl FUN_0048d4c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  HWND hWnd;
  HWND pHVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1c;
  if (((*(int *)(iVar2 + 0x18 + DAT_00540478) == 0) || (param_1 < 0)) || (DAT_00540474 < param_1)) {
    FUN_00483730((byte *)s__s__d_____set_control_state__con_004c7c98);
  }
  if (DAT_00540478 == 0) {
    FUN_00483730((byte *)s__s__d_____set_control_state__No_a_004c7c68);
  }
  *(undefined4 *)(iVar2 + 0x14 + DAT_00540478) = *(undefined4 *)(iVar2 + 0x10 + DAT_00540478);
  *(undefined4 *)(iVar2 + 0x10 + DAT_00540478) = param_3;
  switch(param_3) {
  case 1:
    iVar2 = iVar2 + DAT_00540478;
    hWnd = *(HWND *)(iVar2 + 0x18);
    pHVar1 = GetFocus();
    if (pHVar1 != hWnd) {
      if (*(int *)(iVar2 + 8) == 4) {
        FUN_00483730((byte *)s__s__d_____set_control_state__are_004c7c1c);
        return;
      }
      SetFocus(hWnd);
      return;
    }
    break;
  case 2:
    EnableWindow(*(HWND *)(iVar2 + 0x18 + DAT_00540478),0);
    return;
  case 3:
    EnableWindow(*(HWND *)(iVar2 + 0x18 + DAT_00540478),1);
    break;
  case 4:
    DAT_004c7bac = param_1;
    return;
  }
  return;
}


