
/* ==== FUN_00455713 @ 00455713 ==== 
 * signature: float * __cdecl FUN_00455713(float * param_1)
 * body: 00455713-004557be
 */

float * __cdecl FUN_00455713(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  if (((fVar2 != 0.0) || (fVar3 != 0.0)) || (fVar4 != 0.0)) {
    fVar5 = (float10)FUN_004736b4(param_1);
    fVar1 = (float)((float10)1.0 / fVar5);
    *param_1 = fVar2 * fVar1;
    param_1[1] = fVar3 * fVar1;
    param_1[2] = fVar4 * fVar1;
  }
  return param_1;
}


