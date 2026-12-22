
/* ==== FUN_0041e180 @ 0041e180 ==== 
 * signature: undefined4 __cdecl FUN_0041e180(int param_1)
 * body: 0041e180-0041e306
 */

undefined4 __cdecl FUN_0041e180(int param_1)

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
  iVar9 = *(int *)(DAT_0050ce28 + 0xc + iVar6) * 0x44;
  iVar8 = *(int *)(DAT_004ab190 + 0x24 + iVar9);
  pfVar1 = (float *)(DAT_004ab190 + iVar9);
  fVar2 = *pfVar1;
  fVar3 = pfVar1[2];
  lVar10 = __ftol();
  pfVar1[7] = (float)(int)lVar10 + pfVar1[7];
  lVar10 = __ftol();
  fVar4 = (float)iVar8;
  uVar7 = (int)lVar10 + 0x400;
  *(float *)(DAT_0050ce28 + 0x50 + iVar6) =
       *(float *)(DAT_0050cec0 + (DAT_0049d8b4 & uVar7) * 4) * fVar4 + fVar2;
  *(float *)(DAT_0050ce28 + 0x58 + iVar6) =
       *(float *)(DAT_0050ce78 + (DAT_0049d8b4 & uVar7) * 4) * fVar4 + fVar3;
  iVar8 = *(int *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030);
  fVar4 = *(float *)(DAT_0050ce28 + iVar8 + iVar8 * 0xa8 + 0x58);
  fVar5 = (float)*(int *)(DAT_004ab190 + 0x34 + iVar9);
  *(float *)(DAT_004ab190 + iVar9) =
       (*(float *)(DAT_0050ce28 + iVar8 + 0x50 + iVar8 * 0xa8) - fVar2) / fVar5 +
       *(float *)(DAT_004ab190 + iVar9);
  *(float *)(DAT_004ab190 + 8 + iVar9) =
       (fVar4 - fVar3) / fVar5 + *(float *)(DAT_004ab190 + 8 + iVar9);
  FUN_00451fbe(param_1);
  iVar8 = *(int *)(DAT_004ab190 + 0x34 + iVar9) + -1;
  *(int *)(DAT_004ab190 + 0x34 + iVar9) = iVar8;
  if (iVar8 == 0) {
    FUN_0041daf0(param_1);
  }
  return 1;
}


