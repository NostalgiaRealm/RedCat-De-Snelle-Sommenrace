
/* ==== FUN_0043c7c0 @ 0043c7c0 ==== 
 * signature: undefined4 __cdecl FUN_0043c7c0(undefined4 * param_1)
 * body: 0043c7c0-0043cb36
 */

undefined4 __cdecl FUN_0043c7c0(undefined4 *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int unaff_EDI;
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
  
  iVar1 = param_1[4];
  if ((int)param_1[2] < param_1[1] + -2) {
    pfVar6 = &local_c;
    pfVar5 = (float *)FUN_0043d0d0(pfVar6,(float *)param_1[6],param_1[1],param_1[2],param_1[3],
                                   (float)param_1[8],unaff_EDI);
    local_24 = *pfVar5;
    local_20 = pfVar5[1];
    local_1c = pfVar5[2];
    pfVar6 = (float *)FUN_0043d0d0(&local_c,(float *)param_1[6],param_1[1],param_1[2] + 1,param_1[3]
                                   ,(float)param_1[8],(int)pfVar6);
    local_18 = *pfVar6;
    local_14 = pfVar6[1];
    local_10 = pfVar6[2];
  }
  iVar8 = iVar1 * 0xc4;
  *(int *)(iVar8 + 0x1c + DAT_00509728) = DAT_005005cc;
  if ((int)param_1[2] < param_1[1] + -2) {
    fVar2 = local_18 - local_24;
    fVar3 = local_14 - local_20;
    iVar7 = *(int *)(iVar8 + 0xc + DAT_00509728);
    fVar4 = local_10 - local_1c;
    local_c = fVar2;
    local_8 = fVar3;
    local_4 = fVar4;
    fVar9 = (float10)FUN_00405e80();
    fVar9 = SQRT(fVar9);
    pfVar6 = (float *)FUN_00405e60(&local_c,(float)((float10)fVar2 / fVar9),
                                   (float)((float10)fVar3 / fVar9),(float)((float10)fVar4 / fVar9));
    fVar2 = *pfVar6;
    fVar3 = pfVar6[1];
    fVar4 = pfVar6[2];
    fVar9 = (float10)FUN_00405e80();
    fVar9 = SQRT(fVar9);
    pfVar6 = (float *)FUN_00405e60(&local_18,(float)((float10)fVar4 / fVar9),
                                   (float)((float10)0.0 / fVar9),(float)((float10)-fVar2 / fVar9));
    local_c = fVar3 * pfVar6[2] - pfVar6[1] * fVar4;
    local_8 = *pfVar6 * fVar4 - pfVar6[2] * fVar2;
    iVar7 = iVar7 * 0xa9;
    local_4 = fVar2 * pfVar6[1] - fVar3 * *pfVar6;
    FUN_004760f0((undefined4 *)(iVar7 + 0x10 + DAT_005304e8),*pfVar6,pfVar6[1],pfVar6[2]);
    FUN_00476110(iVar7 + 0x10 + DAT_005304e8,local_c,local_8,local_4);
    FUN_00476130(iVar7 + 0x10 + DAT_005304e8,fVar2,fVar3,fVar4);
    *(float *)(iVar7 + 0x40 + DAT_005304e8) = local_24;
    *(float *)(iVar7 + 0x44 + DAT_005304e8) = local_20;
    *(float *)(iVar7 + 0x48 + DAT_005304e8) = local_1c;
    iVar7 = DAT_005304e8 + *(int *)(iVar8 + 0xc + DAT_00509728) * 0xa9;
    *(float *)(iVar7 + 0x50) = local_24;
    *(float *)(iVar7 + 0x54) = local_20;
    *(float *)(iVar7 + 0x58) = local_1c;
    param_1[2] = param_1[2] + 1;
    iVar7 = FUN_00465ba0((void *)(iVar8 + DAT_00509728),0);
    *(float *)(DAT_005304e8 + iVar7 + 0x78 + iVar7 * 0xa8) =
         *(float *)(DAT_005304e8 + iVar7 + 0x78 + iVar7 * 0xa8) + 512.0;
    iVar8 = FUN_00465ba0((void *)(iVar8 + DAT_00509728),1);
    *(float *)(DAT_005304e8 + iVar8 + 0x74 + iVar8 * 0xa8) =
         *(float *)(DAT_005304e8 + iVar8 + 0x74 + iVar8 * 0xa8) + 512.0;
  }
  FUN_00436890(iVar1,1);
  if ((*(int *)(&DAT_00504924 + param_1[6] * 0x340) != 0) &&
     (*(int *)(&DAT_00504924 + param_1[6] * 0x340) == DAT_005005cc)) {
    *param_1 = 0;
    return 1;
  }
  return 0;
}


