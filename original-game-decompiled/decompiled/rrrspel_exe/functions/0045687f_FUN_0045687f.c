
/* ==== FUN_0045687f @ 0045687f ==== 
 * signature: float * __cdecl FUN_0045687f(float * param_1, float * param_2, float * param_3)
 * body: 0045687f-00456984
 */

float * __cdecl FUN_0045687f(float *param_1,float *param_2,float *param_3)

{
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
  
  FUN_0044db10(&local_1c);
  FUN_0044db10(&local_2c);
  FUN_0044db10(&local_10);
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = param_2[2];
  local_20 = param_3[2] * local_14 + param_3[1] * local_18 + *param_3 * local_1c;
  local_2c = *param_3 - local_1c * local_20;
  local_28 = param_3[1] - local_18 * local_20;
  local_24 = param_3[2] - local_14 * local_20;
  FUN_00455713(&local_2c);
  FUN_004563c1(&local_10,&local_2c,&local_1c);
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  param_1[4] = local_2c;
  param_1[5] = local_28;
  param_1[6] = local_24;
  param_1[8] = local_1c;
  param_1[9] = local_18;
  param_1[10] = local_14;
  return param_1;
}


