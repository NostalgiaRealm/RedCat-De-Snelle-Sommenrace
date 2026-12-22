
/* ==== FUN_00412c20 @ 00412c20 ==== 
 * signature: undefined __cdecl FUN_00412c20(int param_1)
 * body: 00412c20-00412e52
 */

void __cdecl FUN_00412c20(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  float10 fVar15;
  longlong lVar16;
  
  fVar6 = *(float *)(&DAT_004a92a8 + DAT_004dd324 * 0x18);
  fVar7 = *(float *)(&DAT_004a92ac + DAT_004dd324 * 0x18);
  iVar13 = param_1 * 0xb0;
  pfVar1 = (float *)(DAT_004e6030 + 0x7c + iVar13);
  iVar14 = DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar13) * 0xa9;
  fVar8 = *(float *)(iVar14 + 0x50);
  fVar9 = *(float *)(iVar14 + 0x54);
  fVar10 = *(float *)(iVar14 + 0x58);
  fVar11 = *pfVar1;
  fVar12 = pfVar1[2];
  lVar16 = __ftol();
  iVar14 = ((uint)lVar16 & DAT_0049d8b4) * 4;
  fVar2 = *(float *)(DAT_0050cec0 + iVar14);
  fVar3 = *(float *)(DAT_0050ce78 + iVar14);
  fVar4 = *(float *)(DAT_0050cec0 + iVar14);
  fVar5 = *(float *)(DAT_0050ce78 + iVar14);
  fVar15 = FUN_00445e10(0x4e60c0);
  fVar2 = (float)((float10)fVar8 -
                 fVar15 * (float10)(fVar2 * fVar11 - fVar3 * fVar12) * (float10)-10.0);
  fVar15 = FUN_00445e10(0x4e60c0);
  fVar3 = (float)((float10)fVar10 -
                 fVar15 * (float10)(fVar5 * fVar11 + fVar4 * fVar12) * (float10)-10.0);
  iVar14 = FUN_0044a3d0(&DAT_004e7478,*(int *)(DAT_004e6030 + 0x18 + iVar13),fVar2,fVar9,fVar3);
  fVar15 = FUN_00447180(DAT_004e7d30 + *(int *)(DAT_004e747c + iVar14 * 4) * 0x984,fVar2,fVar3);
  fVar2 = (float)fVar15;
  fVar3 = *(float *)(DAT_004e6030 + 0x80 + iVar13);
  pfVar1 = (float *)(DAT_004e6030 + 0x80 + iVar13);
  fVar15 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)(fVar15 * (float10)(-(fVar6 * fVar3) - (fVar9 - fVar2) * fVar7) +
                   (float10)*pfVar1);
  pfVar1 = (float *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar13) * 0xa9 + 0x54);
  fVar15 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)(fVar15 * (float10)*(float *)(DAT_004e6030 + 0x80 + iVar13) + (float10)*pfVar1);
  if (fVar9 < fVar2 - 0.5) {
    *(float *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar13) * 0xa9 + 0x54) = fVar2 - 0.5;
  }
  if ((fVar2 - -2.0 < fVar9) && (param_1 == DAT_004dd320)) {
    DAT_004a9884 = 0;
  }
  return;
}


