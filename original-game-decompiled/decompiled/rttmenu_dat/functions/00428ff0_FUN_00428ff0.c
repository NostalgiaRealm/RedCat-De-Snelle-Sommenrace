
/* ==== FUN_00428ff0 @ 00428ff0 ==== 
 * signature: undefined4 __stdcall FUN_00428ff0(void)
 * body: 00428ff0-0042906a
 */

undefined4 FUN_00428ff0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_00473620 != 0) {
    FUN_00428fa0();
    iVar4 = 0;
    if (0 < DAT_004735f8) {
      iVar3 = 0;
      iVar2 = DAT_00473604;
      do {
        if (*(int *)(iVar3 + 0x30 + iVar2) != 0) {
          if (*(int *)(iVar3 + 0x34 + iVar2) == 1) {
            piVar1 = *(int **)(iVar3 + 0x2c + iVar2);
            (**(code **)(*piVar1 + 8))(piVar1);
            iVar2 = DAT_00473604;
          }
          piVar1 = *(int **)(iVar3 + 0x28 + iVar2);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(iVar3 + 0x30 + DAT_00473604) = 0;
          *(undefined4 *)(iVar3 + 0x38 + DAT_00473604) = 0;
          iVar2 = DAT_00473604;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x44;
      } while (iVar4 < DAT_004735f8);
    }
    return 0;
  }
  return 0;
}


