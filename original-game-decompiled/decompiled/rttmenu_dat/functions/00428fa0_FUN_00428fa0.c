
/* ==== FUN_00428fa0 @ 00428fa0 ==== 
 * signature: undefined4 __stdcall FUN_00428fa0(void)
 * body: 00428fa0-00428fe2
 */

undefined4 FUN_00428fa0(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00473620 != 0) {
    iVar1 = 0;
    if (0 < DAT_004735f8) {
      iVar2 = 0;
      do {
        if (*(int *)(iVar2 + 0x30 + DAT_00473604) != 0) {
          FUN_00428e90(iVar1);
        }
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x44;
      } while (iVar1 < DAT_004735f8);
    }
    return 0;
  }
  return 0;
}


