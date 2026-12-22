
/* ==== FUN_004336d0 @ 004336d0 ==== 
 * signature: undefined4 __cdecl FUN_004336d0(undefined4 * param_1)
 * body: 004336d0-00433a79
 */

undefined4 __cdecl FUN_004336d0(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float local_3c;
  float local_38;
  float local_34;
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
  
  iVar2 = param_1[4];
  if ((int)param_1[2] < param_1[1] + -2) {
    pfVar3 = (float *)FUN_00433e00(&local_c,param_1[6],param_1[1],param_1[2],(float)param_1[3],
                                   param_1[8]);
    local_30 = *pfVar3;
    local_2c = pfVar3[1];
    local_28 = pfVar3[2];
    pfVar3 = (float *)FUN_00433e00(&local_c,param_1[6],param_1[1],param_1[2] + 1,(float)param_1[3],
                                   param_1[8]);
    local_18 = *pfVar3;
    local_14 = pfVar3[1];
    local_10 = pfVar3[2];
  }
  iVar5 = iVar2 * 0xb0;
  *(int *)(DAT_004e6030 + 0x18 + iVar5) = DAT_004dd33c;
  if ((int)param_1[2] < param_1[1] + -2) {
    local_3c = local_18 - local_30;
    local_38 = local_14 - local_2c;
    local_34 = local_10 - local_28;
    iVar4 = *(int *)(DAT_004e6030 + 8 + iVar5);
    local_18 = local_3c;
    local_14 = local_38;
    local_10 = local_34;
    fVar6 = FUN_00409820(&local_3c);
    fVar1 = (float)SQRT(fVar6);
    FUN_00409800(&local_18,local_3c / fVar1,local_38 / fVar1,local_34 / fVar1);
    local_1c = -local_18;
    local_24 = local_10;
    local_20 = 0.0;
    local_3c = local_18;
    local_38 = local_14;
    local_34 = local_10;
    fVar6 = FUN_00409820(&local_24);
    fVar1 = (float)SQRT(fVar6);
    FUN_00409800(&local_18,local_24 / fVar1,local_20 / fVar1,local_1c / fVar1);
    local_c = local_10 * local_38 - local_14 * local_34;
    local_24 = local_18;
    local_20 = local_14;
    local_1c = local_10;
    local_8 = local_18 * local_34 - local_10 * local_3c;
    iVar4 = iVar4 * 0xa9;
    local_4 = local_14 * local_3c - local_18 * local_38;
    FUN_0045422c((void *)(DAT_0050ce28 + 0x10 + iVar4),local_18,local_14,local_10);
    FUN_00454264((void *)(DAT_0050ce28 + 0x10 + iVar4),local_c,local_8,local_4);
    FUN_0045429c((void *)(DAT_0050ce28 + 0x10 + iVar4),local_3c,local_38,local_34);
    *(float *)(DAT_0050ce28 + 0x40 + iVar4) = local_30;
    *(float *)(DAT_0050ce28 + 0x44 + iVar4) = local_2c;
    *(float *)(DAT_0050ce28 + 0x48 + iVar4) = local_28;
    iVar4 = DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar5) * 0xa9;
    *(float *)(iVar4 + 0x50) = local_30;
    *(float *)(iVar4 + 0x54) = local_2c;
    *(float *)(iVar4 + 0x58) = local_28;
    param_1[2] = param_1[2] + 1;
    iVar4 = FUN_00443db0((void *)(DAT_004e6030 + iVar5),0);
    *(float *)(DAT_0050ce28 + iVar4 + 0x78 + iVar4 * 0xa8) =
         *(float *)(DAT_0050ce28 + iVar4 + 0x78 + iVar4 * 0xa8) - -512.0;
    iVar5 = FUN_00443db0((void *)(DAT_004e6030 + iVar5),1);
    *(float *)(DAT_0050ce28 + iVar5 + 0x74 + iVar5 * 0xa8) =
         *(float *)(DAT_0050ce28 + iVar5 + 0x74 + iVar5 * 0xa8) - -512.0;
  }
  FUN_0042ef90(iVar2);
  if ((*(int *)(&DAT_004e1cfc + param_1[6] * 0x340) != 0) &&
     (*(int *)(&DAT_004e1cfc + param_1[6] * 0x340) == DAT_004dd33c)) {
    *param_1 = 0;
    return 1;
  }
  return 0;
}


