
/* ==== FUN_00407e60 @ 00407e60 ==== 
 * signature: float10 __cdecl FUN_00407e60(int param_1)
 * body: 00407e60-00407f8f
 */

float10 __cdecl FUN_00407e60(int param_1)

{
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
  float local_c [2];
  float local_4;
  
  pfVar2 = (float *)FUN_004541d0(local_c,(void *)(DAT_0050ce28 +
                                                  *(int *)(param_1 * 0xb0 + 8 + DAT_004e6030) * 0xa9
                                                 + 0x10));
  local_c[0] = *pfVar2;
  local_4 = pfVar2[2];
  fVar1 = SQRT(local_4 * local_4 + pfVar2[1] * pfVar2[1] + local_c[0] * local_c[0]);
  local_c[0] = local_c[0] / fVar1;
  local_4 = local_4 / fVar1;
  fVar3 = (float10)FUN_00471d10();
  fVar4 = FUN_00445e10(0x4e60c0);
  return (float10)(float)fVar3 / fVar4;
}


