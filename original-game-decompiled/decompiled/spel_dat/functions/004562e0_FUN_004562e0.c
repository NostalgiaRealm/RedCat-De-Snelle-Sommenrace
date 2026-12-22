
/* ==== FUN_004562e0 @ 004562e0 ==== 
 * signature: undefined __stdcall FUN_004562e0(void)
 * body: 004562e0-00456324
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004562e0(void)

{
  char cVar1;
  
  if (DAT_0050925c != 0) {
    cVar1 = *(char *)(DAT_0050925c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_0050925c + -1));
    }
    else {
      *(char *)(DAT_0050925c + -1) = cVar1 + -1;
    }
  }
  DAT_0050925c = 0;
  _DAT_00509260 = 0;
  DAT_00509264 = 0;
  return;
}


