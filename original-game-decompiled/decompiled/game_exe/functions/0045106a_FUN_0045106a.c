
/* ==== FUN_0045106a @ 0045106a ==== 
 * signature: undefined __cdecl FUN_0045106a(float * param_1)
 * body: 0045106a-004510f9
 */

void __cdecl FUN_0045106a(float *param_1)

{
  float fVar1;
  float10 fVar2;
  
  if (param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1 != 0.0) {
    fVar2 = (float10)FUN_0046e994(param_1);
    fVar1 = (float)((float10)1.0 / fVar2);
    *param_1 = *param_1 * fVar1;
    param_1[1] = param_1[1] * fVar1;
    param_1[2] = param_1[2] * fVar1;
  }
  return;
}


