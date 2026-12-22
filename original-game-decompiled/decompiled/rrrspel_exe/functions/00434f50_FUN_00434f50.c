
/* ==== FUN_00434f50 @ 00434f50 ==== 
 * signature: undefined4 __cdecl FUN_00434f50(undefined4 * param_1)
 * body: 00434f50-004350e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00434f50(undefined4 *param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c [3];
  
  iVar2 = param_1[4];
  FUN_0042ef90(iVar2);
  if ((int)param_1[2] < param_1[1] + -2) {
    pfVar1 = (float *)FUN_00433e00(&local_18,param_1[6],param_1[1],param_1[2],(float)param_1[3],
                                   param_1[8]);
    local_24 = *pfVar1;
    local_20 = pfVar1[1];
    local_1c = pfVar1[2];
    pfVar1 = (float *)FUN_00433e00(local_c,param_1[6],param_1[1],param_1[2] + 1,(float)param_1[3],
                                   param_1[8]);
    local_18 = *pfVar1;
    local_14 = pfVar1[1];
    local_10 = pfVar1[2];
  }
  iVar2 = iVar2 * 0xb0;
  *(int *)(DAT_004e6030 + 0x18 + iVar2) = DAT_004dd33c;
  if ((int)param_1[2] < param_1[1] + -2) {
    fVar4 = (float10)fpatan((float10)local_10 - (float10)local_1c,
                            (float10)local_18 - (float10)local_24);
    param_1[2] = param_1[2] + 1;
    *(float *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar2) * 0xa9 + 0x78) =
         (float)(((fVar4 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_0049d8b0) /
                (float10)6.2831855);
    iVar3 = DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar2) * 0xa9;
    *(float *)(iVar3 + 0x50) = local_24;
    *(float *)(iVar3 + 0x54) = local_20;
    *(float *)(iVar3 + 0x58) = local_1c;
    FUN_004521f4(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar2) * 0xa9);
  }
  if ((*(int *)(&DAT_004e1cfc + param_1[6] * 0x340) != 0) &&
     (*(int *)(&DAT_004e1cfc + param_1[6] * 0x340) == DAT_004dd33c)) {
    *param_1 = 0;
    return 1;
  }
  return 0;
}


