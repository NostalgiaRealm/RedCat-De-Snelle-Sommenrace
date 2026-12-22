
/* ==== FUN_00451c51 @ 00451c51 ==== 
 * signature: undefined __cdecl FUN_00451c51(float * param_1, float * param_2, float * param_3)
 * body: 00451c51-00451c90
 */

void __cdecl FUN_00451c51(float *param_1,float *param_2,float *param_3)

{
  *param_1 = *param_2 * *param_3;
  *param_1 = param_2[1] * param_3[1] + *param_1;
  *param_1 = param_2[2] * param_3[2] + *param_1;
  return;
}


