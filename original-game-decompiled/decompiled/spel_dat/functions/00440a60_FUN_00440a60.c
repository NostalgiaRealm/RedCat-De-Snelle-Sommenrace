
/* ==== FUN_00440a60 @ 00440a60 ==== 
 * signature: undefined4 __cdecl FUN_00440a60(undefined4 * param_1)
 * body: 00440a60-00440da7
 */

undefined4 __cdecl FUN_00440a60(undefined4 *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float unaff_EDI;
  longlong lVar5;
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
  
  iVar3 = param_1[4];
  FUN_00436890(iVar3,1);
  if ((int)param_1[2] < param_1[1] + -2) {
    pfVar2 = &local_c;
    pfVar1 = (float *)FUN_0043d0d0(pfVar2,(float *)param_1[6],param_1[1],param_1[2],param_1[3],
                                   (float)param_1[8],(int)unaff_EDI);
    local_18 = *pfVar1;
    local_14 = pfVar1[1];
    local_10 = pfVar1[2];
    pfVar2 = (float *)FUN_0043d0d0(&local_24,(float *)param_1[6],param_1[1],param_1[2] + 1,
                                   param_1[3],(float)param_1[8],(int)pfVar2);
    local_c = *pfVar2;
    local_8 = pfVar2[1];
    local_4 = pfVar2[2];
  }
  iVar4 = param_1[2];
  param_1[2] = iVar4 + 1;
  if (iVar4 + 1 < param_1[1] + -2) {
    local_30 = local_c - local_18;
    local_2c = local_8 - local_14;
    iVar3 = iVar3 * 0xc4;
    local_28 = local_4 - local_10;
    iVar4 = *(int *)(iVar3 + 0xc + DAT_00509728);
    local_24 = local_30;
    local_20 = local_2c;
    local_1c = local_28;
    pfVar2 = (float *)FUN_00416b60(&local_c,&local_30,
                                   SQRT(local_30 * local_30 +
                                        local_2c * local_2c + local_28 * local_28));
    local_30 = *pfVar2;
    local_20 = 0.0;
    local_2c = pfVar2[1];
    local_1c = -local_30;
    local_28 = pfVar2[2];
    local_c = local_2c * local_1c;
    local_8 = local_28 * local_28 - local_1c * local_30;
    iVar4 = iVar4 * 0xa9;
    local_4 = -(local_2c * local_28);
    local_24 = local_28;
    FUN_004760f0((undefined4 *)(iVar4 + 0x10 + DAT_005304e8),local_28,0,local_1c);
    FUN_00476110(iVar4 + 0x10 + DAT_005304e8,local_c,local_8,local_4);
    FUN_00476130(iVar4 + 0x10 + DAT_005304e8,local_30,local_2c,local_28);
    *(float *)(iVar4 + 0x40 + DAT_005304e8) = local_18;
    *(float *)(iVar4 + 0x44 + DAT_005304e8) = local_14;
    *(float *)(iVar4 + 0x48 + DAT_005304e8) = local_10;
    iVar3 = iVar3 + DAT_00509728;
    iVar4 = FUN_0046bea0(&DAT_0050ab18,DAT_005005cc,local_18,local_14,local_10,unaff_EDI);
    *(int *)(iVar3 + 0x1c) = iVar4;
  }
  else if (param_1[7] != 0) {
    FUN_0048fc95();
    FUN_00490062(local_3c,(byte *)s_VEH_0_d_004b8024);
    iVar3 = FUN_00479e00(&DAT_00508a70,local_3c);
    *(int *)(DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + param_1[4] * 0xc4) * 0xa9 + 4) = iVar3;
    FUN_0048fc95();
    FUN_00464af0(0x509578);
    lVar5 = __ftol();
    param_1[1] = (int)lVar5;
    FUN_0043d070((int)param_1);
    param_1[2] = 0;
  }
  if ((*(int *)(&DAT_00504924 + param_1[6] * 0x340) != 0) &&
     (*(int *)(&DAT_00504924 + param_1[6] * 0x340) == DAT_005005cc)) {
    *param_1 = 0;
    return 1;
  }
  return 0;
}


