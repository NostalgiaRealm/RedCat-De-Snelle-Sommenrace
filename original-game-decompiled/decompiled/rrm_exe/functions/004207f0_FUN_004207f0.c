
/* ==== FUN_004207f0 @ 004207f0 ==== 
 * signature: undefined __stdcall FUN_004207f0(void)
 * body: 004207f0-00420834
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004207f0(void)

{
  char cVar1;
  
  if (DAT_0047774c != 0) {
    cVar1 = *(char *)(DAT_0047774c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_0047774c + -1));
    }
    else {
      *(char *)(DAT_0047774c + -1) = cVar1 + -1;
    }
  }
  DAT_0047774c = 0;
  _DAT_00477750 = 0;
  DAT_00477754 = 0;
  return;
}


