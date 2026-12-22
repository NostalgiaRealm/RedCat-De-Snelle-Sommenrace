
/* ==== FUN_0041eb90 @ 0041eb90 ==== 
 * signature: undefined __stdcall FUN_0041eb90(void)
 * body: 0041eb90-0041f087
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041eb90(void)

{
  undefined4 uVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c [3];
  undefined4 local_40 [16];
  
  if ((DAT_004dcf44 != 0) && (DAT_004ab20c != 0)) {
    iVar5 = DAT_0050ce28 + DAT_004ab204 * 0xa9;
    iVar7 = *(int *)(iVar5 + 0x99);
    iVar6 = *(int *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030);
    iVar4 = DAT_0050ce28 + iVar6 + 0x50 + iVar6 * 0xa8;
    *(undefined4 *)(iVar5 + 0x50) = *(undefined4 *)(DAT_0050ce28 + iVar6 + 0x50 + iVar6 * 0xa8);
    *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(iVar4 + 8);
    fVar9 = FUN_00445e10(0x4e60c0);
    _DAT_004ab208 = (float)(fVar9 * (float10)_DAT_0048fae8 + (float10)_DAT_004ab208);
    puVar3 = (undefined4 *)((&DAT_004aa608)[DAT_004aa658] * 0x160 + 0x14 + DAT_004e7df0);
    puVar8 = local_40;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    pfVar2 = (float *)FUN_004541d0(local_4c,local_40);
    local_70 = *pfVar2;
    local_6c = pfVar2[1];
    local_68 = pfVar2[2];
    local_58 = local_68 - 0.0;
    local_64 = 0.0;
    local_60 = 0x3f800000;
    local_4c[1] = 0.0;
    local_50 = 0.0 - local_70;
    local_5c = 0;
    local_54 = 0;
    local_4c[0] = local_58;
    local_4c[2] = local_50;
    puVar3 = (undefined4 *)FUN_0041f0f0(local_4c,&local_58,&local_64);
    uVar1 = *puVar3;
    local_6c = (float)puVar3[1];
    local_68 = (float)puVar3[2];
    iVar4 = DAT_0050ce28 + DAT_004ab204 * 0xa9;
    *(undefined4 *)(iVar4 + 0x80) = DAT_004ab1e8;
    *(undefined4 *)(iVar4 + 0x84) = DAT_004ab1ec;
    *(undefined4 *)(iVar4 + 0x88) = DAT_004ab1f0;
    puVar3 = &DAT_0050ce80;
    puVar8 = (undefined4 *)(DAT_0050ce28 + DAT_004ab204 * 0xa9 + 0x10);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_0045422c((void *)(DAT_0050ce28 + DAT_004ab204 * 0xa9 + 0x10),local_58,local_54,local_50);
    FUN_00454264((void *)(DAT_0050ce28 + DAT_004ab204 * 0xa9 + 0x10),local_64,local_60,local_5c);
    FUN_0045429c((void *)(DAT_0050ce28 + DAT_004ab204 * 0xa9 + 0x10),uVar1,local_6c,local_68);
    iVar6 = DAT_0050ce28 + DAT_004ab204 * 0xa9;
    puVar3 = (undefined4 *)
             FUN_0041f0c0(local_4c,(float *)(DAT_0050ce28 +
                                             *(int *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030) * 0xa9
                                            + 0x50),&local_64);
    iVar4 = 0;
    *(undefined4 *)(iVar6 + 0x50) = *puVar3;
    *(undefined4 *)(iVar6 + 0x54) = puVar3[1];
    *(undefined4 *)(iVar6 + 0x58) = puVar3[2];
    iVar7 = iVar7 * 0xbc;
    if (0 < *(int *)(DAT_0050d0e0 + 0x84 + iVar7)) {
      iVar6 = 0;
      do {
        iVar5 = *(int *)(DAT_0050d0e0 + 0x80 + iVar7);
        puVar3 = (undefined4 *)(iVar5 + iVar6);
        FUN_00409800(&local_70,*puVar3,puVar3[1],*(undefined4 *)(iVar5 + 8 + iVar6));
        FUN_0041f090(&local_70,(float *)&DAT_004ab1f8);
        pfVar2 = (float *)FUN_0045459e(local_4c,&local_70,
                                       (void *)(DAT_0050ce28 + DAT_004ab204 * 0xa9 + 0x10));
        local_70 = *pfVar2;
        local_6c = pfVar2[1];
        iVar6 = iVar6 + 0x20;
        local_68 = pfVar2[2];
        *(float *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar7) + -8 + iVar6) =
             (local_70 - -1.0) * 0.5 +
             *(float *)(DAT_0050ce28 + DAT_004ab204 * 0xa9 + 0x50) * 0.0001 + _DAT_004ab208;
        iVar4 = iVar4 + 1;
        *(float *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar7) + -4 + iVar6) =
             (local_68 - -1.0) * 0.5 +
             *(float *)(DAT_0050ce28 + DAT_004ab204 * 0xa9 + 0x58) * 0.0001;
      } while (iVar4 < *(int *)(DAT_0050d0e0 + 0x84 + iVar7));
    }
    *(undefined4 *)(DAT_0050ce28 + DAT_004ab204 + DAT_004ab204 * 0xa8 + 0x40) =
         *(undefined4 *)(DAT_0050ce28 + DAT_004ab204 + 0x50 + DAT_004ab204 * 0xa8);
    *(undefined4 *)(DAT_0050ce28 + DAT_004ab204 + DAT_004ab204 * 0xa8 + 0x44) =
         *(undefined4 *)(DAT_0050ce28 + DAT_004ab204 + 0x54 + DAT_004ab204 * 0xa8);
    *(undefined4 *)(DAT_0050ce28 + DAT_004ab204 + DAT_004ab204 * 0xa8 + 0x48) =
         *(undefined4 *)(DAT_0050ce28 + DAT_004ab204 + 0x58 + DAT_004ab204 * 0xa8);
    iVar4 = DAT_0050ce28 + DAT_004ab204 * 0xa9;
    FUN_00454caf((void *)(iVar4 + 0x10),*(float *)(iVar4 + 0x80),*(float *)(iVar4 + 0x84),
                 *(float *)(iVar4 + 0x88));
    FUN_00452765(DAT_0050ce28 + DAT_004ab204 * 0xa9);
  }
  return;
}


