
/* ==== FUN_00447120 @ 00447120 ==== 
 * signature: undefined __fastcall FUN_00447120(int param_1)
 * body: 00447120-00447aae
 */

void __fastcall FUN_00447120(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  undefined4 *puVar13;
  float10 fVar14;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  void *local_94;
  float local_90;
  float local_8c;
  float local_88;
  float *local_84;
  undefined4 local_80 [16];
  undefined4 local_40 [16];
  
  FUN_00461040(s_CAMERA__This____08X__Function____00494c84);
  if (*(int *)(param_1 + 0x78) == 1) {
    FUN_00461040(s_FOLLOW_MODE_is_ON__00494c70);
    pfVar9 = (float *)(param_1 + 8);
    pfVar6 = (float *)(*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd0) * 0xc);
    *pfVar9 = *pfVar6;
    *(float *)(param_1 + 0xc) = pfVar6[1];
    *(float *)(param_1 + 0x10) = pfVar6[2];
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0xd0) * 0x40 + *(int *)(param_1 + 0x11a));
    puVar13 = (undefined4 *)(param_1 + 0x14);
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar13 = puVar13 + 1;
    }
    iVar11 = *(int *)(param_1 + 0xc0);
    iVar10 = DAT_005054c0 + iVar11 + 0x50 + iVar11 * 0xa8;
    *pfVar6 = *(float *)(DAT_005054c0 + iVar11 + 0x50 + iVar11 * 0xa8);
    pfVar6[1] = *(float *)(iVar10 + 4);
    pfVar6[2] = *(float *)(iVar10 + 8);
    puVar8 = (undefined4 *)(DAT_005054c0 + *(int *)(param_1 + 0xc0) * 0xa9 + 0x10);
    puVar13 = (undefined4 *)(*(int *)(param_1 + 0xd0) * 0x40 + *(int *)(param_1 + 0x11a));
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar13 = puVar13 + 1;
    }
    iVar10 = *(int *)(param_1 + 0xd0) + 1;
    *(int *)(param_1 + 0xd0) = iVar10;
    if (4 < iVar10) {
      *(undefined4 *)(param_1 + 0xd0) = 0;
    }
    pfVar6 = (float *)FUN_0044fdee(&local_90,(void *)(param_1 + 0xc4),(void *)(param_1 + 0x14));
    local_bc = *pfVar6;
    local_b8 = pfVar6[1];
    local_b4 = pfVar6[2];
    *pfVar9 = *pfVar9 + local_bc;
    *(float *)(param_1 + 0xc) = local_b8 + *(float *)(param_1 + 0xc);
    *(float *)(param_1 + 0x10) = local_b4 + *(float *)(param_1 + 0x10);
  }
  if (*(int *)(param_1 + 0x70) == 1) {
    FUN_00461040(s_POSITION_LOCK_is_ON__00494c58);
    if (*(int *)(param_1 + 0xa0) == -1) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xa4);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xa8);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xac);
    }
    else {
      pfVar9 = (float *)(param_1 + 8);
      iVar10 = *(int *)(param_1 + 0xa0) * 0xa9;
      pfVar6 = (float *)(DAT_005054c0 + 0x50 + iVar10);
      *pfVar9 = *pfVar6;
      *(float *)(param_1 + 0xc) = pfVar6[1];
      *(float *)(param_1 + 0x10) = pfVar6[2];
      puVar8 = (undefined4 *)(DAT_005054c0 + 0x10 + iVar10);
      puVar13 = (undefined4 *)(param_1 + 0x14);
      for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar13 = puVar13 + 1;
      }
      pfVar6 = (float *)FUN_0044fdee(&local_90,(void *)(param_1 + 0xa4),
                                     (undefined4 *)(param_1 + 0x14));
      local_bc = *pfVar6;
      local_b8 = pfVar6[1];
      local_b4 = pfVar6[2];
      *pfVar9 = *pfVar9 + local_bc;
      *(float *)(param_1 + 0xc) = local_b8 + *(float *)(param_1 + 0xc);
      *(float *)(param_1 + 0x10) = local_b4 + *(float *)(param_1 + 0x10);
    }
  }
  pvVar12 = (void *)(param_1 + 0x14);
  pfVar9 = (float *)(param_1 + 0x54);
  local_94 = pvVar12;
  local_84 = pfVar9;
  pfVar7 = (float *)FUN_0044fa20(&local_90,pvVar12);
  pfVar6 = (float *)(param_1 + 8);
  *pfVar9 = *pfVar7;
  *(float *)(param_1 + 0x58) = pfVar7[1];
  *(float *)(param_1 + 0x5c) = pfVar7[2];
  *pfVar9 = *pfVar6 + *pfVar9;
  *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x5c);
  if (*(int *)(param_1 + 0x74) == 1) {
    FUN_00461040(s_TARGET_LOCK_is_ON__00494c44);
    if (*(int *)(param_1 + 0xb0) == -1) {
      *pfVar9 = *(float *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0xbc);
    }
    else {
      pfVar7 = (float *)FUN_0044fdee(&local_90,(void *)(param_1 + 0xb4),
                                     (void *)(DAT_005054c0 + *(int *)(param_1 + 0xb0) * 0xa9 + 0x10)
                                    );
      local_bc = *pfVar7;
      iVar10 = *(int *)(param_1 + 0xb0);
      local_b8 = pfVar7[1];
      local_b4 = pfVar7[2];
      local_ac = *(float *)(DAT_005054c0 + iVar10 + 0x50 + iVar10 * 0xa8) + local_bc;
      iVar10 = DAT_005054c0 + iVar10 + 0x50 + iVar10 * 0xa8;
      local_a8 = *(float *)(iVar10 + 4) + local_b8;
      local_a4 = *(float *)(iVar10 + 8) + local_b4;
      *pfVar9 = local_ac;
      *(float *)(param_1 + 0x58) = local_a8;
      *(float *)(param_1 + 0x5c) = local_a4;
    }
  }
  if (*(int *)(param_1 + 0x6c) == 1) {
    FUN_00461040(s_DAMPENING_is_ON__00494c30);
    if (DAT_004e050c == 1) {
      *(undefined4 *)(param_1 + 0x88) = DAT_004e04e0;
      *(undefined4 *)(param_1 + 0x8c) = DAT_004e04e4;
      *(undefined4 *)(param_1 + 0x90) = DAT_004e04e8;
      *(undefined4 *)(param_1 + 0x94) = DAT_004e0500;
      *(undefined4 *)(param_1 + 0x98) = DAT_004e0504;
      *(undefined4 *)(param_1 + 0x9c) = DAT_004e0508;
    }
    local_bc = *pfVar6 - *(float *)(param_1 + 0x88);
    local_b8 = *(float *)(param_1 + 0xc) - *(float *)(param_1 + 0x8c);
    local_b4 = *(float *)(param_1 + 0x10) - *(float *)(param_1 + 0x90);
    fVar14 = FUN_00442180(0x4de758);
    fVar1 = (float)fVar14;
    local_b0 = *(float *)(param_1 + 0x84);
    local_bc = local_b0 * (local_bc / fVar1);
    local_b8 = local_b0 * (local_b8 / fVar1);
    local_b4 = local_b0 * (local_b4 / fVar1);
    fVar14 = FUN_00442180(0x4de758);
    local_b8 = *(float *)(param_1 + 0x8c) + (float)(fVar14 * (float10)local_b8);
    local_b4 = *(float *)(param_1 + 0x90) + (float)(fVar14 * (float10)local_b4);
    local_bc = (float)(fVar14 * (float10)local_bc + (float10)*(float *)(param_1 + 0x88));
    *pfVar6 = local_bc;
    *(float *)(param_1 + 0xc) = local_b8;
    *(float *)(param_1 + 0x88) = local_bc;
    *(float *)(param_1 + 0x10) = local_b4;
    *(float *)(param_1 + 0x8c) = local_b8;
    *(float *)(param_1 + 0x90) = local_b4;
    FUN_00442180(0x4de758);
    FUN_00442180(0x4de758);
    *(float *)(param_1 + 0x94) = *pfVar9;
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x5c);
    if (((*(int *)(param_1 + 0x70) == 1) && (*(int *)(param_1 + 0xa0) != -1)) &&
       (*(int *)(param_1 + 0x80) == 1)) {
      puVar8 = FUN_0045047f(local_40,(void *)(DAT_005054c0 + *(int *)(param_1 + 0xa0) * 0xa9 + 0x10)
                           );
      puVar13 = local_80;
      for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar13 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar13 = puVar13 + 1;
      }
      iVar10 = *(int *)(param_1 + 0xa0);
      local_bc = *pfVar6 - *(float *)(DAT_005054c0 + iVar10 + 0x50 + iVar10 * 0xa8);
      iVar10 = DAT_005054c0 + iVar10 + 0x50 + iVar10 * 0xa8;
      local_b8 = *(float *)(param_1 + 0xc) - *(float *)(iVar10 + 4);
      local_b4 = *(float *)(param_1 + 0x10) - *(float *)(iVar10 + 8);
      local_90 = local_bc;
      local_8c = local_b8;
      local_88 = local_b4;
      pfVar9 = (float *)FUN_0044fdee(&local_bc,&local_90,local_80);
      local_a0 = *pfVar9;
      local_98 = *(float *)(param_1 + 0xac);
      local_9c = pfVar9[1];
      pfVar9 = (float *)FUN_0044fdee(&local_ac,&local_a0,
                                     (void *)(DAT_005054c0 + *(int *)(param_1 + 0xa0) * 0xa9 + 0x10)
                                    );
      local_bc = *pfVar9;
      iVar10 = *(int *)(param_1 + 0xa0);
      local_b8 = pfVar9[1];
      local_b4 = pfVar9[2];
      local_ac = *(float *)(DAT_005054c0 + iVar10 + 0x50 + iVar10 * 0xa8) + local_bc;
      iVar10 = DAT_005054c0 + iVar10 + 0x50 + iVar10 * 0xa8;
      local_a8 = *(float *)(iVar10 + 4) + local_b8;
      local_a4 = *(float *)(iVar10 + 8) + local_b4;
      *pfVar6 = local_ac;
      *(float *)(param_1 + 0xc) = local_a8;
      *(float *)(param_1 + 0x10) = local_a4;
      *(float *)(param_1 + 0x88) = local_ac;
      *(float *)(param_1 + 0x8c) = local_a8;
      *(float *)(param_1 + 0x90) = local_a4;
      FUN_00461040(s_DONE____00494c24);
      pfVar9 = local_84;
    }
    pvVar12 = local_94;
    if (DAT_004e050c == 1) {
      DAT_004e04e0 = *(undefined4 *)(param_1 + 0x88);
      DAT_004e04e4 = *(undefined4 *)(param_1 + 0x8c);
      DAT_004e04e8 = *(undefined4 *)(param_1 + 0x90);
      DAT_004e0500 = *(undefined4 *)(param_1 + 0x94);
      DAT_004e0504 = *(undefined4 *)(param_1 + 0x98);
      DAT_004e0508 = *(undefined4 *)(param_1 + 0x9c);
    }
  }
  if (*(int *)(param_1 + 0x7c) == 1) {
    puVar8 = FUN_0044f9c4(&local_90,pvVar12);
    *(undefined4 *)(param_1 + 0x60) = *puVar8;
    *(undefined4 *)(param_1 + 100) = puVar8[1];
    *(undefined4 *)(param_1 + 0x68) = puVar8[2];
  }
  else {
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  local_a0 = *pfVar9 - *pfVar6;
  local_9c = pfVar9[1] - *(float *)(param_1 + 0xc);
  fVar1 = *(float *)(param_1 + 0x60);
  fVar2 = *(float *)(param_1 + 100);
  local_98 = pfVar9[2] - *(float *)(param_1 + 0x10);
  fVar3 = *(float *)(param_1 + 0x68);
  fVar5 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  fVar4 = SQRT(local_98 * local_98 + local_9c * local_9c + local_a0 * local_a0);
  local_a0 = local_a0 / fVar4;
  local_9c = local_9c / fVar4;
  local_98 = local_98 / fVar4;
  fVar4 = (fVar2 / fVar5) * local_98 - (fVar3 / fVar5) * local_9c;
  fVar3 = (fVar3 / fVar5) * local_a0 - (fVar1 / fVar5) * local_98;
  fVar1 = (fVar1 / fVar5) * local_9c - (fVar2 / fVar5) * local_a0;
  fVar2 = SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar4 * fVar4);
  fVar4 = fVar4 / fVar2;
  fVar3 = fVar3 / fVar2;
  fVar1 = fVar1 / fVar2;
  local_ac = fVar1 * local_9c - fVar3 * local_98;
  local_a8 = fVar4 * local_98 - fVar1 * local_a0;
  local_a4 = fVar3 * local_a0 - fVar4 * local_9c;
  local_b0 = SQRT(local_a4 * local_a4 + local_a8 * local_a8 + local_ac * local_ac);
  local_bc = local_ac / local_b0;
  local_b8 = local_a8 / local_b0;
  local_b4 = local_a4 / local_b0;
  FUN_0044fa7c(pvVar12,fVar4,fVar3,fVar1);
  FUN_0044fab4(pvVar12,local_bc,local_b8,local_b4);
  FUN_0044faec(pvVar12,local_a0,local_9c,local_98);
  return;
}


