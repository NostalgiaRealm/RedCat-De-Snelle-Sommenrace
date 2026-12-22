
/* ==== FUN_00411150 @ 00411150 ==== 
 * signature: undefined __cdecl FUN_00411150(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00411150-00411233
 */

void __cdecl FUN_00411150(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 * 0xb0 + DAT_004e6030 + 0x84);
  if (0.1 <= fVar1) {
    fVar1 = *(float *)(&DAT_0048a836 + DAT_004dd324 * 0x12e) * fVar1;
    fVar1 = fVar1 * fVar1 + *(float *)(&DAT_0048a852 + DAT_004dd324 * 0x12e);
    *(float *)(param_4 + 8) = *(float *)(param_2 + 4) * fVar1;
    *(float *)(param_5 + 8) = *(float *)(param_3 + 4) * fVar1;
    return;
  }
  if (fVar1 <= -0.1) {
    fVar1 = *(float *)(&DAT_0048a836 + DAT_004dd324 * 0x12e) * fVar1;
    fVar1 = fVar1 * fVar1 + *(float *)(&DAT_0048a852 + DAT_004dd324 * 0x12e);
    *(float *)(param_4 + 8) = -(*(float *)(param_2 + 4) * fVar1);
    *(float *)(param_5 + 8) = -(*(float *)(param_3 + 4) * fVar1);
  }
  return;
}


