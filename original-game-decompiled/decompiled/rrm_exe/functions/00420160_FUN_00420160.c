
/* ==== FUN_00420160 @ 00420160 ==== 
 * signature: undefined __stdcall FUN_00420160(void)
 * body: 00420160-004201a4
 */

void FUN_00420160(void)

{
  char cVar1;
  
  if (DAT_0047746c != 0) {
    cVar1 = *(char *)(DAT_0047746c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_0047746c + -1));
    }
    else {
      *(char *)(DAT_0047746c + -1) = cVar1 + -1;
    }
  }
  DAT_0047746c = 0;
  DAT_00477470 = 0;
  DAT_00477474 = 0;
  return;
}


