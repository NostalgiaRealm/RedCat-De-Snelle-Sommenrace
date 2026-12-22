
/* ==== FUN_004250e0 @ 004250e0 ==== 
 * signature: undefined __stdcall FUN_004250e0(void)
 * body: 004250e0-004252af
 */

void FUN_004250e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar2 = DAT_004c7de0;
  iVar1 = *(int *)(DAT_00505b18 + DAT_00498040 * 4);
  *(int *)(iVar1 + 0x60) = DAT_004c7de0;
  uVar6 = *(undefined4 *)(DAT_00505708 + iVar2 * 0x48);
  *(undefined4 *)(iVar1 + 0x58) = 1;
  *(undefined4 *)(iVar1 + 0x48) = uVar6;
  if (*(int *)(iVar1 + 0x5c) == 1) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
  }
  if (DAT_00505adc != DAT_004c7de0) {
    DAT_00505adc = DAT_004c7de0;
    iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))
                      (DAT_00505aa4,1,*(undefined4 *)(DAT_00505708 + DAT_004c7de0 * 0x48));
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d_____TEXTURE__error_setting_00488c88);
    }
  }
  iVar1 = 0;
  do {
    iVar2 = FUN_00424930(iVar1);
    if (*(int *)(&DAT_004c7f18 + iVar2 * 0x134) != 0) {
      FUN_00424990(iVar1);
      iVar2 = FUN_00424930(iVar1);
      puVar4 = (undefined4 *)(&DAT_004c7de8 + iVar2 * 0x134);
      puVar5 = &DAT_00505a64;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar2 = (**(code **)(*DAT_00505aa4 + 0x68))(DAT_00505aa4,1,&DAT_00505a64);
      if (iVar2 != 0) {
        FUN_004599b0(iVar2);
        FUN_004611f0(s__s__d_____FOG__error_setting_tra_00485cbc);
      }
      uVar7 = 1;
      uVar6 = 6;
      iVar2 = *DAT_00505aa4;
      iVar3 = FUN_00424930(iVar1);
      iVar2 = (**(code **)(iVar2 + 0x74))
                        (DAT_00505aa4,4,2,&DAT_004c7e28 + iVar3 * 0x134,uVar6,uVar7);
      if (iVar2 != 0) {
        FUN_004611f0(s__s___d__DramPrimitive_error_0048a67c);
      }
      iVar2 = FUN_00424930(iVar1);
      *(int *)(&DAT_004c7f0c + iVar2 * 0x134) = *(int *)(&DAT_004c7f0c + iVar2 * 0x134) + 1;
      iVar3 = FUN_00424930(iVar1);
      if (*(int *)(&DAT_004c7f14 + iVar3 * 0x134) <= *(int *)(&DAT_004c7f0c + iVar2 * 0x134)) {
        iVar2 = FUN_00424930(iVar1);
        *(undefined4 *)(&DAT_004c7f18 + iVar2 * 0x134) = 0;
      }
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 100);
  return;
}


