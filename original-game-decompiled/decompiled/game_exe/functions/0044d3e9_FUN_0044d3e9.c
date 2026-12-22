
/* ==== FUN_0044d3e9 @ 0044d3e9 ==== 
 * signature: undefined __stdcall FUN_0044d3e9(void)
 * body: 0044d3e9-0044d5f4
 */

void FUN_0044d3e9(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  
  for (local_8 = 0; iVar2 = FUN_00453b50(0x5054c0), local_8 < iVar2; local_8 = local_8 + 1) {
    uVar1 = FUN_00458570(&DAT_005054c0,local_8);
    if ((CONCAT31(extraout_var,uVar1) != 0) &&
       (iVar2 = FUN_0044e9b0(&DAT_005054c0,local_8), 0 < *(int *)(iVar2 + 0x91))) {
      iVar2 = FUN_0044e9b0(&DAT_005054c0,local_8);
      iVar2 = DAT_00505508 % *(int *)(iVar2 + 0x91);
      DAT_00505508 = DAT_00505508 + 1;
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)FUN_0044e9b0(&DAT_005054c0,local_8);
        iVar2 = FUN_00458610(puVar3);
        if (iVar2 == 2) {
          iVar2 = FUN_0044e9b0(&DAT_005054c0,local_8);
          *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
          iVar2 = FUN_0044e9b0(&DAT_005054c0,local_8);
          piVar4 = (int *)FUN_0044eb30(&DAT_00505800,*(int *)(iVar2 + 4));
          if (*piVar4 == 0) {
            FUN_004611f0(s__s__d____divide_by_zero____00495edc);
          }
          iVar2 = FUN_0044e9b0(&DAT_005054c0,local_8);
          iVar5 = FUN_0044e9b0(&DAT_005054c0,local_8);
          piVar4 = (int *)FUN_0044eb30(&DAT_00505800,*(int *)(iVar5 + 4));
          *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) % *piVar4;
        }
        iVar2 = FUN_0044e9b0(&DAT_005054c0,local_8);
        if (*(int *)(iVar2 + 0x9d) != 0) {
          iVar2 = local_8;
          iVar5 = FUN_0044e9b0(&DAT_005054c0,local_8);
          iVar2 = (**(code **)(iVar5 + 0x9d))(iVar2);
          if (iVar2 != 0) {
            FUN_004611f0(s__s__d____Error_Execute_objectfun_00495f5c);
          }
        }
      }
    }
  }
  return;
}


