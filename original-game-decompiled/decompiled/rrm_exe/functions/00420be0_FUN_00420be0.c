
/* ==== FUN_00420be0 @ 00420be0 ==== 
 * signature: undefined __stdcall FUN_00420be0(void)
 * body: 00420be0-00420c24
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420be0(void)

{
  char cVar1;
  
  if (DAT_0047754c != 0) {
    cVar1 = *(char *)(DAT_0047754c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_0047754c + -1));
    }
    else {
      *(char *)(DAT_0047754c + -1) = cVar1 + -1;
    }
  }
  DAT_0047754c = 0;
  _DAT_00477550 = 0;
  DAT_00477554 = 0;
  return;
}


