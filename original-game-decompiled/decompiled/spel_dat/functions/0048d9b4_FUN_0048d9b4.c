
/* ==== FUN_0048d9b4 @ 0048d9b4 ==== 
 * signature: undefined4 __stdcall FUN_0048d9b4(void)
 * body: 0048d9b4-0048d9bf
 */

undefined4 FUN_0048d9b4(void)

{
  HWND pHVar1;
  int iVar2;
  
  pHVar1 = GetFocus();
  if (pHVar1 != DAT_00530d64) {
    iVar2 = FUN_0048d5f0();
    if (iVar2 != -1) {
      if (*(code **)(&DAT_00540609 + *(int *)(DAT_00540478 + 8 + iVar2 * 0x1c) * 0x19) !=
          (code *)0x0) {
        (**(code **)(&DAT_00540609 + *(int *)(DAT_00540478 + 8 + iVar2 * 0x1c) * 0x19))
                  (DAT_00540478 + iVar2 * 0x1c);
      }
    }
  }
  return 1;
}


