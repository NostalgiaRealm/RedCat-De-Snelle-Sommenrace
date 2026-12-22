
/* ==== FUN_0046b390 @ 0046b390 ==== 
 * signature: uint __cdecl FUN_0046b390(uint param_1)
 * body: 0046b390-0046b4aa
 */

uint __cdecl FUN_0046b390(uint param_1)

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
  if (0 < DAT_0050b338) {
    iVar4 = uVar5 * 0x44;
    iVar7 = 0;
    do {
      if ((((uVar6 != uVar5) && (uVar6 != param_1)) &&
          (bVar3 = FUN_0046af90(uVar6), CONCAT31(extraout_var,bVar3) == 0)) &&
         (*(int *)(DAT_0050b344 + 0x38 + iVar7) < *(int *)(DAT_0050b344 + 0x38 + iVar4))) {
        iVar4 = iVar7;
        uVar5 = uVar6;
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 0x44;
    } while ((int)uVar6 < DAT_0050b338);
  }
  FUN_00461040(s_deleting__d_0049ccd8);
  iVar7 = uVar5 * 0x44;
  piVar1 = *(int **)(DAT_0050b344 + 0x28 + iVar7);
  iVar4 = (**(code **)(*piVar1 + 0x48))(piVar1);
  if (iVar4 != 0) {
    FUN_0046a930(iVar4);
    FUN_004611f0(s__s__d____error_releasing_sound_b_0049cc9c);
  }
  piVar1 = *(int **)(DAT_0050b344 + 0x28 + iVar7);
  (**(code **)(*piVar1 + 8))(piVar1);
  *(undefined4 *)(DAT_0050b344 + 0x30 + iVar7) = 0;
  uVar6 = 0;
  *(undefined4 *)(DAT_0050b344 + 0x38 + iVar7) = 0;
  if (0 < DAT_0050b338) {
    iVar7 = 0;
    iVar4 = DAT_0050b344;
    do {
      iVar2 = *(int *)(iVar4 + 0x38 + iVar7);
      if (((iVar2 != 10000) && (uVar6 != uVar5)) && (1 < iVar2)) {
        *(int *)(iVar4 + 0x38 + iVar7) = iVar2 + -1;
        iVar4 = DAT_0050b344;
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 0x44;
    } while ((int)uVar6 < DAT_0050b338);
  }
  return uVar5;
}


