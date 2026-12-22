
/* ==== FUN_0041fec0 @ 0041fec0 ==== 
 * signature: undefined __stdcall FUN_0041fec0(void)
 * body: 0041fec0-0041ff04
 */

void FUN_0041fec0(void)

{
  char cVar1;
  
  if (DAT_004774fc != 0) {
    cVar1 = *(char *)(DAT_004774fc + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_004774fc + -1));
    }
    else {
      *(char *)(DAT_004774fc + -1) = cVar1 + -1;
    }
  }
  DAT_004774fc = 0;
  DAT_00477500 = 0;
  DAT_00477504 = 0;
  return;
}


