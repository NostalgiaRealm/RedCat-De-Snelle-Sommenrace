
/* ==== FUN_00425c91 @ 00425c91 ==== 
 * signature: undefined __stdcall FUN_00425c91(void)
 * body: 00425c91-00425c9f
 */

void FUN_00425c91(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar3 = DAT_004f20f0;
  iVar2 = *(int *)(DAT_00530b40 + DAT_004c3e18 * 4);
  *(int *)(iVar2 + 0x60) = DAT_004f20f0;
  uVar7 = *(undefined4 *)(DAT_00530730 + iVar3 * 0x48);
  *(undefined4 *)(iVar2 + 0x58) = 1;
  *(undefined4 *)(iVar2 + 0x48) = uVar7;
  if (*(int *)(iVar2 + 0x5c) == 1) {
    *(undefined4 *)(iVar2 + 0x58) = 0;
    (**(code **)(**(int **)(iVar2 + 0x54) + 0xc))(*(int **)(iVar2 + 0x54),iVar2);
  }
  if (DAT_00530b04 != DAT_004f20f0) {
    DAT_00530b04 = DAT_004f20f0;
    iVar2 = (**(code **)(*DAT_00530acc + 0x5c))
                      (DAT_00530acc,1,*(undefined4 *)(DAT_00530730 + DAT_004f20f0 * 0x48));
    if (iVar2 != 0) {
      FUN_0047e280(iVar2);
      FUN_00483730((byte *)s__s__d_____TEXTURE__error_setting_004ade60);
    }
  }
  iVar2 = 0;
  do {
    iVar3 = FUN_00425520(iVar2);
    if (*(int *)(&DAT_004f2228 + iVar3 * 0x134) != 0) {
      FUN_00425580(iVar2);
      iVar3 = FUN_00425520(iVar2);
      puVar5 = (undefined4 *)(&DAT_004f20f8 + iVar3 * 0x134);
      puVar6 = &DAT_00530a8c;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      iVar3 = (**(code **)(*DAT_00530acc + 0x68))(DAT_00530acc,1,&DAT_00530a8c);
      if (iVar3 != 0) {
        FUN_0047e280(iVar3);
        FUN_00483730((byte *)s__s__d_____FOG__error_setting_tra_004aa924);
      }
      piVar1 = DAT_00530acc;
      uVar8 = 1;
      uVar7 = 6;
      iVar3 = *DAT_00530acc;
      iVar4 = FUN_00425520(iVar2);
      iVar3 = (**(code **)(iVar3 + 0x74))(piVar1,4,2,&DAT_004f2138 + iVar4 * 0x134,uVar7,uVar8);
      if (iVar3 != 0) {
        FUN_00483730((byte *)s__s___d__DramPrimitive_error_004af9d4);
      }
      iVar3 = FUN_00425520(iVar2);
      *(int *)(&DAT_004f221c + iVar3 * 0x134) = *(int *)(&DAT_004f221c + iVar3 * 0x134) + 1;
      iVar4 = FUN_00425520(iVar2);
      if (*(int *)(&DAT_004f2224 + iVar4 * 0x134) <= *(int *)(&DAT_004f221c + iVar3 * 0x134)) {
        iVar3 = FUN_00425520(iVar2);
        *(undefined4 *)(&DAT_004f2228 + iVar3 * 0x134) = 0;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 100);
  return;
}


