
/* ==== FUN_00429140 @ 00429140 ==== 
 * signature: uint __cdecl FUN_00429140(uint param_1)
 * body: 00429140-00429257
 */

uint __cdecl FUN_00429140(uint param_1)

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
  if (0 < DAT_004735f8) {
    iVar7 = uVar5 * 0x44;
    iVar4 = 0;
    do {
      if ((((uVar6 != uVar5) && (uVar6 != param_1)) &&
          (bVar3 = FUN_00428df0(uVar6), CONCAT31(extraout_var,bVar3) == 0)) &&
         (*(int *)(iVar4 + 0x38 + DAT_00473604) < *(int *)(iVar7 + 0x38 + DAT_00473604))) {
        uVar5 = uVar6;
        iVar7 = iVar4;
      }
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0x44;
    } while ((int)uVar6 < DAT_004735f8);
  }
  FUN_00423b10((byte *)s_deleting__d_00465c68);
  iVar4 = uVar5 * 0x44;
  piVar1 = *(int **)(iVar4 + 0x28 + DAT_00473604);
  iVar7 = (**(code **)(*piVar1 + 0x48))(piVar1);
  if (iVar7 != 0) {
    FUN_004287d0(iVar7);
    FUN_00423d00((byte *)s__s__d____error_releasing_sound_b_00465c2c);
  }
  piVar1 = *(int **)(iVar4 + 0x28 + DAT_00473604);
  (**(code **)(*piVar1 + 8))(piVar1);
  *(undefined4 *)(iVar4 + 0x30 + DAT_00473604) = 0;
  uVar6 = 0;
  *(undefined4 *)(iVar4 + 0x38 + DAT_00473604) = 0;
  if (0 < DAT_004735f8) {
    iVar4 = 0;
    iVar7 = DAT_00473604;
    do {
      iVar2 = *(int *)(iVar4 + 0x38 + iVar7);
      if (((iVar2 != 10000) && (uVar6 != uVar5)) && (1 < iVar2)) {
        *(int *)(iVar4 + 0x38 + iVar7) = iVar2 + -1;
        iVar7 = DAT_00473604;
      }
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0x44;
    } while ((int)uVar6 < DAT_004735f8);
  }
  return uVar5;
}


