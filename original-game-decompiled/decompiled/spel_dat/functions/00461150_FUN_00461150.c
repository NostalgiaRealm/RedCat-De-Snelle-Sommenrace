
/* ==== FUN_00461150 @ 00461150 ==== 
 * signature: undefined __stdcall FUN_00461150(void)
 * body: 00461150-00461194
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00461150(void)

{
  char cVar1;
  
  if (DAT_005094bc != 0) {
    cVar1 = *(char *)(DAT_005094bc + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_005094bc + -1));
    }
    else {
      *(char *)(DAT_005094bc + -1) = cVar1 + -1;
    }
  }
  DAT_005094bc = 0;
  _DAT_005094c0 = 0;
  DAT_005094c4 = 0;
  return;
}


