
/* ==== FUN_00420400 @ 00420400 ==== 
 * signature: undefined __stdcall FUN_00420400(void)
 * body: 00420400-00420444
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420400(void)

{
  char cVar1;
  
  if (DAT_004777fc != 0) {
    cVar1 = *(char *)(DAT_004777fc + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_004777fc + -1));
    }
    else {
      *(char *)(DAT_004777fc + -1) = cVar1 + -1;
    }
  }
  DAT_004777fc = 0;
  _DAT_00477800 = 0;
  DAT_00477804 = 0;
  return;
}


