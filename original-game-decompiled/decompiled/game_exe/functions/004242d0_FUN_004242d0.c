
/* ==== FUN_004242d0 @ 004242d0 ==== 
 * signature: undefined __stdcall FUN_004242d0(void)
 * body: 004242d0-00424551
 */

void FUN_004242d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 auStack_40 [16];
  
  iVar1 = DAT_004c7d70;
  if (DAT_004d5848 != 0) {
    iVar2 = *(int *)(DAT_00505b18 + DAT_00498040 * 4);
    *(int *)(iVar2 + 0x60) = DAT_004c7d70;
    uVar6 = *(undefined4 *)(DAT_00505708 + iVar1 * 0x48);
    *(undefined4 *)(iVar2 + 0x58) = 1;
    *(undefined4 *)(iVar2 + 0x48) = uVar6;
    if (*(int *)(iVar2 + 0x5c) == 1) {
      FUN_00420cf0(iVar2);
    }
    if (DAT_00505adc != DAT_004c7d70) {
      DAT_00505adc = DAT_004c7d70;
      iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))
                        (DAT_00505aa4,1,*(undefined4 *)(DAT_00505708 + DAT_004c7d70 * 0x48));
      if (iVar1 != 0) {
        FUN_004599b0(iVar1);
        FUN_004611f0(s__s__d_____TEXTURE__error_setting_00488c88);
      }
    }
    if (DAT_004d57d0 == 0) {
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x1b,1);
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x13,6);
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x14,5);
    }
    FUN_00424220();
    puVar4 = &DAT_00505518;
    puVar5 = auStack_40;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = auStack_40;
    puVar5 = &DAT_00505a64;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar1 = (**(code **)(*DAT_00505aa4 + 0x68))(DAT_00505aa4,1,&DAT_00505a64);
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d_____FOG__error_setting_tra_00485cbc);
    }
    iVar1 = 0;
    do {
      iVar2 = FUN_004238d0(iVar1);
      if (*(int *)(&DAT_004aa134 + iVar2 * 0x1910) != 0) {
        iVar2 = FUN_004238d0(iVar1);
        if (2 < *(int *)(&DAT_004a8830 + iVar2 * 0x1910)) {
          uVar7 = 1;
          iVar2 = *DAT_00505aa4;
          iVar3 = FUN_004238d0(iVar1);
          uVar6 = *(undefined4 *)(&DAT_004a8830 + iVar3 * 0x1910);
          iVar3 = FUN_004238d0(iVar1);
          iVar2 = (**(code **)(iVar2 + 0x74))
                            (DAT_00505aa4,5,2,&DAT_004a8834 + iVar3 * 0x1910,uVar6,uVar7);
          if (iVar2 != 0) {
            FUN_004611f0(s__s___d__DramPrimitive_error_0048a414);
          }
          uVar7 = 1;
          iVar2 = *DAT_00505aa4;
          iVar3 = FUN_004238d0(iVar1);
          uVar6 = *(undefined4 *)(&DAT_004a8830 + iVar3 * 0x1910);
          iVar3 = FUN_004238d0(iVar1);
          iVar2 = (**(code **)(iVar2 + 0x74))
                            (DAT_00505aa4,5,2,&DAT_004a94b4 + iVar3 * 0x1910,uVar6,uVar7);
          if (iVar2 != 0) {
            FUN_004611f0(s__s___d__DramPrimitive_error_0048a464);
          }
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x14);
    if (DAT_004d57d0 == 0) {
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x1b,0);
    }
  }
  return;
}


