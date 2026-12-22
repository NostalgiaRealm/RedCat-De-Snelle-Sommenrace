
/* ==== FUN_00420550 @ 00420550 ==== 
 * signature: undefined __stdcall FUN_00420550(void)
 * body: 00420550-00420594
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420550(void)

{
  char cVar1;
  
  if (DAT_004777ec != 0) {
    cVar1 = *(char *)(DAT_004777ec + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_004777ec + -1));
    }
    else {
      *(char *)(DAT_004777ec + -1) = cVar1 + -1;
    }
  }
  DAT_004777ec = 0;
  _DAT_004777f0 = 0;
  DAT_004777f4 = 0;
  return;
}


