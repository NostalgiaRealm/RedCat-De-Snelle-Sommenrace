
/* ==== FUN_004206a0 @ 004206a0 ==== 
 * signature: undefined __stdcall FUN_004206a0(void)
 * body: 004206a0-004206e4
 */

void FUN_004206a0(void)

{
  char cVar1;
  
  if (DAT_004774bc != 0) {
    cVar1 = *(char *)(DAT_004774bc + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_004774bc + -1));
    }
    else {
      *(char *)(DAT_004774bc + -1) = cVar1 + -1;
    }
  }
  DAT_004774bc = 0;
  DAT_004774c0 = 0;
  DAT_004774c4 = 0;
  return;
}


