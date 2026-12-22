
/* ==== FUN_00456421 @ 00456421 ==== 
 * signature: undefined __cdecl FUN_00456421(float * param_1, float * param_2, float * param_3)
 * body: 00456421-00456460
 */

void __cdecl FUN_00456421(float *param_1,float *param_2,float *param_3)

{
  *param_1 = *param_2 * *param_3;
  *param_1 = param_2[1] * param_3[1] + *param_1;
  *param_1 = param_2[2] * param_3[2] + *param_1;
  return;
}


