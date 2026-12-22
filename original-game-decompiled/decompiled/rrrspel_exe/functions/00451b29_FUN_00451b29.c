
/* ==== FUN_00451b29 @ 00451b29 ==== 
 * signature: undefined __stdcall FUN_00451b29(void)
 * body: 00451b29-00451d34
 */

void FUN_00451b29(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  
  for (local_8 = 0; iVar2 = FUN_00459360(0x50ce28), local_8 < iVar2; local_8 = local_8 + 1) {
    uVar1 = FUN_00465580(&DAT_0050ce28,local_8);
    if ((CONCAT31(extraout_var,uVar1) != 0) &&
       (iVar2 = FUN_00453160(&DAT_0050ce28,local_8), 0 < *(int *)(iVar2 + 0x91))) {
      iVar2 = FUN_00453160(&DAT_0050ce28,local_8);
      iVar2 = DAT_0050ce70 % *(int *)(iVar2 + 0x91);
      DAT_0050ce70 = DAT_0050ce70 + 1;
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)FUN_00453160(&DAT_0050ce28,local_8);
        iVar2 = FUN_0045d100(puVar3);
        if (iVar2 == 2) {
          iVar2 = FUN_00453160(&DAT_0050ce28,local_8);
          *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
          iVar2 = FUN_00453160(&DAT_0050ce28,local_8);
          piVar4 = (int *)FUN_004532e0(&DAT_0050d178,*(int *)(iVar2 + 4));
          if (*piVar4 == 0) {
            FUN_00465b80(s__s__d____divide_by_zero____0049d4fc);
          }
          iVar2 = FUN_00453160(&DAT_0050ce28,local_8);
          iVar5 = FUN_00453160(&DAT_0050ce28,local_8);
          piVar4 = (int *)FUN_004532e0(&DAT_0050d178,*(int *)(iVar5 + 4));
          *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) % *piVar4;
        }
        iVar2 = FUN_00453160(&DAT_0050ce28,local_8);
        if (*(int *)(iVar2 + 0x9d) != 0) {
          iVar2 = local_8;
          iVar5 = FUN_00453160(&DAT_0050ce28,local_8);
          iVar2 = (**(code **)(iVar5 + 0x9d))(iVar2);
          if (iVar2 != 0) {
            FUN_00465b80(s__s__d____Error_Execute_objectfun_0049d57c);
          }
        }
      }
    }
  }
  return;
}


