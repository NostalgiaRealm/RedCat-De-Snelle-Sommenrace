
/* ==== FUN_00423ed0 @ 00423ed0 ==== 
 * signature: undefined __cdecl FUN_00423ed0(int param_1, float * param_2, float * param_3, float param_4, float param_5)
 * body: 00423ed0-00423ff0
 */

void __cdecl FUN_00423ed0(int param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float *pfVar1;
  float fVar2;
  float local_18 [3];
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)(param_1 * 0xb0 + 0x7c + DAT_004e6030);
  fVar2 = SQRT(*pfVar1 * *pfVar1 + pfVar1[2] * pfVar1[2] + pfVar1[1] * pfVar1[1]);
  local_4 = pfVar1[2] / fVar2;
  local_c = local_4 * param_5;
  local_18[0] = local_c + param_4;
  local_18[2] = -(*pfVar1 / fVar2) * param_5 +
                -(*(float *)(&DAT_0048a816 + DAT_004dd324 * 0x12e) * 10.0);
  local_8 = 0.0;
  local_18[1] = 1.0;
  FUN_00456273(&local_c,local_18,param_3);
  *param_2 = local_c;
  param_2[1] = local_8;
  param_2[2] = local_4;
  return;
}


