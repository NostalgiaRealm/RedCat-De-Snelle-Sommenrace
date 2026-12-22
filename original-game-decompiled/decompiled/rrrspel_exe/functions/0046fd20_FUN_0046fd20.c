
/* ==== FUN_0046fd20 @ 0046fd20 ==== 
 * signature: uint __cdecl FUN_0046fd20(uint param_1)
 * body: 0046fd20-0046fe3a
 */

uint __cdecl FUN_0046fd20(uint param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar5 = (uint)(param_1 == 0);
  uVar6 = 0;
  if (0 < DAT_00512cb0) {
    iVar4 = uVar5 * 0x44;
    iVar7 = 0;
    do {
      if ((((uVar6 != uVar5) && (uVar6 != param_1)) &&
          (bVar3 = FUN_0046f920(uVar6), CONCAT31(extraout_var,bVar3) == 0)) &&
         (*(int *)(DAT_00512cbc + 0x38 + iVar7) < *(int *)(DAT_00512cbc + 0x38 + iVar4))) {
        iVar4 = iVar7;
        uVar5 = uVar6;
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 0x44;
    } while ((int)uVar6 < DAT_00512cb0);
  }
  FUN_004659d0(s_deleting__d_004a4390);
  iVar7 = uVar5 * 0x44;
  piVar1 = *(int **)(DAT_00512cbc + 0x28 + iVar7);
  iVar4 = (**(code **)(*piVar1 + 0x48))(piVar1);
  if (iVar4 != 0) {
    FUN_0046f2c0(iVar4);
    FUN_00465b80(s__s__d____error_releasing_sound_b_004a4354);
  }
  piVar1 = *(int **)(DAT_00512cbc + 0x28 + iVar7);
  (**(code **)(*piVar1 + 8))(piVar1);
  *(undefined4 *)(DAT_00512cbc + 0x30 + iVar7) = 0;
  uVar6 = 0;
  *(undefined4 *)(DAT_00512cbc + 0x38 + iVar7) = 0;
  if (0 < DAT_00512cb0) {
    iVar7 = 0;
    iVar4 = DAT_00512cbc;
    do {
      iVar2 = *(int *)(iVar4 + 0x38 + iVar7);
      if (((iVar2 != 10000) && (uVar6 != uVar5)) && (1 < iVar2)) {
        *(int *)(iVar4 + 0x38 + iVar7) = iVar2 + -1;
        iVar4 = DAT_00512cbc;
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 0x44;
    } while ((int)uVar6 < DAT_00512cb0);
  }
  return uVar5;
}


