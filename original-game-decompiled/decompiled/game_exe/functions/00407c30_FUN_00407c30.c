
/* ==== FUN_00407c30 @ 00407c30 ==== 
 * signature: float10 __cdecl FUN_00407c30(int param_1, int param_2, int param_3)
 * body: 00407c30-00407da4
 */

float10 __cdecl FUN_00407c30(int param_1,int param_2,int param_3)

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
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = *(int *)(DAT_004a1080 + 0x24 + param_3 * 0x6c);
  pfVar7 = (float *)(param_2 * 0x50 + 8 + DAT_004e0410);
  iVar8 = DAT_005054c0 + *(int *)(param_1 * 0xb0 + 8 + DAT_004de6c8) * 0xa9;
  local_c = *(float *)(iVar8 + 0x50);
  fVar4 = *pfVar7 - local_c;
  local_8 = *(float *)(iVar8 + 0x54);
  fVar5 = pfVar7[1] - local_8;
  local_4 = *(float *)(iVar8 + 0x58);
  fVar6 = pfVar7[2] - local_4;
  pfVar7 = (float *)FUN_0044fa20(&local_c,(void *)(iVar8 + 0x10));
  fVar2 = *pfVar7;
  fVar3 = pfVar7[2];
  fVar5 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4);
  fVar9 = SQRT((float10)fVar3 * (float10)fVar3 +
               (float10)pfVar7[1] * (float10)pfVar7[1] + (float10)fVar2 * (float10)fVar2);
  return (((float10)fVar2 / fVar9) * (float10)(fVar6 / fVar5) -
         ((float10)fVar3 / fVar9) * (float10)(fVar4 / fVar5)) *
         (float10)*(float *)(DAT_004a10c8 + 0xc + iVar1 * 0x2c);
}


