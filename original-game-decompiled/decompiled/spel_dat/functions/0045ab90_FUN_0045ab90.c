
/* ==== FUN_0045ab90 @ 0045ab90 ==== 
 * signature: undefined __stdcall FUN_0045ab90(void)
 * body: 0045ab90-0045abd4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045ab90(void)

{
  char cVar1;
  
  if (DAT_005092bc != 0) {
    cVar1 = *(char *)(DAT_005092bc + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_005092bc + -1));
    }
    else {
      *(char *)(DAT_005092bc + -1) = cVar1 + -1;
    }
  }
  DAT_005092bc = 0;
  _DAT_005092c0 = 0;
  DAT_005092c4 = 0;
  return;
}


