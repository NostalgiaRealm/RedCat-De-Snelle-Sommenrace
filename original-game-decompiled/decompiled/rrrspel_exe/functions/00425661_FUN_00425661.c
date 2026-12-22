
/* ==== FUN_00425661 @ 00425661 ==== 
 * signature: undefined __stdcall FUN_00425661(void)
 * body: 00425661-0042566f
 */

void FUN_00425661(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar2 = DAT_004cf518;
  iVar1 = *(int *)(DAT_0050d490 + DAT_0049f6f8 * 4);
  *(int *)(iVar1 + 0x60) = DAT_004cf518;
  uVar6 = *(undefined4 *)(DAT_0050d070 + iVar2 * 0x48);
  *(undefined4 *)(iVar1 + 0x58) = 1;
  *(undefined4 *)(iVar1 + 0x48) = uVar6;
  if (*(int *)(iVar1 + 0x5c) == 1) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
  }
  if (DAT_0050d454 != DAT_004cf518) {
    DAT_0050d454 = DAT_004cf518;
    iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))
                      (DAT_0050d41c,1,*(undefined4 *)(DAT_0050d070 + DAT_004cf518 * 0x48));
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____TEXTURE__error_setting_0048fd58);
    }
  }
  iVar1 = 0;
  do {
    iVar2 = FUN_00424ec0(iVar1);
    if (*(int *)(&DAT_004cf650 + iVar2 * 0x134) != 0) {
      FUN_00424f20(iVar1);
      iVar2 = FUN_00424ec0(iVar1);
      puVar4 = (undefined4 *)(&DAT_004cf520 + iVar2 * 0x134);
      puVar5 = &DAT_0050d3dc;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar2 = (**(code **)(*DAT_0050d41c + 0x68))(DAT_0050d41c,1,&DAT_0050d3dc);
      if (iVar2 != 0) {
        FUN_0045e410(iVar2);
        FUN_00465b80(s__s__d_____FOG__error_setting_tra_0048cd8c);
      }
      uVar7 = 1;
      uVar6 = 6;
      iVar2 = *DAT_0050d41c;
      iVar3 = FUN_00424ec0(iVar1);
      iVar2 = (**(code **)(iVar2 + 0x74))
                        (DAT_0050d41c,4,2,&DAT_004cf560 + iVar3 * 0x134,uVar6,uVar7);
      if (iVar2 != 0) {
        FUN_00465b80(s__s___d__DramPrimitive_error_0049174c);
      }
      iVar2 = FUN_00424ec0(iVar1);
      *(int *)(&DAT_004cf644 + iVar2 * 0x134) = *(int *)(&DAT_004cf644 + iVar2 * 0x134) + 1;
      iVar3 = FUN_00424ec0(iVar1);
      if (*(int *)(&DAT_004cf64c + iVar3 * 0x134) <= *(int *)(&DAT_004cf644 + iVar2 * 0x134)) {
        iVar2 = FUN_00424ec0(iVar1);
        *(undefined4 *)(&DAT_004cf650 + iVar2 * 0x134) = 0;
      }
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 100);
  return;
}


