
/* ==== FUN_004247f0 @ 004247f0 ==== 
 * signature: undefined __cdecl FUN_004247f0(int param_1, float * param_2, float * param_3, float param_4, float param_5)
 * body: 004247f0-004248e8
 */

void __cdecl FUN_004247f0(int param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_4;
  
  fVar2 = *(float *)(DAT_00509728 + 0x98 + param_1 * 0xc4);
  fVar3 = *(float *)(DAT_00509728 + 0x94 + param_1 * 0xc4);
  fVar4 = *(float *)(DAT_00509728 + 0x90 + param_1 * 0xc4);
  pfVar1 = (float *)(DAT_00509728 + 0x90 + param_1 * 0xc4);
  fVar2 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
  local_18 = *pfVar1 / fVar2;
  local_14 = 0.0;
  local_4 = -local_18;
  local_10 = local_4 * param_5;
  local_24 = (pfVar1[2] / fVar2) * param_5 + param_4;
  local_20 = 0x3f800000;
  local_1c = local_10 + -(*(float *)(&DAT_004a844e + DAT_005005b4 * 0x12a) * 10.0);
  FUN_004756c0(&local_18,&local_24,param_3);
  *param_2 = local_18;
  param_2[1] = local_14;
  param_2[2] = local_10;
  return;
}


