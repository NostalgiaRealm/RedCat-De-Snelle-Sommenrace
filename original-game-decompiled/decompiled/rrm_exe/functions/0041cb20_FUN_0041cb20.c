
/* ==== FUN_0041cb20 @ 0041cb20 ==== 
 * signature: undefined __stdcall FUN_0041cb20(void)
 * body: 0041cb20-0041cb78
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041cb20(void)

{
  char cVar1;
  
  if ((DAT_00477428 & 2) == 0) {
    DAT_00477428 = DAT_00477428 | 2;
    if (DAT_0047741c != 0) {
      cVar1 = *(char *)(DAT_0047741c + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0044d596((LPVOID)(DAT_0047741c + -1));
      }
      else {
        *(char *)(DAT_0047741c + -1) = cVar1 + -1;
      }
    }
    DAT_0047741c = 0;
    _DAT_00477420 = 0;
    DAT_00477424 = 0;
  }
  return;
}


