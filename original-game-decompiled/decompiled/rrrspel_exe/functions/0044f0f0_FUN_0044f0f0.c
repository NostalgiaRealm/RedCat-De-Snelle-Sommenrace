
/* ==== FUN_0044f0f0 @ 0044f0f0 ==== 
 * signature: undefined __cdecl FUN_0044f0f0(float * param_1, int param_2, int param_3, uint param_4)
 * body: 0044f0f0-0044f205
 */

void __cdecl FUN_0044f0f0(float *param_1,int param_2,int param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  iVar6 = param_2 + 1;
  if (3 < iVar6) {
    iVar6 = 0;
  }
  fVar5 = *(float *)(param_3 + iVar6 * 0xc) - *(float *)(param_3 + param_2 * 0xc);
  fVar3 = *(float *)(param_3 + 8 + iVar6 * 0xc) - *(float *)(param_3 + 8 + param_2 * 0xc);
  fVar4 = SQRT(fVar3 * fVar3 + fVar5 * fVar5);
  if (fVar4 == 0.0) {
    FUN_00465b80(s__s__d____Division_by_zero_0049c5c0);
  }
  iVar6 = (param_4 & DAT_0049d8b4) * 4;
  fVar1 = *(float *)(DAT_0050cec0 + iVar6);
  fVar2 = *(float *)(DAT_0050ce78 + iVar6);
  param_1[2] = -(*(float *)(DAT_0050cec0 + iVar6) * (fVar5 / fVar4) -
                *(float *)(DAT_0050ce78 + iVar6) * (fVar3 / fVar4));
  *param_1 = fVar2 * (fVar5 / fVar4) + fVar1 * (fVar3 / fVar4);
  param_1[1] = 0.0;
  return;
}


