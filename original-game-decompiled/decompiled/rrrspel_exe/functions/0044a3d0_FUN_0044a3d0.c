
/* ==== FUN_0044a3d0 @ 0044a3d0 ==== 
 * signature: int __thiscall FUN_0044a3d0(void * this, int param_1, float param_2, undefined4 param_3, float param_4)
 * body: 0044a3d0-0044a703
 */

int __thiscall FUN_0044a3d0(void *this,int param_1,float param_2,undefined4 param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float local_c [3];
  
  iVar5 = *(int *)((int)this + 8);
  if ((param_1 < 0) || (iVar5 < param_1)) {
    FUN_00465b80(s__s__d____Illegal_start_chunk___d_0049be20);
  }
  iVar1 = *(int *)(*(int *)((int)this + 4) + param_1 * 4);
  fVar2 = *(float *)(DAT_004e7d30 + 0x24 + iVar1 * 0x984);
  fVar3 = *(float *)(DAT_004e7d30 + iVar1 * 0x984 + 0x2c);
  pfVar4 = (float *)FUN_0044a210(this,local_c,param_1);
  if ((param_2 - fVar2) * pfVar4[2] - (param_4 - fVar3) * *pfVar4 <= 0.0) {
    for (; param_1 < iVar5; param_1 = param_1 + 1) {
      iVar1 = *(int *)(*(int *)((int)this + 4) + param_1 * 4);
      fVar2 = *(float *)(DAT_004e7d30 + 0x24 + iVar1 * 0x984);
      fVar3 = *(float *)(DAT_004e7d30 + iVar1 * 0x984 + 0x2c);
      pfVar4 = (float *)FUN_0044a210(this,local_c,param_1);
      if (0.0 < (param_2 - fVar2) * pfVar4[2] - (param_4 - fVar3) * *pfVar4) goto LAB_0044a6e5;
    }
  }
  else {
    if (param_1 < 0) goto LAB_0044a64b;
    do {
      iVar1 = *(int *)(*(int *)((int)this + 4) + param_1 * 4);
      fVar2 = *(float *)(DAT_004e7d30 + 0x24 + iVar1 * 0x984);
      fVar3 = *(float *)(DAT_004e7d30 + iVar1 * 0x984 + 0x2c);
      pfVar4 = (float *)FUN_0044a210(this,local_c,param_1);
      if ((param_2 - fVar2) * pfVar4[2] - (param_4 - fVar3) * *pfVar4 < 0.0) {
        return param_1;
      }
      param_1 = param_1 + -1;
    } while (-1 < param_1);
  }
  if (param_1 == 0) {
    iVar5 = iVar5 + -1;
    if (iVar5 < 0) {
      return iVar5;
    }
    do {
      iVar1 = *(int *)(*(int *)((int)this + 4) + iVar5 * 4);
      fVar2 = *(float *)(DAT_004e7d30 + 0x24 + iVar1 * 0x984);
      fVar3 = *(float *)(DAT_004e7d30 + iVar1 * 0x984 + 0x2c);
      pfVar4 = (float *)FUN_0044a210(this,local_c,iVar5);
      if ((param_2 - fVar2) * pfVar4[2] - (param_4 - fVar3) * *pfVar4 < 0.0) {
        return iVar5;
      }
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
    return iVar5;
  }
LAB_0044a64b:
  param_1 = 0;
  if (0 < iVar5) {
    while (iVar1 = *(int *)(*(int *)((int)this + 4) + param_1 * 4),
          fVar2 = *(float *)(DAT_004e7d30 + 0x24 + iVar1 * 0x984),
          fVar3 = *(float *)(DAT_004e7d30 + iVar1 * 0x984 + 0x2c),
          pfVar4 = (float *)FUN_0044a210(this,local_c,param_1),
          (param_2 - fVar2) * pfVar4[2] - (param_4 - fVar3) * *pfVar4 <= 0.0) {
      param_1 = param_1 + 1;
      if (iVar5 <= param_1) {
        return param_1;
      }
    }
LAB_0044a6e5:
    param_1 = param_1 + -1;
    if (param_1 == -1) {
      return iVar5 + -1;
    }
  }
  return param_1;
}


