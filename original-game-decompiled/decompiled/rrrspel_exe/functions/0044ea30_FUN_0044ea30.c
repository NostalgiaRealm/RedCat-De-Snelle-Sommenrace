
/* ==== FUN_0044ea30 @ 0044ea30 ==== 
 * signature: undefined __cdecl FUN_0044ea30(float * param_1, float * param_2)
 * body: 0044ea30-0044eb23
 */

void __cdecl FUN_0044ea30(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = ((uint)param_2[0x11] & DAT_0049d8b4) * 4;
  fVar1 = *(float *)(DAT_0050ce78 + iVar3);
  fVar2 = *(float *)(DAT_0050cec0 + iVar3);
  *param_1 = *param_2 * fVar2 - fVar1 * param_2[2];
  param_1[2] = *param_2 * fVar1 + fVar2 * param_2[2];
  param_1[3] = fVar2 * param_2[3] - fVar1 * param_2[5];
  param_1[5] = fVar2 * param_2[5] + fVar1 * param_2[3];
  param_1[6] = fVar2 * param_2[6] - fVar1 * param_2[8];
  param_1[8] = fVar2 * param_2[8] + fVar1 * param_2[6];
  param_1[9] = fVar2 * param_2[9] - fVar1 * param_2[0xb];
  param_1[0xb] = fVar2 * param_2[0xb] + fVar1 * param_2[9];
  return;
}


