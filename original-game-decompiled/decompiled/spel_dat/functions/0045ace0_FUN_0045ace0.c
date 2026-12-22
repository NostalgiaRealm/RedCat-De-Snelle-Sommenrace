
/* ==== FUN_0045ace0 @ 0045ace0 ==== 
 * signature: undefined __stdcall FUN_0045ace0(void)
 * body: 0045ace0-0045ad24
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045ace0(void)

{
  char cVar1;
  
  if (DAT_0050929c != 0) {
    cVar1 = *(char *)(DAT_0050929c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_0050929c + -1));
    }
    else {
      *(char *)(DAT_0050929c + -1) = cVar1 + -1;
    }
  }
  DAT_0050929c = 0;
  _DAT_005092a0 = 0;
  DAT_005092a4 = 0;
  return;
}


