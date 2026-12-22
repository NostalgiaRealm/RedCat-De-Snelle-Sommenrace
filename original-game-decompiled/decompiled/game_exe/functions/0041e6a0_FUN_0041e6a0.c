
/* ==== FUN_0041e6a0 @ 0041e6a0 ==== 
 * signature: undefined __stdcall FUN_0041e6a0(void)
 * body: 0041e6a0-0041ebeb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e6a0(void)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c [3];
  undefined4 local_40 [16];
  
  if ((DAT_004d580c != 0) && (DAT_004a3ad4 != 0)) {
    iVar3 = DAT_005054c0 + DAT_004a3acc * 0xa9;
    iVar5 = *(int *)(iVar3 + 0x99);
    iVar7 = *(int *)(DAT_004d5be8 * 0xb0 + 8 + DAT_004de6c8);
    iVar2 = DAT_005054c0 + iVar7 + 0x50 + iVar7 * 0xa8;
    *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(DAT_005054c0 + iVar7 + 0x50 + iVar7 * 0xa8);
    *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar2 + 8);
    fVar8 = FUN_00442180(0x4de758);
    _DAT_004a3ad0 = (float)(fVar8 * (float10)_DAT_00488a18 + (float10)_DAT_004a3ad0);
    puVar4 = (undefined4 *)((&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + 0x14 + DAT_004e0498);
    puVar6 = local_40;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    pfVar1 = (float *)FUN_0044fa20(&local_70,local_40);
    local_7c = *pfVar1;
    local_78 = pfVar1[1];
    local_74 = pfVar1[2];
    local_70 = 0.0;
    local_6c = 1.0;
    local_68 = 0.0;
    local_64 = 0.0;
    local_60 = 0x3f800000;
    local_5c = 0;
    pfVar1 = (float *)FUN_0041ebf0(&local_70,&local_64,&local_7c);
    local_58 = *pfVar1;
    local_54 = pfVar1[1];
    local_50 = pfVar1[2];
    pfVar1 = (float *)FUN_0041ebf0(&local_70,&local_58,&local_64);
    local_7c = *pfVar1;
    local_78 = pfVar1[1];
    local_74 = pfVar1[2];
    iVar2 = FUN_00464250(0x54);
    if (iVar2 != 0) {
      DAT_004a3ab0 = DAT_004a3ab0 - -0.05;
    }
    iVar2 = FUN_00464250(0x47);
    if (iVar2 != 0) {
      DAT_004a3ab0 = DAT_004a3ab0 - 0.05;
    }
    iVar2 = FUN_00464250(0x59);
    if (iVar2 != 0) {
      DAT_004a3ab4 = DAT_004a3ab4 - -0.05;
    }
    iVar2 = FUN_00464250(0x48);
    if (iVar2 != 0) {
      DAT_004a3ab4 = DAT_004a3ab4 - 0.05;
    }
    iVar2 = FUN_00464250(0x55);
    if (iVar2 != 0) {
      DAT_004a3ab8 = DAT_004a3ab8 - -0.05;
    }
    iVar2 = FUN_00464250(0x4a);
    if (iVar2 != 0) {
      DAT_004a3ab8 = DAT_004a3ab8 - 0.05;
    }
    iVar2 = DAT_005054c0 + DAT_004a3acc * 0xa9;
    *(float *)(iVar2 + 0x80) = DAT_004a3ab0;
    *(float *)(iVar2 + 0x84) = DAT_004a3ab4;
    *(float *)(iVar2 + 0x88) = DAT_004a3ab8;
    puVar4 = &DAT_00505518;
    puVar6 = (undefined4 *)(DAT_005054c0 + DAT_004a3acc * 0xa9 + 0x10);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_0044fa7c((void *)(DAT_005054c0 + DAT_004a3acc * 0xa9 + 0x10),local_58,local_54,local_50);
    FUN_0044fab4((void *)(DAT_005054c0 + DAT_004a3acc * 0xa9 + 0x10),local_64,local_60,local_5c);
    FUN_0044faec((void *)(DAT_005054c0 + DAT_004a3acc * 0xa9 + 0x10),local_7c,local_78,local_74);
    iVar2 = 0;
    iVar5 = iVar5 * 0xbc;
    if (0 < *(int *)(DAT_00505768 + 0x84 + iVar5)) {
      iVar7 = 0;
      do {
        iVar3 = *(int *)(DAT_00505768 + 0x80 + iVar5);
        local_70 = *(float *)(iVar3 + iVar7) / _DAT_004a3ac0;
        local_6c = *(float *)(iVar3 + 4 + iVar7) / _DAT_004a3ac4;
        local_68 = *(float *)(iVar3 + 8 + iVar7) / _DAT_004a3ac8;
        pfVar1 = (float *)FUN_0044fdee(local_4c,&local_70,
                                       (void *)(DAT_005054c0 + DAT_004a3acc * 0xa9 + 0x10));
        local_70 = *pfVar1;
        local_6c = pfVar1[1];
        iVar7 = iVar7 + 0x20;
        local_68 = pfVar1[2];
        *(float *)(*(int *)(DAT_00505768 + 0x80 + iVar5) + -8 + iVar7) =
             (local_70 - -1.0) * 0.5 +
             *(float *)(DAT_005054c0 + DAT_004a3acc * 0xa9 + 0x50) * 0.0001 + _DAT_004a3ad0;
        iVar2 = iVar2 + 1;
        *(float *)(*(int *)(DAT_00505768 + 0x80 + iVar5) + -4 + iVar7) =
             (local_68 - -1.0) * 0.5 +
             *(float *)(DAT_005054c0 + DAT_004a3acc * 0xa9 + 0x58) * 0.0001;
      } while (iVar2 < *(int *)(DAT_00505768 + 0x84 + iVar5));
    }
    *(undefined4 *)(DAT_005054c0 + DAT_004a3acc + DAT_004a3acc * 0xa8 + 0x40) =
         *(undefined4 *)(DAT_005054c0 + DAT_004a3acc + 0x50 + DAT_004a3acc * 0xa8);
    *(undefined4 *)(DAT_005054c0 + DAT_004a3acc + DAT_004a3acc * 0xa8 + 0x44) =
         *(undefined4 *)(DAT_005054c0 + DAT_004a3acc + 0x54 + DAT_004a3acc * 0xa8);
    *(undefined4 *)(DAT_005054c0 + DAT_004a3acc + DAT_004a3acc * 0xa8 + 0x48) =
         *(undefined4 *)(DAT_005054c0 + DAT_004a3acc + 0x58 + DAT_004a3acc * 0xa8);
    iVar2 = DAT_005054c0 + DAT_004a3acc * 0xa9;
    FUN_004504ff((void *)(iVar2 + 0x10),*(float *)(iVar2 + 0x80),*(float *)(iVar2 + 0x84),
                 *(float *)(iVar2 + 0x88));
    FUN_0044e025(DAT_005054c0 + DAT_004a3acc * 0xa9);
  }
  return;
}


