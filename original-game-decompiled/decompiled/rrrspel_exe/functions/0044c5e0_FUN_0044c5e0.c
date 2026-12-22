
/* ==== FUN_0044c5e0 @ 0044c5e0 ==== 
 * signature: undefined __cdecl FUN_0044c5e0(int param_1)
 * body: 0044c5e0-0044ce6c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0044c5e0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  float local_94;
  float local_8c;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float *local_24;
  uint local_20;
  float local_1c;
  float local_18;
  float local_c;
  
  iVar13 = *(int *)(param_1 + 0xc);
  iVar12 = *(int *)(param_1 + 8) * 0xb0;
  local_34 = (float)iVar12;
  lVar14 = __ftol();
  iVar13 = iVar13 * 0xb0;
  local_44 = (float)iVar13;
  lVar15 = __ftol();
  fVar9 = local_34;
  fVar8 = local_44;
  uVar10 = (uint)lVar15;
  local_24 = (float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) * 0.1;
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) * 0.1;
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) * 0.1;
  iVar11 = ((uint)lVar14 & DAT_0049d8b4) * 4;
  pfVar1 = (float *)(DAT_004e6030 + 0x7c + iVar12);
  fVar6 = *(float *)(param_1 + 0x10);
  local_1c = *pfVar1;
  local_74 = *(float *)(param_1 + 0x14);
  fVar7 = pfVar1[2];
  pfVar1 = (float *)(DAT_004e6030 + 0x7c + iVar13);
  local_54 = *(float *)(DAT_0050cec0 + iVar11);
  local_6c = *local_24 * *(float *)(DAT_0050cec0 + iVar11) -
             *(float *)(param_1 + 0x24) * *(float *)(DAT_0050ce78 + iVar11);
  local_64 = *(float *)(param_1 + 0x24) * *(float *)(DAT_0050cec0 + iVar11) +
             *local_24 * *(float *)(DAT_0050ce78 + iVar11);
  local_78 = fVar6 * *(float *)(DAT_0050cec0 + iVar11) -
             *(float *)(param_1 + 0x18) * *(float *)(DAT_0050ce78 + iVar11);
  local_70 = fVar6 * *(float *)(DAT_0050ce78 + iVar11) +
             *(float *)(param_1 + 0x18) * *(float *)(DAT_0050cec0 + iVar11);
  local_84 = *pfVar1;
  local_50 = local_1c * local_54 - fVar7 * *(float *)(DAT_0050ce78 + iVar11);
  local_80 = pfVar1[1];
  iVar13 = (uVar10 & DAT_0049d8b4) * 4;
  local_7c = pfVar1[2];
  fVar6 = *(float *)(DAT_0050ce78 + iVar13);
  local_48 = local_1c * *(float *)(DAT_0050ce78 + iVar11) + fVar7 * local_54;
  fVar7 = *(float *)(DAT_0050cec0 + iVar13);
  local_60 = local_84 * fVar7 - local_7c * fVar6;
  iVar11 = DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + (int)local_34) * 0xa9;
  iVar13 = *(int *)(DAT_004e6030 + 8 + (int)local_44);
  local_58 = local_84 * fVar6 + local_7c * fVar7;
  pfVar1 = (float *)(DAT_0050ce28 + iVar13 + 0x50 + iVar13 * 0xa8);
  local_20 = uVar10;
  FUN_00409800(&local_84,*(float *)(iVar11 + 0x50) - *pfVar1,*(float *)(iVar11 + 0x54) - pfVar1[1],
               *(float *)(iVar11 + 0x58) - *(float *)(DAT_0050ce28 + iVar13 + 0x58 + iVar13 * 0xa8))
  ;
  FUN_00409800(&local_40,local_84 * 0.1,local_80 * 0.1,local_7c * 0.1);
  FUN_00409800(&local_84,local_78 + local_40,local_74 + local_3c,local_70 + local_38);
  fVar6 = *(float *)(DAT_004e6030 + 0x8c + (int)fVar9);
  local_c = -local_70;
  FUN_00409800(&local_40,fVar6 * local_c,0,fVar6 * local_78);
  FUN_00409800(&local_30,local_50 + local_40,local_4c + local_3c,local_48 + local_38);
  fVar6 = *(float *)(DAT_004e6030 + 0x8c + (int)fVar8);
  local_18 = -local_7c;
  FUN_00409800(&local_40,fVar6 * local_18,0,fVar6 * local_84);
  FUN_00409800(&local_50,local_60 + local_40,local_5c + local_3c,local_58 + local_38);
  local_44 = local_78 * local_64 + local_6c * local_c + 0.0;
  local_34 = local_64 * local_84 + local_6c * local_18 + 0.0;
  FUN_00409800(&local_30,local_30 - local_50,local_2c - local_4c,local_28 - local_48);
  fVar6 = *(float *)(DAT_004e6030 + 0x70 + (int)fVar8) +
          *(float *)(DAT_004e6030 + 0x70 + (int)fVar9);
  local_94 = -(((*(float *)(DAT_004e6030 + 0x78 + (int)fVar9) +
                *(float *)(DAT_004e6030 + 0x78 + (int)fVar8)) * 0.5 - -1.0) *
              (local_64 * local_28 + local_68 * local_2c + local_6c * local_30));
  if (fVar6 != 0.0) {
    local_94 = local_94 / fVar6;
  }
  _DAT_004e7ed8 = local_94;
  fVar6 = *(float *)(DAT_004e6030 + 0x70 + (int)fVar8) * local_94;
  local_7c = *(float *)(DAT_004e6030 + 0x70 + (int)fVar9) * local_94;
  local_84 = local_7c * local_6c;
  local_7c = local_7c * local_64;
  FUN_00409800(&local_50,fVar6 * local_6c,fVar6 * local_68,fVar6 * local_64);
  local_8c = *(float *)(DAT_004e6030 + 0x74 + (int)fVar9) * local_94 * local_44 * 0.34;
  fVar6 = *(float *)(DAT_004e6030 + 0x74 + (int)fVar8) * local_94 * local_34 * 0.34;
  if (6.0 < local_8c) {
    local_8c = 6.0;
  }
  if (local_8c < -6.0) {
    local_8c = -6.0;
  }
  if (6.0 < fVar6) {
    fVar6 = 6.0;
  }
  if (fVar6 < -6.0) {
    fVar6 = -6.0;
  }
  pfVar1 = (float *)(DAT_004e6030 + 0x7c + (int)fVar9);
  iVar13 = (-(uint)lVar14 & DAT_0049d8b4) * 4;
  fVar7 = *(float *)(DAT_0050ce78 + iVar13);
  fVar3 = *(float *)(DAT_0050cec0 + iVar13);
  iVar13 = (-uVar10 & DAT_0049d8b4) * 4;
  fVar4 = *(float *)(DAT_0050ce78 + iVar13);
  fVar5 = *(float *)(DAT_0050cec0 + iVar13);
  *pfVar1 = (fVar3 * local_84 - fVar7 * local_7c) + *pfVar1;
  pfVar1[1] = local_5c + pfVar1[1];
  pfVar1[2] = fVar3 * local_7c + fVar7 * local_84 + pfVar1[2];
  pfVar1 = (float *)(DAT_004e6030 + 0x84 + (int)fVar8);
  pfVar2 = (float *)(DAT_004e6030 + 0x80 + (int)fVar8);
  *(float *)(DAT_004e6030 + 0x7c + (int)fVar8) =
       *(float *)(DAT_004e6030 + 0x7c + (int)fVar8) - (fVar5 * local_50 - fVar4 * local_48);
  *pfVar2 = *pfVar2 - local_5c;
  *pfVar1 = *pfVar1 - (fVar5 * local_48 + fVar4 * local_50);
  *(float *)(DAT_004e6030 + 0x8c + (int)fVar9) =
       local_8c + *(float *)(DAT_004e6030 + 0x8c + (int)fVar9);
  *(float *)(DAT_004e6030 + 0x8c + (int)fVar8) =
       *(float *)(DAT_004e6030 + 0x8c + (int)fVar8) - fVar6;
  pfVar1 = (float *)(DAT_004e6030 + 0x88 + (int)fVar9);
  *pfVar1 = *pfVar1 - *(float *)(DAT_004e6030 + 0x70 + (int)fVar9) * *(float *)(param_1 + 0x24) *
                      local_94 * -16.0;
  pfVar1 = (float *)(DAT_004e6030 + 0x90 + (int)fVar9);
  *pfVar1 = *pfVar1 - *(float *)(DAT_004e6030 + 0x70 + (int)fVar9) * local_94 * *local_24 * 16.0;
  iVar13 = (-uVar10 & DAT_0049d8b4) * 4;
  pfVar1 = (float *)(DAT_004e6030 + 0x88 + (int)fVar8);
  fVar6 = *(float *)(DAT_0050ce78 + iVar13);
  fVar7 = *(float *)(DAT_0050cec0 + iVar13);
  *pfVar1 = *pfVar1 - *(float *)(DAT_004e6030 + 0x70 + (int)fVar8) *
                      (fVar6 * local_6c + fVar7 * local_64) * local_94 * 16.0;
  pfVar1 = (float *)(DAT_004e6030 + 0x90 + (int)fVar8);
  *pfVar1 = *pfVar1 - *(float *)(DAT_004e6030 + 0x70 + (int)fVar8) *
                      (fVar7 * local_6c - fVar6 * local_64) * local_94 * -16.0;
  *(float *)(DAT_004e6030 + 0x80 + (int)fVar9) =
       *(float *)(DAT_004e6030 + 0x70 + (int)fVar8) * local_94 * 1.5;
  *(float *)(DAT_004e6030 + 0x80 + (int)fVar8) =
       *(float *)(DAT_004e6030 + 0x70 + (int)fVar8) * local_94 * 1.5;
  return;
}


