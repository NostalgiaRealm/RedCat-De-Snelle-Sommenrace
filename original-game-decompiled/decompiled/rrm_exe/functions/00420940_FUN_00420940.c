
/* ==== FUN_00420940 @ 00420940 ==== 
 * signature: undefined __stdcall FUN_00420940(void)
 * body: 00420940-00420984
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420940(void)

{
  char cVar1;
  
  if (DAT_0047779c != 0) {
    cVar1 = *(char *)(DAT_0047779c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_0047779c + -1));
    }
    else {
      *(char *)(DAT_0047779c + -1) = cVar1 + -1;
    }
  }
  DAT_0047779c = 0;
  _DAT_004777a0 = 0;
  DAT_004777a4 = 0;
  return;
}


