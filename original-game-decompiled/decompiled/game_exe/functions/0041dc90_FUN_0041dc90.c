
/* ==== FUN_0041dc90 @ 0041dc90 ==== 
 * signature: undefined4 __cdecl FUN_0041dc90(int param_1)
 * body: 0041dc90-0041de16
 */

undefined4 __cdecl FUN_0041dc90(int param_1)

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
  iVar9 = *(int *)(DAT_005054c0 + 0xc + iVar6) * 0x44;
  iVar8 = *(int *)(DAT_004a3a58 + 0x24 + iVar9);
  pfVar1 = (float *)(DAT_004a3a58 + iVar9);
  fVar2 = *pfVar1;
  fVar3 = pfVar1[2];
  lVar10 = __ftol();
  pfVar1[7] = (float)(int)lVar10 + pfVar1[7];
  lVar10 = __ftol();
  fVar4 = (float)iVar8;
  uVar7 = (int)lVar10 + 0x400;
  *(float *)(DAT_005054c0 + 0x50 + iVar6) =
       *(float *)(DAT_00505558 + (DAT_00496294 & uVar7) * 4) * fVar4 + fVar2;
  *(float *)(DAT_005054c0 + 0x58 + iVar6) =
       *(float *)(DAT_00505510 + (DAT_00496294 & uVar7) * 4) * fVar4 + fVar3;
  iVar8 = *(int *)(DAT_004d5be8 * 0xb0 + 8 + DAT_004de6c8);
  fVar4 = *(float *)(DAT_005054c0 + iVar8 + iVar8 * 0xa8 + 0x58);
  fVar5 = (float)*(int *)(DAT_004a3a58 + 0x34 + iVar9);
  *(float *)(DAT_004a3a58 + iVar9) =
       (*(float *)(DAT_005054c0 + iVar8 + 0x50 + iVar8 * 0xa8) - fVar2) / fVar5 +
       *(float *)(DAT_004a3a58 + iVar9);
  *(float *)(DAT_004a3a58 + 8 + iVar9) =
       (fVar4 - fVar3) / fVar5 + *(float *)(DAT_004a3a58 + 8 + iVar9);
  FUN_0044d87e(param_1);
  iVar8 = *(int *)(DAT_004a3a58 + 0x34 + iVar9) + -1;
  *(int *)(DAT_004a3a58 + 0x34 + iVar9) = iVar8;
  if (iVar8 == 0) {
    FUN_0041d600(param_1);
  }
  return 1;
}


