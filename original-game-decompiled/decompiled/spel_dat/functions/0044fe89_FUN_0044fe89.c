
/* ==== FUN_0044fe89 @ 0044fe89 ==== 
 * signature: undefined __stdcall FUN_0044fe89(void)
 * body: 0044fe89-0044fe8f
 */

void FUN_0044fe89(void)

{
  int iVar1;
  undefined4 *puVar2;
  void *this;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 auStack_98 [16];
  int aiStack_58 [6];
  float afStack_40 [16];
  
  iVar1 = FUN_00486eb0(0x57);
  if (((iVar1 != 0) && (iVar1 = FUN_00486eb0(0x11), iVar1 != 0)) &&
     (iVar1 = FUN_00486eb0(0x44), iVar1 != 0)) {
    if (DAT_00509000 == '\0') {
      puVar2 = (undefined4 *)FUN_00475720(afStack_40,10.0,12500.0,2.5132742);
      puVar3 = auStack_98;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar2 = auStack_98;
      puVar3 = &DAT_00530a0c;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      iVar1 = (**(code **)(*DAT_00530acc + 0x68))(DAT_00530acc,3,&DAT_00530a0c);
    }
    else {
      puVar2 = (undefined4 *)FUN_00475720(afStack_40,10.0,12500.0,1.4137167);
      puVar3 = auStack_98;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar2 = auStack_98;
      puVar3 = &DAT_00530a0c;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      iVar1 = (**(code **)(*DAT_00530acc + 0x68))(DAT_00530acc,3,&DAT_00530a0c);
    }
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_tra_004aa924);
    }
    DAT_00509000 = DAT_00509000 == '\0';
    while (((iVar1 = FUN_00486eb0(0x57), iVar1 != 0 || (iVar1 = FUN_00486eb0(0x11), iVar1 != 0)) ||
           (iVar1 = FUN_00486eb0(0x44), iVar1 != 0))) {
      FUN_0048ca70();
    }
  }
  iVar1 = FUN_00486eb0(0x55);
  if (((iVar1 != 0) && (iVar1 = FUN_00486eb0(0x11), iVar1 != 0)) &&
     (iVar1 = FUN_00486eb0(0x50), iVar1 != 0)) {
    if (DAT_00509000 == '\0') {
      puVar2 = (undefined4 *)FUN_00475720(afStack_40,10.0,12500.0,4.55531);
      puVar3 = auStack_98;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar2 = auStack_98;
      puVar3 = &DAT_00530a0c;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      iVar1 = (**(code **)(*DAT_00530acc + 0x68))(DAT_00530acc,3,&DAT_00530a0c);
    }
    else {
      puVar2 = (undefined4 *)FUN_00475720(afStack_40,10.0,12500.0,1.4137167);
      puVar3 = auStack_98;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar2 = auStack_98;
      puVar3 = &DAT_00530a0c;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      iVar1 = (**(code **)(*DAT_00530acc + 0x68))(DAT_00530acc,3,&DAT_00530a0c);
    }
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_tra_004aa924);
    }
    DAT_00509000 = DAT_00509000 == '\0';
    while (((iVar1 = FUN_00486eb0(0x55), iVar1 != 0 || (iVar1 = FUN_00486eb0(0x11), iVar1 != 0)) ||
           (iVar1 = FUN_00486eb0(0x50), iVar1 != 0))) {
      FUN_0048ca70();
    }
  }
  iVar1 = FUN_00486eb0(0x11);
  if (((iVar1 != 0) && (iVar1 = FUN_00486eb0(0xd), iVar1 != 0)) &&
     (iVar1 = FUN_00486eb0(0x20), iVar1 != 0)) {
    FUN_0040c8f0(aiStack_58);
    while (((iVar1 = FUN_00486eb0(0x11), iVar1 != 0 || (iVar1 = FUN_00486eb0(0xd), iVar1 != 0)) ||
           (iVar1 = FUN_00486eb0(0x20), iVar1 != 0))) {
      FUN_0048ca70();
    }
    piVar4 = aiStack_58;
    this = (void *)FUN_00430d90();
    FUN_00430e00(this,piVar4);
  }
  iVar1 = FUN_00486eb0(0x11);
  if (((iVar1 != 0) && (iVar1 = FUN_00486eb0(0x46), iVar1 != 0)) &&
     (iVar1 = FUN_00486eb0(0x49), iVar1 != 0)) {
    while (((iVar1 = FUN_00486eb0(0x11), iVar1 != 0 || (iVar1 = FUN_00486eb0(0x46), iVar1 != 0)) ||
           (iVar1 = FUN_00486eb0(0x49), iVar1 != 0))) {
      FUN_0048ca70();
    }
    FUN_0042c470(3);
  }
  iVar1 = FUN_00486eb0(0x11);
  if (((iVar1 != 0) && (iVar1 = FUN_00486eb0(0x57), iVar1 != 0)) &&
     (iVar1 = FUN_00486eb0(0x46), iVar1 != 0)) {
    while (((iVar1 = FUN_00486eb0(0x11), iVar1 != 0 || (iVar1 = FUN_00486eb0(0x46), iVar1 != 0)) ||
           (iVar1 = FUN_00486eb0(0x57), iVar1 != 0))) {
      FUN_0048ca70();
    }
    DAT_00509004 = (DAT_00509004 + 1) % 3;
    if (DAT_00509004 == 1) {
      if (DAT_00530b34 == 2) goto LAB_00450321;
      DAT_00530b34 = 2;
      iVar1 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,8,2);
    }
    else if (DAT_00509004 == 2) {
      if (DAT_00530b34 == 1) goto LAB_00450321;
      DAT_00530b34 = 1;
      iVar1 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,8,1);
    }
    else {
      if (DAT_00530b34 == 3) goto LAB_00450321;
      DAT_00530b34 = 3;
      iVar1 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,8,3);
    }
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      FUN_00483730((byte *)s__s__d_____FILL_MODE__error_setti_004bc7b8);
    }
  }
