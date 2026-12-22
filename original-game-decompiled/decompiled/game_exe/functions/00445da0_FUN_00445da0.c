
/* ==== FUN_00445da0 @ 00445da0 ==== 
 * signature: int __thiscall FUN_00445da0(void * this, int param_1, float param_2, undefined4 param_3, float param_4)
 * body: 00445da0-004460ab
 */

int __thiscall FUN_00445da0(void *this,int param_1,float param_2,undefined4 param_3,float param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int *piVar7;
  float local_c [3];
  
  iVar2 = *(int *)((int)this + 8);
  if ((param_1 < 0) || (iVar2 < param_1)) {
    FUN_004611f0(s__s__d____Illegal_start_chunk___d_004948ac);
  }
  iVar1 = param_1 * 4;
  iVar3 = *(int *)(iVar1 + *(int *)((int)this + 4));
  fVar4 = *(float *)(DAT_004e03c8 + 0x24 + iVar3 * 0x184);
  fVar5 = *(float *)(DAT_004e03c8 + iVar3 * 0x184 + 0x2c);
  pfVar6 = (float *)FUN_00445af0(this,local_c,param_1);
  if ((param_2 - fVar4) * pfVar6[2] - (param_4 - fVar5) * *pfVar6 <= 0.0) {
    if (param_1 < iVar2) {
      piVar7 = (int *)(iVar1 + *(int *)((int)this + 4));
      do {
        iVar1 = DAT_004e03c8 + *piVar7 * 0x184;
        if (0.0 < (param_2 - *(float *)(iVar1 + 0x24)) * *(float *)(iVar1 + 0x38) -
                  (param_4 - *(float *)(iVar1 + 0x2c)) * *(float *)(iVar1 + 0x30))
        goto LAB_0044608b;
        param_1 = param_1 + 1;
        piVar7 = piVar7 + 1;
      } while (param_1 < iVar2);
    }
  }
  else if (-1 < param_1) {
    piVar7 = (int *)(iVar1 + *(int *)((int)this + 4));
    do {
      iVar1 = DAT_004e03c8 + *piVar7 * 0x184;
      if ((param_2 - *(float *)(iVar1 + 0x24)) * *(float *)(iVar1 + 0x38) -
          (param_4 - *(float *)(iVar1 + 0x2c)) * *(float *)(iVar1 + 0x30) < 0.0) {
        return param_1;
      }
      param_1 = param_1 + -1;
      piVar7 = piVar7 + -1;
    } while (-1 < param_1);
  }
  if (param_1 == 0) {
    param_1 = iVar2 + -1;
    if (-1 < param_1) {
      piVar7 = (int *)(*(int *)((int)this + 4) + param_1 * 4);
      while (iVar2 = DAT_004e03c8 + *piVar7 * 0x184,
            0.0 <= (param_2 - *(float *)(iVar2 + 0x24)) * *(float *)(iVar2 + 0x38) -
                   (param_4 - *(float *)(iVar2 + 0x2c)) * *(float *)(iVar2 + 0x30)) {
        param_1 = param_1 + -1;
        piVar7 = piVar7 + -1;
        if (param_1 < 0) {
          return param_1;
        }
      }
    }
  }
  else {
    param_1 = 0;
    if (0 < iVar2) {
      piVar7 = *(int **)((int)this + 4);
      while (iVar1 = DAT_004e03c8 + *piVar7 * 0x184,
            (param_2 - *(float *)(iVar1 + 0x24)) * *(float *)(iVar1 + 0x38) -
            (param_4 - *(float *)(iVar1 + 0x2c)) * *(float *)(iVar1 + 0x30) <= 0.0) {
        param_1 = param_1 + 1;
        piVar7 = piVar7 + 1;
        if (iVar2 <= param_1) {
          return param_1;
        }
      }
LAB_0044608b:
      param_1 = param_1 + -1;
      if (param_1 == -1) {
        return iVar2 + -1;
      }
    }
  }
  return param_1;
}


