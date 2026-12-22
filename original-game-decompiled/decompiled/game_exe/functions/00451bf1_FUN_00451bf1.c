
/* ==== FUN_00451bf1 @ 00451bf1 ==== 
 * signature: undefined __cdecl FUN_00451bf1(float * param_1, float * param_2, float * param_3)
 * body: 00451bf1-00451c50
 */

void __cdecl FUN_00451bf1(float *param_1,float *param_2,float *param_3)

{
  *param_1 = param_2[1] * param_3[2] - param_2[2] * param_3[1];
  param_1[1] = param_2[2] * *param_3 - param_3[2] * *param_2;
  param_1[2] = param_3[1] * *param_2 - param_2[1] * *param_3;
  return;
}


