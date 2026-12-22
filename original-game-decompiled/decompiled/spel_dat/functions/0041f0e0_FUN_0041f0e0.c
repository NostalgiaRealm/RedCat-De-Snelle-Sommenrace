
/* ==== FUN_0041f0e0 @ 0041f0e0 ==== 
 * signature: undefined4 __cdecl FUN_0041f0e0(int param_1)
 * body: 0041f0e0-0041f262
 */

undefined4 __cdecl FUN_0041f0e0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  
  iVar6 = param_1 * 0xa9;
  iVar9 = *(int *)(iVar6 + 0xc + DAT_005304e8) * 0x44;
  iVar8 = *(int *)(iVar9 + 0x24 + DAT_004cdc50);
  pfVar1 = (float *)(iVar9 + DAT_004cdc50);
  fVar2 = *pfVar1;
  fVar3 = pfVar1[2];
  lVar10 = __ftol();
  pfVar1[7] = (float)(int)lVar10 + pfVar1[7];
  lVar10 = __ftol();
  uVar7 = (int)lVar10 + 0x400;
  fVar4 = (float)iVar8;
  *(float *)(iVar6 + 0x50 + DAT_005304e8) =
       *(float *)(DAT_00530580 + (uVar7 & DAT_004c2d20) * 4) * fVar4 + fVar2;
  *(float *)(iVar6 + 0x58 + DAT_005304e8) =
       *(float *)(DAT_00530538 + (uVar7 & DAT_004c2d20) * 4) * fVar4 + fVar3;
  iVar8 = DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4) * 0xa9;
  fVar4 = *(float *)(iVar8 + 0x58);
  fVar5 = (float)*(int *)(iVar9 + 0x34 + DAT_004cdc50);
  *(float *)(iVar9 + DAT_004cdc50) =
       (*(float *)(iVar8 + 0x50) - fVar2) / fVar5 + *(float *)(iVar9 + DAT_004cdc50);
  *(float *)(iVar9 + 8 + DAT_004cdc50) =
       (fVar4 - fVar3) / fVar5 + *(float *)(iVar9 + 8 + DAT_004cdc50);
  FUN_00474600(param_1);
  iVar8 = *(int *)(iVar9 + 0x34 + DAT_004cdc50) + -1;
  *(int *)(iVar9 + 0x34 + DAT_004cdc50) = iVar8;
  if (iVar8 == 0) {
    FUN_0041ea20(param_1);
  }
  return 1;
}


