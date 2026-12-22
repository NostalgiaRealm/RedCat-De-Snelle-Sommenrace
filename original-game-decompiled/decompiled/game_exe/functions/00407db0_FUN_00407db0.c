
/* ==== FUN_00407db0 @ 00407db0 ==== 
 * signature: float10 __cdecl FUN_00407db0(int param_1, float * param_2)
 * body: 00407db0-00407ed5
 */

float10 __cdecl FUN_00407db0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float local_c [2];
  float local_4;
  
  iVar4 = DAT_005054c0 + *(int *)(param_1 * 0xb0 + 8 + DAT_004de6c8) * 0xa9;
  fVar1 = *param_2 - *(float *)(iVar4 + 0x50);
  fVar2 = param_2[1] - *(float *)(iVar4 + 0x54);
  fVar3 = param_2[2] - *(float *)(iVar4 + 0x58);
  FUN_0044fa20(local_c,(void *)(iVar4 + 0x10));
  local_4 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  local_c[0] = fVar1 / local_4;
  local_4 = fVar3 / local_4;
  fVar5 = (float10)FUN_0046d380();
  fVar6 = FUN_00442180(0x4de758);
  return (float10)(float)fVar5 / fVar6;
}


