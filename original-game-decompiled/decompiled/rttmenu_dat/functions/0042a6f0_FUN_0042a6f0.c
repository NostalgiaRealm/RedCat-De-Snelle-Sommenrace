
/* ==== FUN_0042a6f0 @ 0042a6f0 ==== 
 * signature: undefined4 __stdcall FUN_0042a6f0(void)
 * body: 0042a6f0-0042a71e
 */

undefined4 FUN_0042a6f0(void)

{
  int iVar1;
  
  if (DAT_00473654 == 0) {
    return 0;
  }
  iVar1 = 0;
  if (0 < DAT_004660bc) {
    do {
      FUN_0042a0d0(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004660bc);
  }
  return 0;
}


