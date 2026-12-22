
/* ==== FUN_00456190 @ 00456190 ==== 
 * signature: undefined __stdcall FUN_00456190(void)
 * body: 00456190-004561d4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00456190(void)

{
  char cVar1;
  
  if (DAT_0050924c != 0) {
    cVar1 = *(char *)(DAT_0050924c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_0050924c + -1));
    }
    else {
      *(char *)(DAT_0050924c + -1) = cVar1 + -1;
    }
  }
  DAT_0050924c = 0;
  _DAT_00509250 = 0;
  DAT_00509254 = 0;
  return;
}


