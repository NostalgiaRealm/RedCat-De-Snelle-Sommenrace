
/* ==== FUN_00464470 @ 00464470 ==== 
 * signature: undefined __stdcall FUN_00464470(void)
 * body: 00464470-004644b4
 */

void FUN_00464470(void)

{
  char cVar1;
  
  if (DAT_005094d4 != 0) {
    cVar1 = *(char *)(DAT_005094d4 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_005094d4 + -1));
    }
    else {
      *(char *)(DAT_005094d4 + -1) = cVar1 + -1;
    }
  }
  DAT_005094d4 = 0;
  DAT_005094d8 = 0;
  DAT_005094dc = 0;
  return;
}


