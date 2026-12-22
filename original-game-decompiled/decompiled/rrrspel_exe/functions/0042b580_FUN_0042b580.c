
/* ==== FUN_0042b580 @ 0042b580 ==== 
 * signature: int __cdecl FUN_0042b580(int param_1)
 * body: 0042b580-0042b703
 */

int __cdecl FUN_0042b580(int param_1)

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
  
  iVar10 = (&DAT_004aa608)[DAT_004aa658] * 0x160 + DAT_004e7df0;
  fVar8 = *(float *)(iVar10 + 0x54) - *(float *)(iVar10 + 8);
  fVar5 = *(float *)(iVar10 + 0x58) - *(float *)(iVar10 + 0xc);
  pfVar1 = (float *)(DAT_004e7d30 + 0x48 + DAT_004aa65c * 0x984);
  fVar2 = *pfVar1;
  fVar7 = *(float *)(iVar10 + 0x5c) - *(float *)(iVar10 + 0x10);
  fVar3 = pfVar1[1];
  fVar4 = pfVar1[2];
  fVar9 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
  fVar6 = SQRT(fVar7 * fVar7 + fVar5 * fVar5 + fVar8 * fVar8);
  fVar2 = (fVar7 / fVar6) * (fVar4 / fVar9) +
          (fVar5 / fVar6) * (fVar3 / fVar9) + (fVar8 / fVar6) * (fVar2 / fVar9);
  if (fVar2 <= 0.0) {
    if (fVar2 < -0.5736) {
      iVar10 = (DAT_004aa65c - DAT_004dcf24) + param_1;
      goto LAB_0042b6ee;
    }
LAB_0042b6e2:
    param_1 = DAT_004dcf24 / 2;
  }
  else if (fVar2 <= 0.5736) goto LAB_0042b6e2;
  iVar10 = DAT_004aa65c - param_1;
LAB_0042b6ee:
  if (iVar10 < 0) {
    iVar10 = iVar10 + -1 + DAT_004e7480;
  }
  return iVar10;
}


