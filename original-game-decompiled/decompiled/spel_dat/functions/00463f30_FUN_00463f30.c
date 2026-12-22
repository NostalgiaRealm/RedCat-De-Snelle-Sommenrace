
/* ==== FUN_00463f30 @ 00463f30 ==== 
 * signature: undefined __stdcall FUN_00463f30(void)
 * body: 00463f30-00463f74
 */

void FUN_00463f30(void)

{
  char cVar1;
  
  if (DAT_00509504 != 0) {
    cVar1 = *(char *)(DAT_00509504 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_00509504 + -1));
    }
    else {
      *(char *)(DAT_00509504 + -1) = cVar1 + -1;
    }
  }
  DAT_00509504 = 0;
  DAT_00509508 = 0;
  DAT_0050950c = 0;
  return;
}


