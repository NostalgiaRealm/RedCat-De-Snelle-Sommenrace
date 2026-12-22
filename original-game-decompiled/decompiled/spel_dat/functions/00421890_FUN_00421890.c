
/* ==== FUN_00421890 @ 00421890 ==== 
 * signature: undefined __stdcall FUN_00421890(void)
 * body: 00421890-00421bb3
 */

void FUN_00421890(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_40 [16];
  
  iVar3 = DAT_004cdce8;
  if ((DAT_005001fe != 0) && (DAT_004d07b8 != 0)) {
    iVar1 = *(int *)(DAT_00530b40 + DAT_004c3e18 * 4);
    *(int *)(iVar1 + 0x60) = DAT_004cdce8;
    uVar2 = *(undefined4 *)(DAT_00530730 + iVar3 * 0x48);
    *(undefined4 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x48) = uVar2;
    if (*(int *)(iVar1 + 0x5c) == 1) {
      FUN_00421bd0(iVar1);
    }
    if (DAT_00530b04 != DAT_004cdce8) {
      DAT_00530b04 = DAT_004cdce8;
      iVar3 = (**(code **)(*DAT_00530acc + 0x5c))
                        (DAT_00530acc,1,*(undefined4 *)(DAT_00530730 + DAT_004cdce8 * 0x48));
      if (iVar3 != 0) {
        FUN_0047e280(iVar3);
        FUN_00483730((byte *)s__s__d_____TEXTURE__error_setting_004ade60);
      }
    }
    if (DAT_0050018a == 0) {
      (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x1b,1);
      (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x13,5);
      (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x14,6);
    }
    if (((DAT_005001f6 == 2) && (DAT_005001c6 != 0)) && (DAT_00530b24 != 0)) {
      DAT_00530b24 = 0;
      iVar3 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x11,1);
      if (iVar3 != 0) {
        FUN_0047e280(iVar3);
        FUN_00483730((byte *)s__s__d_____FILTERING__error_setti_004adc18);
      }
      iVar3 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x12,1);
      if (iVar3 != 0) {
        FUN_0047e280(iVar3);
        FUN_00483730((byte *)s__s__d_____FILTERING__error_setti_004adc18);
      }
    }
    if (DAT_00530b0c != 0) {
      DAT_00530b0c = 0;
      iVar3 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,7,0);
      if (iVar3 != 0) {
        FUN_0047e280(iVar3);
        FUN_00483730((byte *)s__s__d_____ZBUFFER__error_setting_004ac01c);
      }
    }
    FUN_00421690();
    puVar4 = &DAT_004cdcf0;
    puVar5 = auStack_40;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = auStack_40;
    puVar5 = &DAT_00530a8c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar3 = (**(code **)(*DAT_00530acc + 0x68))(DAT_00530acc,1,&DAT_00530a8c);
    if (iVar3 != 0) {
      FUN_0047e280(iVar3);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_tra_004aa924);
    }
    puVar4 = &DAT_004cdd30;
    do {
      iVar3 = (**(code **)(*DAT_00530acc + 0x74))(DAT_00530acc,5,2,puVar4,0x22,1);
      if (iVar3 != 0) {
        FUN_00483730((byte *)s__s___d__DramPrimitive_error_004ade40);
      }
      puVar4 = puVar4 + 0x110;
    } while ((int)puVar4 < 0x4d07b0);
    if (DAT_0050018a == 0) {
      (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x1b,0);
    }
    if (((DAT_005001f6 == 2) && (DAT_005001c6 != 0)) && (DAT_00530b24 != 2)) {
      DAT_00530b24 = 2;
      iVar3 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x11,2);
      if (iVar3 != 0) {
        FUN_0047e280(iVar3);
        FUN_00483730((byte *)s__s__d_____FILTERING__error_setti_004adc18);
      }
      iVar3 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x12,2);
      if (iVar3 != 0) {
        FUN_0047e280(iVar3);
        FUN_00483730((byte *)s__s__d_____FILTERING__error_setti_004adc18);
      }
    }
    if (DAT_00530b0c != 1) {
      DAT_00530b0c = 1;
      iVar3 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,7,1);
      if (iVar3 != 0) {
        FUN_0047e280(iVar3);
        FUN_00483730((byte *)s__s__d_____ZBUFFER__error_setting_004ac01c);
      }
    }
  }
  return;
}


