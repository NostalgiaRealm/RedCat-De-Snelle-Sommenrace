
/* ==== FUN_00420d30 @ 00420d30 ==== 
 * signature: undefined __stdcall FUN_00420d30(void)
 * body: 00420d30-00420d74
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420d30(void)

{
  char cVar1;
  
  if (DAT_0047773c != 0) {
    cVar1 = *(char *)(DAT_0047773c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_0047773c + -1));
    }
    else {
      *(char *)(DAT_0047773c + -1) = cVar1 + -1;
    }
  }
  DAT_0047773c = 0;
  _DAT_00477740 = 0;
  DAT_00477744 = 0;
  return;
}


