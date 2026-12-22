
/* ==== FUN_0041c9c0 @ 0041c9c0 ==== 
 * signature: undefined __stdcall FUN_0041c9c0(void)
 * body: 0041c9c0-0041ca18
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041c9c0(void)

{
  char cVar1;
  
  if ((DAT_00477428 & 1) == 0) {
    DAT_00477428 = DAT_00477428 | 1;
    if (DAT_0047740c != 0) {
      cVar1 = *(char *)(DAT_0047740c + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0044d596((LPVOID)(DAT_0047740c + -1));
      }
      else {
        *(char *)(DAT_0047740c + -1) = cVar1 + -1;
      }
    }
    DAT_0047740c = 0;
    _DAT_00477410 = 0;
    DAT_00477414 = 0;
  }
  return;
}


