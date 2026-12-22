
/* ==== FUN_0044ce70 @ 0044ce70 ==== 
 * signature: undefined __cdecl FUN_0044ce70(int param_1)
 * body: 0044ce70-0044d10c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0044ce70(int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float local_30;
  float local_2c;
  float local_28;
  float local_24 [2];
  float local_1c;
  float local_18 [2];
  float local_10;
  float local_c;
  
  iVar11 = *(int *)(param_1 + 8);
  fVar6 = *(float *)(param_1 + 0x1c);
  fVar7 = *(float *)(param_1 + 0x20);
  fVar8 = *(float *)(param_1 + 0x24);
  FUN_00409800(local_24,*(float *)(param_1 + 0x10) * 0.1,*(float *)(param_1 + 0x14) * 0.1,
               *(float *)(param_1 + 0x18) * 0.1);
  iVar11 = iVar11 * 0xb0;
  fVar4 = *(float *)(DAT_004e6030 + 0x8c + iVar11);
  local_c = -local_1c;
  FUN_00409800(&local_30,fVar4 * local_c,0,fVar4 * local_24[0]);
  FUN_00409800(local_18,local_30 + *(float *)(DAT_004e6030 + 0x7c + iVar11),
               *(float *)(DAT_004e6030 + 0x80 + iVar11) + local_2c,
               *(float *)(DAT_004e6030 + 0x84 + iVar11) + local_28);
  iVar1 = DAT_004e6030;
  fVar4 = -((*(float *)(DAT_004e6030 + 0x78 + iVar11) - -1.0) *
           (local_10 * fVar8 + local_18[0] * fVar6 + 0.0));
  if ((*(float *)(DAT_004e6030 + 0x70 + iVar11) != 0.0) ||
     (*(float *)(DAT_004e6030 + 0x74 + iVar11) != 0.0)) {
    if (*(float *)(DAT_004e6030 + 0x70 + iVar11) != 0.0) {
      fVar4 = fVar4 / *(float *)(DAT_004e6030 + 0x70 + iVar11);
    }
    fVar9 = *(float *)(DAT_004e6030 + 0x70 + iVar11) * fVar4;
    fVar10 = *(float *)(DAT_004e6030 + 0x74 + iVar11) * fVar4 *
             (fVar6 * local_c + local_24[0] * fVar8 + 0.0) * 0.34;
    if (6.0 < fVar10) {
      fVar10 = 6.0;
    }
    if (fVar10 < -6.0) {
      fVar10 = -6.0;
    }
    iVar2 = DAT_004e6030 + 0x80;
    fVar5 = *(float *)(DAT_004e6030 + 0x84 + iVar11);
    _DAT_004e7ed8 = fVar4;
    *(float *)(DAT_004e6030 + 0x7c + iVar11) =
         fVar9 * fVar6 + *(float *)(DAT_004e6030 + 0x7c + iVar11);
    iVar1 = iVar1 + 0x7c + iVar11;
    *(float *)(iVar1 + 4) = fVar9 * fVar7 + *(float *)(iVar2 + iVar11);
    *(float *)(iVar1 + 8) = fVar9 * fVar8 + fVar5;
    *(float *)(DAT_004e6030 + 0x8c + iVar11) =
         *(float *)(DAT_004e6030 + 0x8c + iVar11) - fVar10 * -0.25;
    pfVar3 = (float *)(DAT_004e6030 + 0x88 + iVar11);
    *pfVar3 = *pfVar3 - *(float *)(DAT_004e6030 + 0x70 + iVar11) * *(float *)(param_1 + 0x24) *
                        fVar4 * -16.0;
    pfVar3 = (float *)(DAT_004e6030 + 0x90 + iVar11);
    *pfVar3 = *pfVar3 - *(float *)(DAT_004e6030 + 0x70 + iVar11) * fVar4 *
                        *(float *)(param_1 + 0x1c) * 16.0;
    *(float *)(DAT_004e6030 + 0x80 + iVar11) =
         *(float *)(DAT_004e6030 + 0x70 + iVar11) * fVar4 * 1.5;
  }
  return;
}


