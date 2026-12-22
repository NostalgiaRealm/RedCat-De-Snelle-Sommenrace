
/* ==== FUN_004601b0 @ 004601b0 ==== 
 * signature: undefined __stdcall FUN_004601b0(void)
 * body: 004601b0-004601f4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004601b0(void)

{
  char cVar1;
  
  if (DAT_00509454 != 0) {
    cVar1 = *(char *)(DAT_00509454 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_00509454 + -1));
    }
    else {
      *(char *)(DAT_00509454 + -1) = cVar1 + -1;
    }
  }
  DAT_00509454 = 0;
  _DAT_00509458 = 0;
  DAT_0050945c = 0;
  return;
}


