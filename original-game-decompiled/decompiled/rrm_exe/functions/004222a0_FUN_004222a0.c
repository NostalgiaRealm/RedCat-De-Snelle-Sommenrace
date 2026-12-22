
/* ==== FUN_004222a0 @ 004222a0 ==== 
 * signature: undefined __stdcall FUN_004222a0(void)
 * body: 004222a0-004222e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004222a0(void)

{
  char cVar1;
  
  if (DAT_0047755c != 0) {
    cVar1 = *(char *)(DAT_0047755c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_0047755c + -1));
    }
    else {
      *(char *)(DAT_0047755c + -1) = cVar1 + -1;
    }
  }
  DAT_0047755c = 0;
  _DAT_00477560 = 0;
  DAT_00477564 = 0;
  return;
}


