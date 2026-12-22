
/* ==== FUN_004641d0 @ 004641d0 ==== 
 * signature: undefined __stdcall FUN_004641d0(void)
 * body: 004641d0-00464214
 */

void FUN_004641d0(void)

{
  char cVar1;
  
  if (DAT_005094e4 != 0) {
    cVar1 = *(char *)(DAT_005094e4 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_005094e4 + -1));
    }
    else {
      *(char *)(DAT_005094e4 + -1) = cVar1 + -1;
    }
  }
  DAT_005094e4 = 0;
  DAT_005094e8 = 0;
  DAT_005094ec = 0;
  return;
}


