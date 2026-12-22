
/* ==== FUN_0041f0c0 @ 0041f0c0 ==== 
 * signature: undefined __cdecl FUN_0041f0c0(float * param_1, float * param_2, float * param_3)
 * body: 0041f0c0-0041f0ee
 */

void __cdecl FUN_0041f0c0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = param_3[2];
  fVar4 = param_3[1];
  *param_1 = *param_3 + *param_2;
  param_1[1] = fVar1 + fVar4;
  param_1[2] = fVar2 + fVar3;
  return;
}


