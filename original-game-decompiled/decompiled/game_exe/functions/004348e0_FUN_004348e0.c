
/* ==== FUN_004348e0 @ 004348e0 ==== 
 * signature: undefined4 __cdecl FUN_004348e0(undefined4 * param_1)
 * body: 004348e0-00434c56
 */

undefined4 __cdecl FUN_004348e0(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  char local_3c [12];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar5 = param_1[4];
  FUN_0042e770(iVar5);
  if ((int)param_1[2] < param_1[1] + -2) {
    pfVar4 = (float *)FUN_00433400(&local_c,param_1[6],param_1[1],param_1[2],(float)param_1[3],
                                   param_1[8]);
    local_24 = *pfVar4;
    local_20 = pfVar4[1];
    local_1c = pfVar4[2];
    pfVar4 = (float *)FUN_00433400(&local_30,param_1[6],param_1[1],param_1[2] + 1,(float)param_1[3],
                                   param_1[8]);
    local_c = *pfVar4;
    local_8 = pfVar4[1];
    local_4 = pfVar4[2];
  }
  iVar6 = param_1[2];
  param_1[2] = iVar6 + 1;
  if (iVar6 + 1 < param_1[1] + -2) {
    local_30 = local_c - local_24;
    local_2c = local_8 - local_20;
    local_28 = local_4 - local_1c;
    iVar5 = iVar5 * 0xb0;
    iVar6 = *(int *)(DAT_004de6c8 + 8 + iVar5);
    local_18 = local_30;
    local_14 = local_2c;
    local_10 = local_28;
    FUN_0041de20(&local_30,&local_18,
                 SQRT(local_28 * local_28 + local_2c * local_2c + local_30 * local_30));
    fVar3 = local_28;
    local_4 = -local_30;
    fVar2 = local_2c * local_28;
    fVar1 = local_30 * local_4;
    local_c = local_28;
    local_8 = 0.0;
    local_18 = local_30;
    local_14 = local_2c;
    local_10 = local_28;
    iVar6 = iVar6 * 0xa9;
    local_30 = local_2c * local_4;
    local_2c = local_28 * local_28 - fVar1;
    local_28 = -fVar2;
    FUN_0044fa7c((void *)(DAT_005054c0 + 0x10 + iVar6),fVar3,0,local_4);
    FUN_0044fab4((void *)(DAT_005054c0 + 0x10 + iVar6),local_30,local_2c,local_28);
    FUN_0044faec((void *)(DAT_005054c0 + 0x10 + iVar6),local_18,local_14,local_10);
    *(float *)(DAT_005054c0 + 0x40 + iVar6) = local_24;
    *(float *)(DAT_005054c0 + 0x44 + iVar6) = local_20;
    *(float *)(DAT_005054c0 + 0x48 + iVar6) = local_1c;
    iVar5 = iVar5 + DAT_004de6c8;
    iVar6 = FUN_00445da0(&DAT_004dfb10,DAT_004d5c04,local_24,local_20,local_1c);
    *(int *)(iVar5 + 0x18) = iVar6;
  }
  else if (param_1[7] != 0) {
    FUN_0046cd00();
    FUN_0046d850(local_3c,s_VEH_0_d_004912ac);
    iVar5 = FUN_004544bc(&DAT_004de4c8,local_3c);
    *(int *)(DAT_005054c0 + *(int *)(param_1[4] * 0xb0 + 8 + DAT_004de6c8) * 0xa9 + 4) = iVar5;
    FUN_0046cd00();
    FUN_00442180(0x4de758);
    lVar7 = __ftol();
    param_1[1] = (int)lVar7;
    FUN_004333a0((int)param_1);
    param_1[2] = 0;
  }
  if ((*(int *)(&DAT_004da3c4 + param_1[6] * 0x340) != 0) &&
     (*(int *)(&DAT_004da3c4 + param_1[6] * 0x340) == DAT_004d5c04)) {
    *param_1 = 0;
    return 1;
  }
  return 0;
}


