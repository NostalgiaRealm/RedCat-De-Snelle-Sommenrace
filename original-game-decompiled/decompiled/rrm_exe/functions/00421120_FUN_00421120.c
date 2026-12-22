
/* ==== FUN_00421120 @ 00421120 ==== 
 * signature: undefined __stdcall FUN_00421120(void)
 * body: 00421120-00421164
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00421120(void)

{
  char cVar1;
  
  if (DAT_0047778c != 0) {
    cVar1 = *(char *)(DAT_0047778c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_0047778c + -1));
    }
    else {
      *(char *)(DAT_0047778c + -1) = cVar1 + -1;
    }
  }
  DAT_0047778c = 0;
  _DAT_00477790 = 0;
  DAT_00477794 = 0;
  return;
}


