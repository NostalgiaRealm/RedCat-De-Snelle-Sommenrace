
/* ==== FUN_00489fc0 @ 00489fc0 ==== 
 * signature: undefined4 __stdcall FUN_00489fc0(void)
 * body: 00489fc0-00489fee
 */

undefined4 FUN_00489fc0(void)

{
  int iVar1;
  
  if (DAT_005360f4 == 0) {
    return 0;
  }
  iVar1 = 0;
  if (0 < DAT_004c69bc) {
    do {
      FUN_004899a0(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004c69bc);
  }
  return 0;
}


