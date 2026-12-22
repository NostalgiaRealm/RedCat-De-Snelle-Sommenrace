
/* ==== FUN_00451d35 @ 00451d35 ==== 
 * signature: undefined __cdecl FUN_00451d35(undefined4 param_1)
 * body: 00451d35-00451fa2
 */

void __cdecl FUN_00451d35(undefined4 param_1)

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
  DAT_0050ce74 = 0;
  switch(param_1) {
  case 0:
    for (local_10 = 0; iVar2 = FUN_00459360(0x50ce28), local_10 < iVar2; local_10 = local_10 + 1) {
      uVar1 = FUN_00465580(&DAT_0050ce28,local_10);
      if (((CONCAT31(extraout_var,uVar1) != 0) &&
          (iVar2 = FUN_00453160(&DAT_0050ce28,local_10), 0 < *(int *)(iVar2 + 0x91))) &&
         (iVar2 = FUN_00453160(&DAT_0050ce28,local_10), *(char *)(iVar2 + 0x90) != '\0')) {
        iVar2 = FUN_00453160(&DAT_0050ce28,local_10);
        FUN_00452765(iVar2);
      }
    }
    break;
  case 1:
  case 2:
    FUN_00461ffb();
  case 3:
  case 4:
    for (local_10 = 0; iVar2 = FUN_00459360(0x50ce28), local_10 < iVar2; local_10 = local_10 + 1) {
      uVar1 = FUN_00465580(&DAT_0050ce28,local_10);
      if (((CONCAT31(extraout_var_00,uVar1) != 0) &&
          (iVar2 = FUN_00453160(&DAT_0050ce28,local_10), 0 < *(int *)(iVar2 + 0x91))) &&
         (iVar2 = FUN_00453160(&DAT_0050ce28,local_10), *(char *)(iVar2 + 0x90) != '\0')) {
        iVar2 = FUN_00453160(&DAT_0050ce28,local_10);
        FUN_00452884(iVar2);
      }
    }
    FUN_004620b1(param_1);
    for (local_c = 0; iVar2 = FUN_00459360(0x50d4f8), local_c < iVar2; local_c = local_c + 1) {
      uVar1 = FUN_00465580(&DAT_0050d4f8,local_c);
      if (CONCAT31(extraout_var_01,uVar1) != 0) {
        piVar3 = (int *)FUN_00453520(&DAT_0050d4f8,local_c);
        iVar2 = *piVar3;
        iVar4 = FUN_00453520(&DAT_0050d4f8,local_c);
        iVar4 = *(int *)(iVar4 + 4);
        iVar5 = FUN_00453520(&DAT_0050d4f8,local_c);
        FUN_00452ac0(&DAT_0050d1c0,*(undefined4 **)(iVar5 + 8));
        if (local_8 != iVar4) {
          iVar5 = iVar4;
          puVar6 = (undefined4 *)FUN_004658f0(&DAT_0050d490,DAT_0049f6f8);
          FUN_00452a80((void *)*puVar6,iVar5);
          FUN_00452b90(&DAT_0050d1c0,iVar4);
          local_8 = iVar4;
        }
        uVar1 = FUN_00465580(&DAT_0050d4f8,local_c);
        if (CONCAT31(extraout_var_02,uVar1) != 0) {
          FUN_0045a6c1(iVar2);
        }
      }
    }
  }
  FUN_00452c30(&DAT_0050d1c0,0);
  return;
}


