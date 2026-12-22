
/* ==== FUN_0040ada0 @ 0040ada0 ==== 
 * signature: undefined __stdcall FUN_0040ada0(void)
 * body: 0040ada0-0040ade4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ada0(void)

{
  char cVar1;
  
  if (DAT_00476194 != 0) {
    cVar1 = *(char *)(DAT_00476194 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_00476194 + -1));
    }
    else {
      *(char *)(DAT_00476194 + -1) = cVar1 + -1;
    }
  }
  DAT_00476194 = 0;
  _DAT_00476198 = 0;
  _DAT_0047619c = 0;
  return;
}


