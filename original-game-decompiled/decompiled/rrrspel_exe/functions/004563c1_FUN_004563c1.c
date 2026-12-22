
/* ==== FUN_004563c1 @ 004563c1 ==== 
 * signature: undefined __cdecl FUN_004563c1(float * param_1, float * param_2, float * param_3)
 * body: 004563c1-00456420
 */

void __cdecl FUN_004563c1(float *param_1,float *param_2,float *param_3)

{
  *param_1 = param_2[1] * param_3[2] - param_2[2] * param_3[1];
  param_1[1] = param_2[2] * *param_3 - param_3[2] * *param_2;
  param_1[2] = param_3[1] * *param_2 - param_2[1] * *param_3;
  return;
}


