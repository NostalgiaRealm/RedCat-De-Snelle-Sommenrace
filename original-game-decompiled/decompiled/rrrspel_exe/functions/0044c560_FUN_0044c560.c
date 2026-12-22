
/* ==== FUN_0044c560 @ 0044c560 ==== 
 * signature: undefined __cdecl FUN_0044c560(float * param_1, float param_2, float param_3, float param_4, uint param_5)
 * body: 0044c560-0044c5d1
 */

void __cdecl FUN_0044c560(float *param_1,float param_2,float param_3,float param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = (param_5 & DAT_0049d8b4) * 4;
  fVar1 = *(float *)(DAT_0050ce78 + iVar3);
  fVar2 = *(float *)(DAT_0050cec0 + iVar3);
  *param_1 = fVar2 * param_2 - fVar1 * param_4;
  param_1[1] = param_3;
  param_1[2] = fVar1 * param_2 + fVar2 * param_4;
  return;
}


