
/* ==== FUN_0042ac60 @ 0042ac60 ==== 
 * signature: undefined __cdecl FUN_0042ac60(int param_1)
 * body: 0042ac60-0042aca0
 */

void __cdecl FUN_0042ac60(int param_1)

{
  int iVar1;
  HWND pHVar2;
  int iVar3;
  
  iVar1 = FUN_0042b6d0(param_1);
  do {
    iVar3 = DAT_0047369c;
    if (iVar1 != 0) {
      iVar3 = iVar1 + -1;
    }
    pHVar2 = SetFocus(*(HWND *)(DAT_004736a0 + 0x18 + iVar3 * 0x1c));
    iVar1 = iVar3;
  } while (pHVar2 == (HWND)0x0);
  return;
}


