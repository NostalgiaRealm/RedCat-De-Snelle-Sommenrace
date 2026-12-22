
/* ==== FUN_0041a85c @ 0041a85c ==== 
 * signature: undefined4 __cdecl FUN_0041a85c(HDC param_1, HWND param_2)
 * body: 0041a85c-0041a8d9
 */

undefined4 __cdecl FUN_0041a85c(HDC param_1,HWND param_2)

{
  int iVar1;
  HWND pHVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00412a51((int)param_2);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    pHVar2 = GetFocus();
    if (param_2 == pHVar2) {
      SetTextColor(param_1,*(COLORREF *)(iVar1 + 0x24));
      SetBkColor(param_1,*(COLORREF *)(iVar1 + 0x20));
      uVar3 = *(undefined4 *)(iVar1 + 0x28);
    }
    else {
      SetTextColor(param_1,*(COLORREF *)(iVar1 + 0x18));
      SetBkColor(param_1,*(COLORREF *)(iVar1 + 0x14));
      uVar3 = *(undefined4 *)(iVar1 + 0x1c);
    }
  }
  return uVar3;
}


