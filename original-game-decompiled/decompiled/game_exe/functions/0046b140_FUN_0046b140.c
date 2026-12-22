
/* ==== FUN_0046b140 @ 0046b140 ==== 
 * signature: undefined4 __stdcall FUN_0046b140(void)
 * body: 0046b140-0046b182
 */

undefined4 FUN_0046b140(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0050b360 != 0) {
    iVar1 = 0;
    if (0 < DAT_0050b338) {
      iVar2 = 0;
      do {
        if (*(int *)(DAT_0050b344 + 0x30 + iVar2) != 0) {
          FUN_0046b030(iVar1);
        }
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x44;
      } while (iVar1 < DAT_0050b338);
    }
    return 0;
  }
  return 0;
}


