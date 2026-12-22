
/* ==== FUN_00456040 @ 00456040 ==== 
 * signature: undefined __stdcall FUN_00456040(void)
 * body: 00456040-00456084
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00456040(void)

{
  char cVar1;
  
  if (DAT_00509224 != 0) {
    cVar1 = *(char *)(DAT_00509224 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_00509224 + -1));
    }
    else {
      *(char *)(DAT_00509224 + -1) = cVar1 + -1;
    }
  }
  DAT_00509224 = 0;
  _DAT_00509228 = 0;
  DAT_0050922c = 0;
  return;
}


