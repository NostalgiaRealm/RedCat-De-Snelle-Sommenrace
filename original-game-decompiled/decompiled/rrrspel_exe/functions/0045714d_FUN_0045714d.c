
/* ==== FUN_0045714d @ 0045714d ==== 
 * signature: undefined4 __stdcall FUN_0045714d(void)
 * body: 0045714d-00457219
 */

undefined4 FUN_0045714d(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  int local_8;
  
  for (local_8 = 0; iVar2 = FUN_00459360(0x50d070), local_8 < iVar2; local_8 = local_8 + 1) {
    uVar1 = FUN_00465580(&DAT_0050d070,local_8);
    if ((CONCAT31(extraout_var,uVar1) != 0) &&
       (iVar2 = FUN_004533a0(&DAT_0050d070,local_8), *(int *)(iVar2 + 8) != 0)) {
      iVar2 = FUN_004533a0(&DAT_0050d070,local_8);
      iVar2 = (**(code **)(**(int **)(iVar2 + 8) + 0x60))(*(int **)(iVar2 + 8));
      if (iVar2 != 0) {
        iVar2 = FUN_004533a0(&DAT_0050d070,local_8);
        (**(code **)(**(int **)(iVar2 + 8) + 0x6c))(*(int **)(iVar2 + 8));
        FUN_0045817e(local_8);
      }
    }
  }
  return 0xffffffff;
}


