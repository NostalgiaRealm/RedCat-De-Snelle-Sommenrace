
/* ==== FUN_00464080 @ 00464080 ==== 
 * signature: undefined __stdcall FUN_00464080(void)
 * body: 00464080-004640c4
 */

void FUN_00464080(void)

{
  char cVar1;
  
  if (DAT_00509514 != 0) {
    cVar1 = *(char *)(DAT_00509514 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_00509514 + -1));
    }
    else {
      *(char *)(DAT_00509514 + -1) = cVar1 + -1;
    }
  }
  DAT_00509514 = 0;
  DAT_00509518 = 0;
  DAT_0050951c = 0;
  return;
}


