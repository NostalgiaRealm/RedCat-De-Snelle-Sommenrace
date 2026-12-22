
/* ==== FUN_0041d170 @ 0041d170 ==== 
 * signature: undefined __stdcall FUN_0041d170(void)
 * body: 0041d170-0041d1b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041d170(void)

{
  char cVar1;
  
  if (DAT_00477434 != 0) {
    cVar1 = *(char *)(DAT_00477434 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_00477434 + -1));
    }
    else {
      *(char *)(DAT_00477434 + -1) = cVar1 + -1;
    }
  }
  DAT_00477434 = 0;
  _DAT_00477438 = 0;
  DAT_0047743c = 0;
  return;
}


