
/* ==== FUN_0040ad50 @ 0040ad50 ==== 
 * signature: undefined __stdcall FUN_0040ad50(void)
 * body: 0040ad50-0040ad94
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ad50(void)

{
  char cVar1;
  
  if (DAT_004761a4 != 0) {
    cVar1 = *(char *)(DAT_004761a4 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_004761a4 + -1));
    }
    else {
      *(char *)(DAT_004761a4 + -1) = cVar1 + -1;
    }
  }
  DAT_004761a4 = 0;
  _DAT_004761a8 = 0;
  _DAT_004761ac = 0;
  return;
}


