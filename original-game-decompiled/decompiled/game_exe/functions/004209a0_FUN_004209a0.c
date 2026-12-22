
/* ==== FUN_004209a0 @ 004209a0 ==== 
 * signature: undefined __stdcall FUN_004209a0(void)
 * body: 004209a0-00420cde
 */

void FUN_004209a0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_40 [16];
  
  iVar3 = DAT_004a3ae8;
  if ((DAT_004d5844 != 0) && (DAT_004a65b8 != 0)) {
    iVar1 = *(int *)(DAT_00505b18 + DAT_00498040 * 4);
    *(int *)(iVar1 + 0x60) = DAT_004a3ae8;
    uVar2 = *(undefined4 *)(DAT_00505708 + iVar3 * 0x48);
    *(undefined4 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x48) = uVar2;
    if (*(int *)(iVar1 + 0x5c) == 1) {
      FUN_00420cf0(iVar1);
    }
    if (DAT_00505adc != DAT_004a3ae8) {
      DAT_00505adc = DAT_004a3ae8;
      iVar3 = (**(code **)(*DAT_00505aa4 + 0x5c))
                        (DAT_00505aa4,1,*(undefined4 *)(DAT_00505708 + DAT_004a3ae8 * 0x48));
      if (iVar3 != 0) {
        FUN_004599b0(iVar3);
        FUN_004611f0(s__s__d_____TEXTURE__error_setting_00488c88);
      }
    }
    if (DAT_004d57d0 == 0) {
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x1b,1);
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x13,5);
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x14,6);
    }
    if (((DAT_004d583c == 2) && (DAT_004d580c != 0)) && (DAT_00505afc != 0)) {
      DAT_00505afc = 0;
      iVar3 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x11,1);
      if (iVar3 != 0) {
        FUN_004599b0(iVar3);
        FUN_004611f0(s__s__d_____FILTERING__error_setti_00488a40);
      }
      iVar3 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x12,1);
      if (iVar3 != 0) {
        FUN_004599b0(iVar3);
        FUN_004611f0(s__s__d_____FILTERING__error_setti_00488a40);
      }
    }
    if (DAT_00505ae4 != 0) {
      DAT_00505ae4 = 0;
      iVar3 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,7,0);
      if (iVar3 != 0) {
        FUN_004599b0(iVar3);
        FUN_004611f0(s__s__d_____ZBUFFER__error_setting_0048752c);
      }
    }
    FUN_00420750();
    puVar4 = &DAT_004a3af0;
    puVar5 = auStack_40;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = auStack_40;
    puVar5 = &DAT_00505a64;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar3 = (**(code **)(*DAT_00505aa4 + 0x68))(DAT_00505aa4,1,&DAT_00505a64);
    if (iVar3 != 0) {
      FUN_004599b0(iVar3);
      FUN_004611f0(s__s__d_____FOG__error_setting_tra_00485cbc);
    }
    puVar4 = &DAT_004a3b30;
    do {
      iVar3 = (**(code **)(*DAT_00505aa4 + 0x74))(DAT_00505aa4,5,2,puVar4,0x22,1);
      if (iVar3 != 0) {
        FUN_004611f0(s__s___d__DramPrimitive_error_00488c68);
      }
      puVar4 = puVar4 + 0x110;
    } while ((int)puVar4 < 0x4a65b0);
    if (DAT_004d57d0 == 0) {
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x1b,0);
    }
    if (((DAT_004d583c == 2) && (DAT_004d580c != 0)) && (DAT_00505afc != 2)) {
      DAT_00505afc = 2;
      iVar3 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x11,2);
      if (iVar3 != 0) {
        FUN_004599b0(iVar3);
        FUN_004611f0(s__s__d_____FILTERING__error_setti_00488a40);
      }
      iVar3 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x12,2);
      if (iVar3 != 0) {
        FUN_004599b0(iVar3);
        FUN_004611f0(s__s__d_____FILTERING__error_setti_00488a40);
      }
    }
    if (DAT_00505ae4 != 1) {
      DAT_00505ae4 = 1;
      iVar3 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,7,1);
      if (iVar3 != 0) {
        FUN_004599b0(iVar3);
        FUN_004611f0(s__s__d_____ZBUFFER__error_setting_0048752c);
      }
    }
  }
  return;
}


