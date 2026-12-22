
/* ==== FUN_0043933e @ 0043933e ==== 
 * signature: undefined4 __stdcall FUN_0043933e(void)
 * body: 0043933e-004393b3
 */

undefined4 FUN_0043933e(void)

{
  HWND pHVar1;
  int iVar2;
  
  pHVar1 = GetFocus();
  if (((pHVar1 != DAT_0047789c) && (iVar2 = FUN_00438546(), iVar2 != -1)) &&
     (*(int *)(&DAT_0047d0bc + *(int *)(DAT_0047cf28 + 8 + iVar2 * 0x1c) * 0x1c) != 0)) {
    (**(code **)(&DAT_0047d0bc + *(int *)(DAT_0047cf28 + 8 + iVar2 * 0x1c) * 0x1c))
              (DAT_0047cf28 + iVar2 * 0x1c);
  }
  return 1;
}


