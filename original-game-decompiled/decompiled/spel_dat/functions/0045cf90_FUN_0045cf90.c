
/* ==== FUN_0045cf90 @ 0045cf90 ==== 
 * signature: undefined __stdcall FUN_0045cf90(void)
 * body: 0045cf90-0045cfd4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045cf90(void)

{
  char cVar1;
  
  if (DAT_0050934c != 0) {
    cVar1 = *(char *)(DAT_0050934c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(DAT_0050934c + -1));
    }
    else {
      *(char *)(DAT_0050934c + -1) = cVar1 + -1;
    }
  }
  DAT_0050934c = 0;
  _DAT_00509350 = 0;
  DAT_00509354 = 0;
  return;
}


