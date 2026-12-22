
/* ==== FUN_0045ccf0 @ 0045ccf0 ==== 
 * signature: undefined __stdcall FUN_0045ccf0(void)
 * body: 0045ccf0-0045cd34
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045ccf0(void)

{
  char cVar1;
  
  if (DAT_005092fc != 0) {
    cVar1 = *(char *)(DAT_005092fc + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_005092fc + -1));
    }
    else {
      *(char *)(DAT_005092fc + -1) = cVar1 + -1;
    }
  }
  DAT_005092fc = 0;
  _DAT_00509300 = 0;
  DAT_00509304 = 0;
  return;
}


