
/* ==== FUN_0045ae30 @ 0045ae30 ==== 
 * signature: undefined __stdcall FUN_0045ae30(void)
 * body: 0045ae30-0045ae74
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045ae30(void)

{
  char cVar1;
  
  if (DAT_0050928c != 0) {
    cVar1 = *(char *)(DAT_0050928c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_0050928c + -1));
    }
    else {
      *(char *)(DAT_0050928c + -1) = cVar1 + -1;
    }
  }
  DAT_0050928c = 0;
  _DAT_00509290 = 0;
  DAT_00509294 = 0;
  return;
}


