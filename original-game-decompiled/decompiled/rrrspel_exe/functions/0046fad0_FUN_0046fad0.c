
/* ==== FUN_0046fad0 @ 0046fad0 ==== 
 * signature: undefined4 __stdcall FUN_0046fad0(void)
 * body: 0046fad0-0046fb12
 */

undefined4 FUN_0046fad0(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00512cd8 != 0) {
    iVar1 = 0;
    if (0 < DAT_00512cb0) {
      iVar2 = 0;
      do {
        if (*(int *)(DAT_00512cbc + 0x30 + iVar2) != 0) {
          FUN_0046f9c0(iVar1);
        }
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x44;
      } while (iVar1 < DAT_00512cb0);
    }
    return 0;
  }
  return 0;
}


