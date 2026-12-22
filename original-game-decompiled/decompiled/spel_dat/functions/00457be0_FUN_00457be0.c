
/* ==== FUN_00457be0 @ 00457be0 ==== 
 * signature: undefined __stdcall FUN_00457be0(void)
 * body: 00457be0-00457c24
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00457be0(void)

{
  char cVar1;
  
  if (DAT_00509274 != 0) {
    cVar1 = *(char *)(DAT_00509274 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_00509274 + -1));
    }
    else {
      *(char *)(DAT_00509274 + -1) = cVar1 + -1;
    }
  }
  DAT_00509274 = 0;
  _DAT_00509278 = 0;
  DAT_0050927c = 0;
  return;
}


