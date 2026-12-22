
/* ==== FUN_00467730 @ 00467730 ==== 
 * signature: undefined4 __stdcall FUN_00467730(void)
 * body: 00467730-0046775e
 */

undefined4 FUN_00467730(void)

{
  int iVar1;
  
  if (DAT_0050b064 == 0) {
    return 0;
  }
  iVar1 = 0;
  if (0 < DAT_0049b5f0) {
    do {
      FUN_004670f0(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_0049b5f0);
  }
  return 0;
}


