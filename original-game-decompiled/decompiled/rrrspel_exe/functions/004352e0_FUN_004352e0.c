
/* ==== FUN_004352e0 @ 004352e0 ==== 
 * signature: undefined4 __cdecl FUN_004352e0(undefined4 * param_1)
 * body: 004352e0-00435656
 */

undefined4 __cdecl FUN_004352e0(undefined4 *param_1)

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
  FUN_0042ef90(iVar5);
  if ((int)param_1[2] < param_1[1] + -2) {
    pfVar4 = (float *)FUN_00433e00(&local_c,param_1[6],param_1[1],param_1[2],(float)param_1[3],
                                   param_1[8]);
    local_24 = *pfVar4;
    local_20 = pfVar4[1];
    local_1c = pfVar4[2];
    pfVar4 = (float *)FUN_00433e00(&local_30,param_1[6],param_1[1],param_1[2] + 1,(float)param_1[3],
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
    iVar6 = *(int *)(DAT_004e6030 + 8 + iVar5);
    local_18 = local_30;
    local_14 = local_2c;
    local_10 = local_28;
    FUN_0041e310(&local_30,&local_18,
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
    FUN_0045422c((void *)(DAT_0050ce28 + 0x10 + iVar6),fVar3,0,local_4);
    FUN_00454264((void *)(DAT_0050ce28 + 0x10 + iVar6),local_30,local_2c,local_28);
    FUN_0045429c((void *)(DAT_0050ce28 + 0x10 + iVar6),local_18,local_14,local_10);
    *(float *)(DAT_0050ce28 + 0x40 + iVar6) = local_24;
    *(float *)(DAT_0050ce28 + 0x44 + iVar6) = local_20;
    *(float *)(DAT_0050ce28 + 0x48 + iVar6) = local_1c;
    iVar5 = iVar5 + DAT_004e6030;
    iVar6 = FUN_0044a3d0(&DAT_004e7478,DAT_004dd33c,local_24,local_20,local_1c);
    *(int *)(iVar5 + 0x18) = iVar6;
  }
  else if (param_1[7] != 0) {
    FUN_00471770();
    FUN_004721c0(local_3c,s_VEH_0_d_00498394);
    iVar5 = FUN_00458e50(&DAT_004e5e00,local_3c);
    *(int *)(DAT_0050ce28 + *(int *)(param_1[4] * 0xb0 + 8 + DAT_004e6030) * 0xa9 + 4) = iVar5;
    FUN_00471770();
    FUN_00445e10(0x4e60c0);
    lVar7 = __ftol();
    param_1[1] = (int)lVar7;
    FUN_00433da0((int)param_1);
    param_1[2] = 0;
  }
  if ((*(int *)(&DAT_004e1cfc + param_1[6] * 0x340) != 0) &&
     (*(int *)(&DAT_004e1cfc + param_1[6] * 0x340) == DAT_004dd33c)) {
    *param_1 = 0;
    return 1;
  }
  return 0;
}


