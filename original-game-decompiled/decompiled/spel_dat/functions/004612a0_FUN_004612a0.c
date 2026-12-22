
/* ==== FUN_004612a0 @ 004612a0 ==== 
 * signature: undefined __stdcall FUN_004612a0(void)
 * body: 004612a0-004612e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004612a0(void)

{
  char cVar1;
  
  if (DAT_005094ac != 0) {
    cVar1 = *(char *)(DAT_005094ac + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_005094ac + -1));
    }
    else {
      *(char *)(DAT_005094ac + -1) = cVar1 + -1;
    }
  }
  DAT_005094ac = 0;
  _DAT_005094b0 = 0;
  DAT_005094b4 = 0;
  return;
}


