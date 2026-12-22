
/* ==== FUN_004213c0 @ 004213c0 ==== 
 * signature: undefined __stdcall FUN_004213c0(void)
 * body: 004213c0-00421404
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004213c0(void)

{
  char cVar1;
  
  if (DAT_0047751c != 0) {
    cVar1 = *(char *)(DAT_0047751c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_0047751c + -1));
    }
    else {
      *(char *)(DAT_0047751c + -1) = cVar1 + -1;
    }
  }
  DAT_0047751c = 0;
  _DAT_00477520 = 0;
  DAT_00477524 = 0;
  return;
}


