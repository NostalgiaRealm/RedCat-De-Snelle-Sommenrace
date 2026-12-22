
/* ==== FUN_0048b860 @ 0048b860 ==== 
 * signature: undefined __stdcall FUN_0048b860(void)
 * body: 0048b860-0048b89c
 */

void FUN_0048b860(void)

{
  int iVar1;
  
  if ((DAT_005361c8 != 0) && (DAT_005361c0 != 0)) {
    if (DAT_004c7588 == 2) {
      iVar1 = FUN_0048d5e0();
      FUN_0048bca0(iVar1);
    }
    ShowCursor(0);
    DAT_005361c8 = 0;
  }
  return;
}


