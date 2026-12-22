
/* ==== FUN_00455bb3 @ 00455bb3 ==== 
 * signature: undefined __cdecl FUN_00455bb3(float * param_1, uint param_2, float * param_3)
 * body: 00455bb3-00455d1a
 */

void __cdecl FUN_00455bb3(float *param_1,uint param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(DAT_0050ce78 + (param_2 & DAT_0049d8b4) * 4);
  fVar2 = *(float *)(DAT_0050cec0 + (param_2 & DAT_0049d8b4) * 4);
  *param_1 = fVar1 * param_3[8] + fVar2 * *param_3;
  param_1[1] = fVar1 * param_3[9] + fVar2 * param_3[1];
  param_1[2] = fVar1 * param_3[10] + fVar2 * param_3[2];
  param_1[3] = fVar1 * param_3[0xb] + fVar2 * param_3[3];
  param_1[4] = param_3[4];
  param_1[5] = param_3[5];
  param_1[6] = param_3[6];
  param_1[7] = param_3[7];
  param_1[8] = fVar2 * param_3[8] + -fVar1 * *param_3;
  param_1[9] = fVar2 * param_3[9] + -fVar1 * param_3[1];
  param_1[10] = fVar2 * param_3[10] + -fVar1 * param_3[2];
  param_1[0xb] = fVar2 * param_3[0xb] + -fVar1 * param_3[3];
  param_1[0xc] = param_3[0xc];
  param_1[0xd] = param_3[0xd];
  param_1[0xe] = param_3[0xe];
  param_1[0xf] = param_3[0xf];
  return;
}


