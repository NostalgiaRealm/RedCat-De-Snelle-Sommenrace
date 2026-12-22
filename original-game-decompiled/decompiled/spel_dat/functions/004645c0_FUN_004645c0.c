
/* ==== FUN_004645c0 @ 004645c0 ==== 
 * signature: undefined __stdcall FUN_004645c0(void)
 * body: 004645c0-00464604
 */

void FUN_004645c0(void)

{
  char cVar1;
  
  if (DAT_005094f4 != 0) {
    cVar1 = *(char *)(DAT_005094f4 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_005094f4 + -1));
    }
    else {
      *(char *)(DAT_005094f4 + -1) = cVar1 + -1;
    }
  }
  DAT_005094f4 = 0;
  DAT_005094f8 = 0;
  DAT_005094fc = 0;
  return;
}


