
/* ==== FUN_0045289c @ 0045289c ==== 
 * signature: undefined4 __stdcall FUN_0045289c(void)
 * body: 0045289c-00452968
 */

undefined4 FUN_0045289c(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  int local_8;
  
  for (local_8 = 0; iVar2 = FUN_00453b50(0x505708), local_8 < iVar2; local_8 = local_8 + 1) {
    uVar1 = FUN_00458570(&DAT_00505708,local_8);
    if ((CONCAT31(extraout_var,uVar1) != 0) &&
       (iVar2 = FUN_0044ebf0(&DAT_00505708,local_8), *(int *)(iVar2 + 8) != 0)) {
      iVar2 = FUN_0044ebf0(&DAT_00505708,local_8);
      iVar2 = (**(code **)(**(int **)(iVar2 + 8) + 0x60))(*(int **)(iVar2 + 8));
      if (iVar2 != 0) {
        iVar2 = FUN_0044ebf0(&DAT_00505708,local_8);
        (**(code **)(**(int **)(iVar2 + 8) + 0x6c))(*(int **)(iVar2 + 8));
        FUN_004537cc(local_8);
      }
    }
  }
  return 0xffffffff;
}


