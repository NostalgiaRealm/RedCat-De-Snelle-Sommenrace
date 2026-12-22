
/* ==== FUN_00421510 @ 00421510 ==== 
 * signature: undefined __stdcall FUN_00421510(void)
 * body: 00421510-00421554
 */

void FUN_00421510(void)

{
  char cVar1;
  
  if (DAT_0047759c != 0) {
    cVar1 = *(char *)(DAT_0047759c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_0047759c + -1));
    }
    else {
      *(char *)(DAT_0047759c + -1) = cVar1 + -1;
    }
  }
  DAT_0047759c = 0;
  DAT_004775a0 = 0;
  DAT_004775a4 = 0;
  return;
}


