
/* ==== FUN_0042b940 @ 0042b940 ==== 
 * signature: undefined4 __stdcall FUN_0042b940(void)
 * body: 0042b940-0042b987
 */

undefined4 FUN_0042b940(void)

{
  HWND pHVar1;
  int iVar2;
  
  pHVar1 = GetFocus();
  if (pHVar1 != DAT_004734a4) {
    iVar2 = FUN_0042ade0();
    if (iVar2 != -1) {
      if (*(code **)(&DAT_00482989 + *(int *)(DAT_004736a0 + 8 + iVar2 * 0x1c) * 0x19) !=
          (code *)0x0) {
        (**(code **)(&DAT_00482989 + *(int *)(DAT_004736a0 + 8 + iVar2 * 0x1c) * 0x19))
                  (DAT_004736a0 + iVar2 * 0x1c);
      }
    }
  }
  return 1;
}


