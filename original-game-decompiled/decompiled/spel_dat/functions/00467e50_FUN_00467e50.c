
/* ==== FUN_00467e50 @ 00467e50 ==== 
 * signature: undefined __cdecl FUN_00467e50(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00467e50-00467fa7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00467e50(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  if ((param_2 < 0) || (DAT_0050b42c < param_2)) {
    FUN_00483730((byte *)s__rceng_set_object_to_chunk_angle_004c103c);
  }
  if ((param_4 < 0) || (1 < param_4)) {
    FUN_00483730((byte *)s__rceng_get_chunk_angle__illegal_d_004c100c);
  }
  iVar1 = *(int *)(DAT_0050ab1c + param_2 * 4);
  fVar2 = *(float *)(DAT_0050b428 + 0x48 + iVar1 * 0x984);
  fVar3 = *(float *)(DAT_0050b428 + iVar1 * 0x984 + 0x50);
  fVar4 = SQRT((float10)fVar2 * (float10)fVar2 + (float10)fVar3 * (float10)fVar3);
  fVar2 = (float)((float10)fVar2 / fVar4);
  fVar4 = (float10)fVar3 / fVar4;
  if (param_4 != 0) {
    if (param_4 == 1) {
      fVar4 = (float10)fpatan(fVar4,(float10)fVar2);
      *(float *)(DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + param_2 * 0xc4) * 0xa9 + 0x78) =
           (float)(((fVar4 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_004c2d1c) /
                  (float10)6.2831855);
      return;
    }
    return;
  }
  fVar4 = (float10)fpatan(fVar4,(float10)fVar2);
  *(float *)(DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + param_2 * 0xc4) * 0xa9 + 0x78) =
       (float)((float10)_DAT_004c2d1c * (float10)0.5 +
              ((fVar4 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_004c2d1c) /
              (float10)6.2831855);
  return;
}


