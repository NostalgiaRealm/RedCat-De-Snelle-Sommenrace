
/* ==== FUN_0044a210 @ 0044a210 ==== 
 * signature: undefined __thiscall FUN_0044a210(void * this, float * param_1, int param_2)
 * body: 0044a210-0044a3ca
 */

void __thiscall FUN_0044a210(void *this,float *param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  
  iVar4 = *(int *)((int)this + 8);
  if (param_2 != 0) {
    iVar4 = param_2;
  }
  if (param_2 == *(int *)((int)this + 8) + -1) {
    iVar9 = 0;
  }
  else {
    iVar9 = param_2 + 1;
  }
  iVar5 = *(int *)((int)this + 4);
  pfVar1 = (float *)(DAT_004e7d30 + 0x24 + *(int *)(iVar5 + (iVar4 + -1) * 4) * 0x984);
  pfVar2 = (float *)(DAT_004e7d30 + 0x24 + *(int *)(iVar5 + param_2 * 4) * 0x984);
  pfVar3 = (float *)(DAT_004e7d30 + 0x24 + *(int *)(iVar5 + iVar9 * 4) * 0x984);
  fVar6 = (*pfVar2 - *pfVar3) + (*pfVar1 - *pfVar2);
  fVar8 = -(pfVar2[2] - pfVar3[2]) + -(pfVar1[2] - pfVar2[2]);
  fVar7 = SQRT(fVar6 * fVar6 + fVar8 * fVar8);
  *param_1 = fVar8 / fVar7;
  param_1[1] = 0.0 / fVar7;
  param_1[2] = fVar6 / fVar7;
  return;
}