LAB_00450321:
  iVar1 = FUN_00486eb0(0x11);
  if (((iVar1 != 0) && (iVar1 = FUN_00486eb0(0x47), iVar1 != 0)) &&
     (iVar1 = FUN_00486eb0(0x45), iVar1 != 0)) {
    while (((iVar1 = FUN_00486eb0(0x11), iVar1 != 0 || (iVar1 = FUN_00486eb0(0x47), iVar1 != 0)) ||
           (iVar1 = FUN_00486eb0(0x45), iVar1 != 0))) {
      FUN_0048ca70();
    }
    DAT_00500650 = DAT_00500650 + 0xfa;
    iVar1 = FUN_00450c50();
    FUN_00451d40(iVar1);
  }
  iVar1 = FUN_00486eb0(0x11);
  if (((iVar1 != 0) && (iVar1 = FUN_00486eb0(0x45), iVar1 != 0)) &&
     (iVar1 = FUN_00486eb0(0x4e), iVar1 != 0)) {
    while (((iVar1 = FUN_00486eb0(0x11), iVar1 != 0 || (iVar1 = FUN_00486eb0(0x45), iVar1 != 0)) ||
           (iVar1 = FUN_00486eb0(0x4e), iVar1 != 0))) {
      FUN_0048ca70();
    }
    while (iVar1 = FUN_00486eb0(0x31), iVar1 == 0) {
      iVar1 = FUN_00486eb0(0x32);
      if (iVar1 != 0) {
        DAT_005005b4 = 1;
        goto LAB_004504e3;
      }
      iVar1 = FUN_00486eb0(0x33);
      if (iVar1 != 0) {
        DAT_005005b4 = 2;
        goto LAB_004504e3;
      }
      iVar1 = FUN_00486eb0(0x34);
      if (iVar1 != 0) {
        DAT_005005b4 = 3;
        goto LAB_004504e3;
      }
      iVar1 = FUN_00486eb0(0x35);
      if (iVar1 != 0) {
        DAT_005005b4 = 4;
        goto LAB_004504e3;
      }
      iVar1 = FUN_00486eb0(0x36);
      if (iVar1 != 0) {
        DAT_005005b4 = 5;
        goto LAB_004504e3;
      }
      iVar1 = FUN_00486eb0(0x37);
      if (iVar1 != 0) {
        DAT_005005b4 = 6;
        goto LAB_004504e3;
      }
      iVar1 = FUN_00486eb0(0x38);
      if (iVar1 != 0) {
        DAT_005005b4 = 7;
        goto LAB_004504e3;
      }
      iVar1 = FUN_00486eb0(0x39);
      if (iVar1 != 0) {
        DAT_005005b4 = 8;
        goto LAB_004504e3;
      }
      FUN_0048ca70();
    }
    DAT_005005b4 = 0;
LAB_004504e3:
    while (((((iVar1 = FUN_00486eb0(0x11), iVar1 != 0 || (iVar1 = FUN_00486eb0(0x31), iVar1 != 0))
             || ((iVar1 = FUN_00486eb0(0x32), iVar1 != 0 ||
                 ((((iVar1 = FUN_00486eb0(0x33), iVar1 != 0 ||
                    (iVar1 = FUN_00486eb0(0x34), iVar1 != 0)) ||
                   (iVar1 = FUN_00486eb0(0x35), iVar1 != 0)) ||
                  ((iVar1 = FUN_00486eb0(0x36), iVar1 != 0 ||
                   (iVar1 = FUN_00486eb0(0x37), iVar1 != 0)))))))) ||
            (iVar1 = FUN_00486eb0(0x38), iVar1 != 0)) || (iVar1 = FUN_00486eb0(0x39), iVar1 != 0)))
    {
      FUN_0048ca70();
    }
  }
  return;
}


