
/* ==== FUN_0044d5f5 @ 0044d5f5 ==== 
 * signature: undefined __cdecl FUN_0044d5f5(undefined4 param_1)
 * body: 0044d5f5-0044d862
 */

void __cdecl FUN_0044d5f5(undefined4 param_1)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined3 extraout_var_02;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = -1;
  DAT_0050550c = 0;
  switch(param_1) {
  case 0:
    for (local_10 = 0; iVar2 = FUN_00453b50(0x5054c0), local_10 < iVar2; local_10 = local_10 + 1) {
      uVar1 = FUN_00458570(&DAT_005054c0,local_10);
      if (((CONCAT31(extraout_var,uVar1) != 0) &&
          (iVar2 = FUN_0044e9b0(&DAT_005054c0,local_10), 0 < *(int *)(iVar2 + 0x91))) &&
         (iVar2 = FUN_0044e9b0(&DAT_005054c0,local_10), *(char *)(iVar2 + 0x90) != '\0')) {
        iVar2 = FUN_0044e9b0(&DAT_005054c0,local_10);
        FUN_0044e025(iVar2);
      }
    }
    break;
  case 1:
  case 2:
    FUN_0045d67b();
  case 3:
  case 4:
    for (local_10 = 0; iVar2 = FUN_00453b50(0x5054c0), local_10 < iVar2; local_10 = local_10 + 1) {
      uVar1 = FUN_00458570(&DAT_005054c0,local_10);
      if (((CONCAT31(extraout_var_00,uVar1) != 0) &&
          (iVar2 = FUN_0044e9b0(&DAT_005054c0,local_10), 0 < *(int *)(iVar2 + 0x91))) &&
         (iVar2 = FUN_0044e9b0(&DAT_005054c0,local_10), *(char *)(iVar2 + 0x90) != '\0')) {
        iVar2 = FUN_0044e9b0(&DAT_005054c0,local_10);
        FUN_0044e144(iVar2);
      }
    }
    FUN_0045d731(param_1);
    for (local_c = 0; iVar2 = FUN_00453b50(0x505b80), local_c < iVar2; local_c = local_c + 1) {
      uVar1 = FUN_00458570(&DAT_00505b80,local_c);
      if (CONCAT31(extraout_var_01,uVar1) != 0) {
        piVar3 = (int *)FUN_0044ed70(&DAT_00505b80,local_c);
        iVar2 = *piVar3;
        iVar4 = FUN_0044ed70(&DAT_00505b80,local_c);
        iVar4 = *(int *)(iVar4 + 4);
        iVar5 = FUN_0044ed70(&DAT_00505b80,local_c);
        FUN_0044e380(&DAT_00505848,*(undefined4 **)(iVar5 + 8));
        if (local_8 != iVar4) {
          iVar5 = iVar4;
          puVar6 = (undefined4 *)FUN_0045af80(&DAT_00505b18,DAT_00498040);
          FUN_0044e340((void *)*puVar6,iVar5);
          FUN_0044e450(&DAT_00505848,iVar4);
          local_8 = iVar4;
        }
        uVar1 = FUN_00458570(&DAT_00505b80,local_c);
        if (CONCAT31(extraout_var_02,uVar1) != 0) {
          FUN_00455b71(iVar2);
        }
      }
    }
  }
  FUN_0044e4f0(&DAT_00505848,0);
  return;
}


