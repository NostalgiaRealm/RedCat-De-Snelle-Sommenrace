
/* ==== FUN_0042caa0 @ 0042caa0 ==== 
 * signature: int __cdecl FUN_0042caa0(int param_1)
 * body: 0042caa0-0042cbd6
 */

int __cdecl FUN_0042caa0(int param_1)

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
  int iVar10;
  
  pfVar1 = (float *)(DAT_0050b428 + 0x48 + DAT_004cd194 * 0x984);
  fVar2 = *pfVar1;
  fVar3 = pfVar1[1];
  fVar4 = pfVar1[2];
  iVar10 = (&DAT_004cd140)[DAT_004cd190] * 0x160 + DAT_0050b4a0;
  fVar5 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
  fVar8 = *(float *)(iVar10 + 0x54) - *(float *)(iVar10 + 8);
  fVar9 = *(float *)(iVar10 + 0x58) - *(float *)(iVar10 + 0xc);
  fVar7 = *(float *)(iVar10 + 0x5c) - *(float *)(iVar10 + 0x10);
  fVar6 = SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar7 * fVar7);
  fVar2 = (fVar8 / fVar6) * (fVar2 / fVar5) +
          (fVar9 / fVar6) * (fVar3 / fVar5) + (fVar7 / fVar6) * (fVar4 / fVar5);
  if (fVar2 <= 0.0) {
    if (fVar2 < -0.5736) {
      iVar10 = (DAT_004cd194 - DAT_005001a6) + param_1;
      goto LAB_0042cbc3;
    }
LAB_0042cbb7:
    param_1 = DAT_005001a6 / 2;
  }
  else if (fVar2 <= 0.5736) goto LAB_0042cbb7;
  iVar10 = DAT_004cd194 - param_1;
LAB_0042cbc3:
  if (iVar10 < 0) {
    iVar10 = iVar10 + -1 + DAT_0050ab20;
  }
  return iVar10;
}


