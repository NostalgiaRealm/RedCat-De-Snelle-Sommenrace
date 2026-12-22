
/* ==== FUN_0048e590 @ 0048e590 ==== 
 * signature: uint __cdecl FUN_0048e590(uint param_1)
 * body: 0048e590-0048e6a7
 */

uint __cdecl FUN_0048e590(uint param_1)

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
  if (0 < DAT_0054048c) {
    iVar7 = uVar5 * 0x44;
    iVar4 = 0;
    do {
      if ((((uVar6 != uVar5) && (uVar6 != param_1)) &&
          (bVar3 = FUN_0048e1b0(uVar6), CONCAT31(extraout_var,bVar3) == 0)) &&
         (*(int *)(iVar4 + 0x38 + DAT_00540498) < *(int *)(iVar7 + 0x38 + DAT_00540498))) {
        uVar5 = uVar6;
        iVar7 = iVar4;
      }
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0x44;
    } while ((int)uVar6 < DAT_0054048c);
  }
  FUN_00483530((byte *)s_deleting__d_004c8384);
  iVar4 = uVar5 * 0x44;
  piVar1 = *(int **)(iVar4 + 0x28 + DAT_00540498);
  iVar7 = (**(code **)(*piVar1 + 0x48))(piVar1);
  if (iVar7 != 0) {
    FUN_0048db90(iVar7);
    FUN_00483730((byte *)s__s__d____error_releasing_sound_b_004c8348);
  }
  piVar1 = *(int **)(iVar4 + 0x28 + DAT_00540498);
  (**(code **)(*piVar1 + 8))(piVar1);
  *(undefined4 *)(iVar4 + 0x30 + DAT_00540498) = 0;
  uVar6 = 0;
  *(undefined4 *)(iVar4 + 0x38 + DAT_00540498) = 0;
  if (0 < DAT_0054048c) {
    iVar4 = 0;
    iVar7 = DAT_00540498;
    do {
      iVar2 = *(int *)(iVar4 + 0x38 + iVar7);
      if (((iVar2 != 10000) && (uVar6 != uVar5)) && (1 < iVar2)) {
        *(int *)(iVar4 + 0x38 + iVar7) = iVar2 + -1;
        iVar7 = DAT_00540498;
      }
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0x44;
    } while ((int)uVar6 < DAT_0054048c);
  }
  return uVar5;
}


