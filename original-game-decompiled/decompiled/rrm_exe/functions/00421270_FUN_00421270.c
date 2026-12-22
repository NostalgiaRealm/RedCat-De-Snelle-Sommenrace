
/* ==== FUN_00421270 @ 00421270 ==== 
 * signature: undefined __stdcall FUN_00421270(void)
 * body: 00421270-004212b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00421270(void)

{
  char cVar1;
  
  if (DAT_0047745c != 0) {
    cVar1 = *(char *)(DAT_0047745c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_0047745c + -1));
    }
    else {
      *(char *)(DAT_0047745c + -1) = cVar1 + -1;
    }
  }
  DAT_0047745c = 0;
  _DAT_00477460 = 0;
  DAT_00477464 = 0;
  return;
}


