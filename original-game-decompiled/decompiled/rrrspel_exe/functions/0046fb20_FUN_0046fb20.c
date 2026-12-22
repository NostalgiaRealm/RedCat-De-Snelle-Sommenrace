
/* ==== FUN_0046fb20 @ 0046fb20 ==== 
 * signature: undefined4 __stdcall FUN_0046fb20(void)
 * body: 0046fb20-0046fba0
 */

undefined4 FUN_0046fb20(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_00512cd8 != 0) {
    FUN_0046fad0();
    iVar4 = 0;
    if (0 < DAT_00512cb0) {
      iVar3 = 0;
      iVar2 = DAT_00512cbc;
      do {
        if (*(int *)(iVar2 + 0x30 + iVar3) != 0) {
          if (*(int *)(iVar2 + 0x34 + iVar3) == 1) {
            piVar1 = *(int **)(iVar2 + 0x2c + iVar3);
            (**(code **)(*piVar1 + 8))(piVar1);
            iVar2 = DAT_00512cbc;
          }
          piVar1 = *(int **)(iVar2 + 0x28 + iVar3);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(DAT_00512cbc + 0x30 + iVar3) = 0;
          *(undefined4 *)(DAT_00512cbc + 0x38 + iVar3) = 0;
          iVar2 = DAT_00512cbc;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x44;
      } while (iVar4 < DAT_00512cb0);
    }
    return 0;
  }
  return 0;
}


