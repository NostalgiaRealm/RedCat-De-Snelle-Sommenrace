
/* ==== FUN_00420010 @ 00420010 ==== 
 * signature: undefined __stdcall FUN_00420010(void)
 * body: 00420010-00420054
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420010(void)

{
  char cVar1;
  
  if (DAT_0047758c != 0) {
    cVar1 = *(char *)(DAT_0047758c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_0047758c + -1));
    }
    else {
      *(char *)(DAT_0047758c + -1) = cVar1 + -1;
    }
  }
  DAT_0047758c = 0;
  _DAT_00477590 = 0;
  DAT_00477594 = 0;
  return;
}


