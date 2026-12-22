
/* ==== FUN_00442750 @ 00442750 ==== 
 * signature: undefined __cdecl FUN_00442750(int param_1, int param_2, int param_3)
 * body: 00442750-004428b1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00442750(int param_1,int param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  if ((param_2 < 0) || (DAT_004e03cc < param_2)) {
    FUN_004611f0(s__rceng_set_object_to_chunk_angle_0049419c);
  }
  if ((param_3 < 0) || (1 < param_3)) {
    FUN_004611f0(s__rceng_get_chunk_angle__illegal_d_0049416c);
  }
  iVar1 = *(int *)(DAT_004dfb14 + param_2 * 4);
  fVar2 = *(float *)(DAT_004e03c8 + 0x48 + iVar1 * 0x184);
  fVar3 = *(float *)(DAT_004e03c8 + iVar1 * 0x184 + 0x50);
  fVar4 = SQRT((float10)fVar3 * (float10)fVar3 + (float10)fVar2 * (float10)fVar2);
  fVar2 = (float)((float10)fVar2 / fVar4);
  fVar4 = (float10)fVar3 / fVar4;
  if (param_3 != 0) {
    if (param_3 == 1) {
      fVar4 = (float10)fpatan(fVar4,(float10)fVar2);
      *(float *)(DAT_005054c0 + *(int *)(param_1 * 0xb0 + 8 + DAT_004de6c8) * 0xa9 + 0x78) =
           (float)(((fVar4 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_00496290) /
                  (float10)6.2831855);
      return;
    }
    return;
  }
  fVar4 = (float10)fpatan(fVar4,(float10)fVar2);
  *(float *)(DAT_005054c0 + *(int *)(param_1 * 0xb0 + 8 + DAT_004de6c8) * 0xa9 + 0x78) =
       (float)((float10)_DAT_00496290 * (float10)0.5 +
              ((float10)_DAT_00496290 * (fVar4 - (float10)3.1415927 * (float10)0.5)) /
              (float10)6.2831855);
  return;
}


