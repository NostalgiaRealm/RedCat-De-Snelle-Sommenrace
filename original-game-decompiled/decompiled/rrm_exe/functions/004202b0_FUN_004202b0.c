
/* ==== FUN_004202b0 @ 004202b0 ==== 
 * signature: undefined __stdcall FUN_004202b0(void)
 * body: 004202b0-004202f4
 */

void FUN_004202b0(void)

{
  char cVar1;
  
  if (DAT_0047753c != 0) {
    cVar1 = *(char *)(DAT_0047753c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_0047753c + -1));
    }
    else {
      *(char *)(DAT_0047753c + -1) = cVar1 + -1;
    }
  }
  DAT_0047753c = 0;
  DAT_00477540 = 0;
  DAT_00477544 = 0;
  return;
}


