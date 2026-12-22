
/* ==== FUN_00445af0 @ 00445af0 ==== 
 * signature: undefined __thiscall FUN_00445af0(void * this, float * param_1, int param_2)
 * body: 00445af0-00445d9d
 */

void __thiscall FUN_00445af0(void *this,float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float10 fVar9;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar2 = param_2 * 4;
  piVar4 = *(int **)((int)this + 4);
  iVar1 = DAT_004e03c8 + piVar4[param_2] * 0x184;
  local_18 = *(float *)(iVar1 + 0x3c);
  local_14 = *(float *)(iVar1 + 0x40);
  local_10 = *(float *)(iVar1 + 0x44);
  if (param_2 == *(int *)((int)this + 8) + -1) {
    iVar8 = *piVar4;
  }
  else {
    iVar8 = piVar4[param_2 + 1];
  }
  iVar3 = DAT_004e03c8 + 0x3c + iVar8 * 0x184;
  fVar5 = *(float *)(DAT_004e03c8 + 0x3c + iVar8 * 0x184);
  fVar6 = *(float *)(iVar3 + 4);
  fVar7 = *(float *)(iVar3 + 8);
  if (ABS(local_14 - fVar6) <= 0.001) {
    local_24 = *(float *)(iVar1 + 0x30);
    local_8 = *(float *)(iVar1 + 0x34);
    local_1c = *(float *)(iVar1 + 0x38);
  }
  else {
    local_24 = fVar6 * local_10 - fVar7 * local_14;
    local_20 = fVar7 * local_18 - fVar5 * local_10;
    local_1c = fVar5 * local_14 - fVar6 * local_18;
    local_c = local_24;
    local_8 = local_20;
    local_4 = local_1c;
    fVar9 = FUN_00409750(&local_24);
    FUN_0041de20(&local_c,&local_24,(float)SQRT(fVar9));
    local_24 = local_c;
    local_1c = local_4;
  }
  if (local_24 <= 0.0) {
LAB_00445c8e:
    if (local_24 < 0.0) {
      if (0.0 < *(float *)(DAT_004e03c8 + 0x30 + *(int *)(iVar2 + *(int *)((int)this + 4)) * 0x184))
      goto LAB_00445cd8;
    }
  }
  else {
    if (0.0 <= *(float *)(DAT_004e03c8 + 0x30 + *(int *)(iVar2 + *(int *)((int)this + 4)) * 0x184))
    goto LAB_00445c8e;
LAB_00445cd8:
    local_24 = -local_24;
  }
  if (local_1c <= 0.0) {
LAB_00445d2c:
    if (0.0 <= local_1c) goto LAB_00445d7e;
    if (*(float *)(DAT_004e03c8 + *(int *)(iVar2 + *(int *)((int)this + 4)) * 0x184 + 0x38) <= 0.0)
    goto LAB_00445d7e;
  }
  else if (0.0 <= *(float *)(DAT_004e03c8 + *(int *)(iVar2 + *(int *)((int)this + 4)) * 0x184 + 0x38
                            )) goto LAB_00445d2c;
  local_1c = -local_1c;
LAB_00445d7e:
  *param_1 = local_24;
  param_1[1] = local_8;
  param_1[2] = local_1c;
  return;
}


