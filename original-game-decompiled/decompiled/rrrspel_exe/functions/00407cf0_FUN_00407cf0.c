
/* ==== FUN_00407cf0 @ 00407cf0 ==== 
 * signature: float10 __cdecl FUN_00407cf0(int param_1, int param_2, int param_3)
 * body: 00407cf0-00407e5a
 */

float10 __cdecl FUN_00407cf0(int param_1,int param_2,int param_3)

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
  
  iVar1 = *(int *)(DAT_004a87c0 + 0x24 + param_3 * 0x6c);
  pfVar7 = (float *)(param_2 * 0x50 + 8 + DAT_004e7d78);
  iVar8 = DAT_0050ce28 + *(int *)(param_1 * 0xb0 + 8 + DAT_004e6030) * 0xa9;
  local_c = *(float *)(iVar8 + 0x50);
  fVar4 = *pfVar7 - local_c;
  local_8 = *(float *)(iVar8 + 0x54);
  fVar5 = pfVar7[1] - local_8;
  local_4 = *(float *)(iVar8 + 0x58);
  fVar6 = pfVar7[2] - local_4;
  pfVar7 = (float *)FUN_004541d0(&local_c,(void *)(iVar8 + 0x10));
  fVar2 = *pfVar7;
  fVar3 = pfVar7[2];
  fVar9 = SQRT((float10)fVar6 * (float10)fVar6 +
               (float10)fVar5 * (float10)fVar5 + (float10)fVar4 * (float10)fVar4);
  fVar5 = SQRT(fVar3 * fVar3 + pfVar7[1] * pfVar7[1] + fVar2 * fVar2);
  return (((float10)fVar6 / fVar9) * (float10)(fVar2 / fVar5) -
         ((float10)fVar4 / fVar9) * (float10)(fVar3 / fVar5)) *
         (float10)*(float *)(DAT_004a8808 + 0xc + iVar1 * 0x2c);
}


