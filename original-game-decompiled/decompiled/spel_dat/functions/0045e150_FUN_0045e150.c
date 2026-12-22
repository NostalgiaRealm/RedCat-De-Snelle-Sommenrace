
/* ==== FUN_0045e150 @ 0045e150 ==== 
 * signature: undefined __stdcall FUN_0045e150(void)
 * body: 0045e150-0045e194
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045e150(void)

{
  char cVar1;
  
  if (DAT_0050938c != 0) {
    cVar1 = *(char *)(DAT_0050938c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_0050938c + -1));
    }
    else {
      *(char *)(DAT_0050938c + -1) = cVar1 + -1;
    }
  }
  DAT_0050938c = 0;
  _DAT_00509390 = 0;
  DAT_00509394 = 0;
  return;
}


