
/* ==== FUN_00420e80 @ 00420e80 ==== 
 * signature: undefined __stdcall FUN_00420e80(void)
 * body: 00420e80-00420ec4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420e80(void)

{
  char cVar1;
  
  if (DAT_0047757c != 0) {
    cVar1 = *(char *)(DAT_0047757c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(DAT_0047757c + -1));
    }
    else {
      *(char *)(DAT_0047757c + -1) = cVar1 + -1;
    }
  }
  DAT_0047757c = 0;
  _DAT_00477580 = 0;
  DAT_00477584 = 0;
  return;
}


