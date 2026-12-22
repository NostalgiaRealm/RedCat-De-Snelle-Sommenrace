
/* ==== FUN_0046b190 @ 0046b190 ==== 
 * signature: undefined4 __stdcall FUN_0046b190(void)
 * body: 0046b190-0046b210
 */

undefined4 FUN_0046b190(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_0050b360 != 0) {
    FUN_0046b140();
    iVar4 = 0;
    if (0 < DAT_0050b338) {
      iVar3 = 0;
      iVar2 = DAT_0050b344;
      do {
        if (*(int *)(iVar2 + 0x30 + iVar3) != 0) {
          if (*(int *)(iVar2 + 0x34 + iVar3) == 1) {
            piVar1 = *(int **)(iVar2 + 0x2c + iVar3);
            (**(code **)(*piVar1 + 8))(piVar1);
            iVar2 = DAT_0050b344;
          }
          piVar1 = *(int **)(iVar2 + 0x28 + iVar3);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(DAT_0050b344 + 0x30 + iVar3) = 0;
          *(undefined4 *)(DAT_0050b344 + 0x38 + iVar3) = 0;
          iVar2 = DAT_0050b344;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x44;
      } while (iVar4 < DAT_0050b338);
    }
    return 0;
  }
  return 0;
}


