
/* ==== FUN_0041fd70 @ 0041fd70 ==== 
 * signature: undefined __stdcall FUN_0041fd70(void)
 * body: 0041fd70-0041fdb4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041fd70(void)

{
  char cVar1;
  
  if (DAT_0047756c != 0) {
    cVar1 = *(char *)(DAT_0047756c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_0047756c + -1));
    }
    else {
      *(char *)(DAT_0047756c + -1) = cVar1 + -1;
    }
  }
  DAT_0047756c = 0;
  _DAT_00477570 = 0;
  DAT_00477574 = 0;
  return;
}


