
/* ==== FUN_004325b0 @ 004325b0 ==== 
 * signature: undefined __cdecl FUN_004325b0(float param_1, float param_2, float * param_3)
 * body: 004325b0-004325ee
 */

void __cdecl FUN_004325b0(float param_1,float param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar1 = (float10)fcos((float10)param_1);
  fVar2 = (float10)fsin((float10)param_2);
  fVar3 = (float10)fcos((float10)param_2);
  fVar4 = (float10)fsin((float10)param_1);
  param_3[1] = (float)fVar4;
  *param_3 = (float)-(fVar2 * fVar1);
  param_3[2] = (float)(fVar3 * fVar1);
  return;
}


