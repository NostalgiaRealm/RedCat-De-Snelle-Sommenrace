
/* ==== FUN_00404440 @ 00404440 ==== 
 * signature: float10 __cdecl FUN_00404440(int param_1, int param_2, int param_3)
 * body: 00404440-00404588
 */

float10 __cdecl FUN_00404440(int param_1,int param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 local_c [3];
  
  iVar1 = *(int *)(DAT_004caca0 + 0x24 + param_3 * 0x6c);
  pfVar7 = (float *)(param_2 * 0x50 + 8 + DAT_0050b3e0);
  iVar8 = DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + param_1 * 0xc4) * 0xa9;
  fVar4 = *pfVar7 - *(float *)(iVar8 + 0x50);
  fVar5 = pfVar7[1] - *(float *)(iVar8 + 0x54);
  fVar6 = pfVar7[2] - *(float *)(iVar8 + 0x58);
  pfVar7 = (float *)FUN_004760b0(local_c,iVar8 + 0x10);
  fVar2 = *pfVar7;
  fVar3 = pfVar7[2];
  fVar9 = SQRT((float10)fVar4 * (float10)fVar4 +
               (float10)fVar5 * (float10)fVar5 + (float10)fVar6 * (float10)fVar6);
  fVar10 = SQRT((float10)fVar2 * (float10)fVar2 +
                (float10)pfVar7[1] * (float10)pfVar7[1] + (float10)fVar3 * (float10)fVar3);
  return (((float10)fVar6 / fVar9) * (float10)(float)((float10)fVar2 / fVar10) -
         ((float10)fVar3 / fVar10) * (float10)(float)((float10)fVar4 / fVar9)) *
         (float10)*(float *)(DAT_004cace8 + 0xc + iVar1 * 0x2c);
}


