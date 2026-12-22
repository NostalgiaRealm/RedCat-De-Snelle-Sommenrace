
/* ==== FUN_0042ac10 @ 0042ac10 ==== 
 * signature: undefined __cdecl FUN_0042ac10(int param_1)
 * body: 0042ac10-0042ac50
 */

void __cdecl FUN_0042ac10(int param_1)

{
  int iVar1;
  HWND pHVar2;
  
  iVar1 = FUN_0042b6d0(param_1);
  do {
    if (iVar1 == DAT_0047369c) {
      iVar1 = 0;
    }
    else {
      iVar1 = iVar1 + 1;
    }
    pHVar2 = SetFocus(*(HWND *)(DAT_004736a0 + 0x18 + iVar1 * 0x1c));
  } while (pHVar2 == (HWND)0x0);
  return;
}


