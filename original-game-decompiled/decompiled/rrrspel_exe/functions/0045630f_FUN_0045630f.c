
/* ==== FUN_0045630f @ 0045630f ==== 
 * signature: undefined __cdecl FUN_0045630f(float * param_1, float * param_2, float * param_3)
 * body: 0045630f-00456398
 */

void __cdecl FUN_0045630f(float *param_1,float *param_2,float *param_3)

{
  *param_1 = param_2[2] * param_3[8] + param_2[1] * param_3[4] + *param_2 * *param_3;
  param_1[1] = param_2[2] * param_3[9] + param_2[1] * param_3[5] + *param_2 * param_3[1];
  param_1[2] = param_2[2] * param_3[10] + param_2[1] * param_3[6] + *param_2 * param_3[2];
  return;
}


