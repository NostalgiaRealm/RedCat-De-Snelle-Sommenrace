
/* ==== FUN_00404590 @ 00404590 ==== 
 * signature: float10 __cdecl FUN_00404590(int param_1, float * param_2)
 * body: 00404590-004046b4
 */

float10 __cdecl FUN_00404590(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float local_c [2];
  float local_4;
  
  iVar4 = DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + param_1 * 0xc4) * 0xa9;
  fVar1 = *param_2 - *(float *)(iVar4 + 0x50);
  fVar2 = param_2[1] - *(float *)(iVar4 + 0x54);
  fVar3 = param_2[2] - *(float *)(iVar4 + 0x58);
  FUN_004760b0(local_c,iVar4 + 0x10);
  local_4 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  local_c[0] = fVar1 / local_4;
  local_4 = fVar3 / local_4;
  fVar5 = (float10)FUN_0048fdd0();
  fVar6 = FUN_00464af0(0x509578);
  return (float10)(float)fVar5 / fVar6;
}


