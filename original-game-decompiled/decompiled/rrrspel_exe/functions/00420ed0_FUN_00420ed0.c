
/* ==== FUN_00420ed0 @ 00420ed0 ==== 
 * signature: undefined __stdcall FUN_00420ed0(void)
 * body: 00420ed0-0042120e
 */

void FUN_00420ed0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_40 [16];
  
  iVar3 = DAT_004ab220;
  if ((DAT_004dcf7c != 0) && (DAT_004adcf0 != 0)) {
    iVar1 = *(int *)(DAT_0050d490 + DAT_0049f6f8 * 4);
    *(int *)(iVar1 + 0x60) = DAT_004ab220;
    uVar2 = *(undefined4 *)(DAT_0050d070 + iVar3 * 0x48);
    *(undefined4 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x48) = uVar2;
    if (*(int *)(iVar1 + 0x5c) == 1) {
      FUN_00421210(iVar1);
    }
    if (DAT_0050d454 != DAT_004ab220) {
      DAT_0050d454 = DAT_004ab220;
      iVar3 = (**(code **)(*DAT_0050d41c + 0x5c))
                        (DAT_0050d41c,1,*(undefined4 *)(DAT_0050d070 + DAT_004ab220 * 0x48));
      if (iVar3 != 0) {
        FUN_0045e410(iVar3);
        FUN_00465b80(s__s__d_____TEXTURE__error_setting_0048fd58);
      }
    }
    if (DAT_004dcf08 == 0) {
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x1b,1);
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x13,5);
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x14,6);
    }
    if (((DAT_004dcf74 == 2) && (DAT_004dcf44 != 0)) && (DAT_0050d474 != 0)) {
      DAT_0050d474 = 0;
      iVar3 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x11,1);
      if (iVar3 != 0) {
        FUN_0045e410(iVar3);
        FUN_00465b80(s__s__d_____FILTERING__error_setti_0048fb10);
      }
      iVar3 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x12,1);
      if (iVar3 != 0) {
        FUN_0045e410(iVar3);
        FUN_00465b80(s__s__d_____FILTERING__error_setti_0048fb10);
      }
    }
    if (DAT_0050d45c != 0) {
      DAT_0050d45c = 0;
      iVar3 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,7,0);
      if (iVar3 != 0) {
        FUN_0045e410(iVar3);
        FUN_00465b80(s__s__d_____ZBUFFER__error_setting_0048e5fc);
      }
    }
    FUN_00420c80();
    puVar4 = &DAT_004ab228;
    puVar5 = auStack_40;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = auStack_40;
    puVar5 = &DAT_0050d3dc;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar3 = (**(code **)(*DAT_0050d41c + 0x68))(DAT_0050d41c,1,&DAT_0050d3dc);
    if (iVar3 != 0) {
      FUN_0045e410(iVar3);
      FUN_00465b80(s__s__d_____FOG__error_setting_tra_0048cd8c);
    }
    puVar4 = &DAT_004ab268;
    do {
      iVar3 = (**(code **)(*DAT_0050d41c + 0x74))(DAT_0050d41c,5,2,puVar4,0x22,1);
      if (iVar3 != 0) {
        FUN_00465b80(s__s___d__DramPrimitive_error_0048fd38);
      }
      puVar4 = puVar4 + 0x110;
    } while ((int)puVar4 < 0x4adce8);
    if (DAT_004dcf08 == 0) {
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x1b,0);
    }
    if (((DAT_004dcf74 == 2) && (DAT_004dcf44 != 0)) && (DAT_0050d474 != 2)) {
      DAT_0050d474 = 2;
      iVar3 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x11,2);
      if (iVar3 != 0) {
        FUN_0045e410(iVar3);
        FUN_00465b80(s__s__d_____FILTERING__error_setti_0048fb10);
      }
      iVar3 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x12,2);
      if (iVar3 != 0) {
        FUN_0045e410(iVar3);
        FUN_00465b80(s__s__d_____FILTERING__error_setti_0048fb10);
      }
    }
    if (DAT_0050d45c != 1) {
      DAT_0050d45c = 1;
      iVar3 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,7,1);
      if (iVar3 != 0) {
        FUN_0045e410(iVar3);
        FUN_00465b80(s__s__d_____ZBUFFER__error_setting_0048e5fc);
      }
    }
  }
  return;
}


