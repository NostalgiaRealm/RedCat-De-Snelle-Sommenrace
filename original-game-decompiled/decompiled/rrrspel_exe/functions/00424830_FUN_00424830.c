
/* ==== FUN_00424830 @ 00424830 ==== 
 * signature: undefined __stdcall FUN_00424830(void)
 * body: 00424830-00424ab1
 */

void FUN_00424830(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 auStack_40 [16];
  
  iVar1 = DAT_004cf4a8;
  if (DAT_004dcf80 != 0) {
    iVar2 = *(int *)(DAT_0050d490 + DAT_0049f6f8 * 4);
    *(int *)(iVar2 + 0x60) = DAT_004cf4a8;
    uVar6 = *(undefined4 *)(DAT_0050d070 + iVar1 * 0x48);
    *(undefined4 *)(iVar2 + 0x58) = 1;
    *(undefined4 *)(iVar2 + 0x48) = uVar6;
    if (*(int *)(iVar2 + 0x5c) == 1) {
      FUN_00421210(iVar2);
    }
    if (DAT_0050d454 != DAT_004cf4a8) {
      DAT_0050d454 = DAT_004cf4a8;
      iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))
                        (DAT_0050d41c,1,*(undefined4 *)(DAT_0050d070 + DAT_004cf4a8 * 0x48));
      if (iVar1 != 0) {
        FUN_0045e410(iVar1);
        FUN_00465b80(s__s__d_____TEXTURE__error_setting_0048fd58);
      }
    }
    if (DAT_004dcf08 == 0) {
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x1b,1);
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x13,6);
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x14,5);
    }
    FUN_00424780();
    puVar4 = &DAT_0050ce80;
    puVar5 = auStack_40;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = auStack_40;
    puVar5 = &DAT_0050d3dc;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar1 = (**(code **)(*DAT_0050d41c + 0x68))(DAT_0050d41c,1,&DAT_0050d3dc);
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____FOG__error_setting_tra_0048cd8c);
    }
    iVar1 = 0;
    do {
      iVar2 = FUN_00423e30(iVar1);
      if (*(int *)(&DAT_004b186c + iVar2 * 0x1910) != 0) {
        iVar2 = FUN_00423e30(iVar1);
        if (2 < *(int *)(&DAT_004aff68 + iVar2 * 0x1910)) {
          uVar7 = 1;
          iVar2 = *DAT_0050d41c;
          iVar3 = FUN_00423e30(iVar1);
          uVar6 = *(undefined4 *)(&DAT_004aff68 + iVar3 * 0x1910);
          iVar3 = FUN_00423e30(iVar1);
          iVar2 = (**(code **)(iVar2 + 0x74))
                            (DAT_0050d41c,5,2,&DAT_004aff6c + iVar3 * 0x1910,uVar6,uVar7);
          if (iVar2 != 0) {
            FUN_00465b80(s__s___d__DramPrimitive_error_004914e4);
          }
          uVar7 = 1;
          iVar2 = *DAT_0050d41c;
          iVar3 = FUN_00423e30(iVar1);
          uVar6 = *(undefined4 *)(&DAT_004aff68 + iVar3 * 0x1910);
          iVar3 = FUN_00423e30(iVar1);
          iVar2 = (**(code **)(iVar2 + 0x74))
                            (DAT_0050d41c,5,2,&DAT_004b0bec + iVar3 * 0x1910,uVar6,uVar7);
          if (iVar2 != 0) {
            FUN_00465b80(s__s___d__DramPrimitive_error_00491534);
          }
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x14);
    if (DAT_004dcf08 == 0) {
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x1b,0);
    }
  }
  return;
}


