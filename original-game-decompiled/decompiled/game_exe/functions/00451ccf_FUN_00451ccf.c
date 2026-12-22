
/* ==== FUN_00451ccf @ 00451ccf ==== 
 * signature: undefined __cdecl FUN_00451ccf(float * param_1, float * param_2, float * param_3)
 * body: 00451ccf-00451d06
 */

void __cdecl FUN_00451ccf(float *param_1,float *param_2,float *param_3)

{
  *param_1 = *param_2 + *param_3;
  param_1[1] = param_2[1] + param_3[1];
  param_1[2] = param_2[2] + param_3[2];
  return;
}


