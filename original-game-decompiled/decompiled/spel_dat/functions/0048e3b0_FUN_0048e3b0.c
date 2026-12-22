
/* ==== FUN_0048e3b0 @ 0048e3b0 ==== 
 * signature: undefined4 __stdcall FUN_0048e3b0(void)
 * body: 0048e3b0-0048e42a
 */

undefined4 FUN_0048e3b0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_005404b4 != 0) {
    FUN_0048e360();
    iVar4 = 0;
    if (0 < DAT_0054048c) {
      iVar3 = 0;
      iVar2 = DAT_00540498;
      do {
        if (*(int *)(iVar3 + 0x30 + iVar2) != 0) {
          if (*(int *)(iVar3 + 0x34 + iVar2) == 1) {
            piVar1 = *(int **)(iVar3 + 0x2c + iVar2);
            (**(code **)(*piVar1 + 8))(piVar1);
            iVar2 = DAT_00540498;
          }
          piVar1 = *(int **)(iVar3 + 0x28 + iVar2);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(iVar3 + 0x30 + DAT_00540498) = 0;
          *(undefined4 *)(iVar3 + 0x38 + DAT_00540498) = 0;
          iVar2 = DAT_00540498;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x44;
      } while (iVar4 < DAT_0054048c);
    }
    return 0;
  }
  return 0;
}


