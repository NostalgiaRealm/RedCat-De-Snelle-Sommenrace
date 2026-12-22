
/* ==== FUN_00420fd0 @ 00420fd0 ==== 
 * signature: undefined __stdcall FUN_00420fd0(void)
 * body: 00420fd0-00421014
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420fd0(void)

{
  char cVar1;
  
  if (DAT_0047750c != 0) {
    cVar1 = *(char *)(DAT_0047750c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_0047750c + -1));
    }
    else {
      *(char *)(DAT_0047750c + -1) = cVar1 + -1;
    }
  }
  DAT_0047750c = 0;
  _DAT_00477510 = 0;
  DAT_00477514 = 0;
  return;
}


