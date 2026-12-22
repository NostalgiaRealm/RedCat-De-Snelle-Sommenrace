
/* ==== FUN_004223f0 @ 004223f0 ==== 
 * signature: undefined __stdcall FUN_004223f0(void)
 * body: 004223f0-00422434
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004223f0(void)

{
  char cVar1;
  
  if (DAT_004777dc != 0) {
    cVar1 = *(char *)(DAT_004777dc + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_004777dc + -1));
    }
    else {
      *(char *)(DAT_004777dc + -1) = cVar1 + -1;
    }
  }
  DAT_004777dc = 0;
  _DAT_004777e0 = 0;
  DAT_004777e4 = 0;
  return;
}


