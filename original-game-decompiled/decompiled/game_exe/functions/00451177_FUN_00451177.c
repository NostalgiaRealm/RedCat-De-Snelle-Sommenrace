
/* ==== FUN_00451177 @ 00451177 ==== 
 * signature: undefined __cdecl FUN_00451177(float * param_1, float param_2, float * param_3)
 * body: 00451177-004511a6
 */

void __cdecl FUN_00451177(float *param_1,float param_2,float *param_3)

{
  *param_1 = param_2 * *param_3;
  param_1[1] = param_2 * param_3[1];
  param_1[2] = param_2 * param_3[2];
  return;
}


