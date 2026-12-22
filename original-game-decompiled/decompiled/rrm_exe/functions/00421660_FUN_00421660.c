
/* ==== FUN_00421660 @ 00421660 ==== 
 * signature: undefined __stdcall FUN_00421660(void)
 * body: 00421660-004216a4
 */

void FUN_00421660(void)

{
  char cVar1;
  
  if (DAT_004774ac != 0) {
    cVar1 = *(char *)(DAT_004774ac + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_004774ac + -1));
    }
    else {
      *(char *)(DAT_004774ac + -1) = cVar1 + -1;
    }
  }
  DAT_004774ac = 0;
  DAT_004774b0 = 0;
  DAT_004774b4 = 0;
  return;
}


