
/* ==== FUN_00464320 @ 00464320 ==== 
 * signature: undefined __stdcall FUN_00464320(void)
 * body: 00464320-00464364
 */

void FUN_00464320(void)

{
  char cVar1;
  
  if (DAT_00509524 != 0) {
    cVar1 = *(char *)(DAT_00509524 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_00509524 + -1));
    }
    else {
      *(char *)(DAT_00509524 + -1) = cVar1 + -1;
    }
  }
  DAT_00509524 = 0;
  DAT_00509528 = 0;
  DAT_0050952c = 0;
  return;
}


