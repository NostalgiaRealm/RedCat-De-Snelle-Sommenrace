
/* ==== FUN_00455947 @ 00455947 ==== 
 * signature: undefined __cdecl FUN_00455947(float * param_1, float param_2, float * param_3)
 * body: 00455947-00455976
 */

void __cdecl FUN_00455947(float *param_1,float param_2,float *param_3)

{
  *param_1 = param_2 * *param_3;
  param_1[1] = param_2 * param_3[1];
  param_1[2] = param_2 * param_3[2];
  return;
}


