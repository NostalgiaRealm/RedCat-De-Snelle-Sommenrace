
/* ==== FUN_00410ea0 @ 00410ea0 ==== 
 * signature: undefined __cdecl FUN_00410ea0(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00410ea0-00410f80
 */

void __cdecl FUN_00410ea0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 * 0xb0 + DAT_004de6c8 + 0x84);
  if (0.1 <= fVar1) {
    fVar1 = *(float *)(&DAT_004837a6 + DAT_004d5bec * 0x12a) * fVar1;
    fVar1 = fVar1 * fVar1 + *(float *)(&DAT_004837c2 + DAT_004d5bec * 0x12a);
    *(float *)(param_4 + 8) = *(float *)(param_2 + 4) * fVar1;
    *(float *)(param_5 + 8) = *(float *)(param_3 + 4) * fVar1;
    return;
  }
  if (fVar1 <= -0.1) {
    fVar1 = *(float *)(&DAT_004837a6 + DAT_004d5bec * 0x12a) * fVar1;
    fVar1 = fVar1 * fVar1 + *(float *)(&DAT_004837c2 + DAT_004d5bec * 0x12a);
    *(float *)(param_4 + 8) = -(*(float *)(param_2 + 4) * fVar1);
    *(float *)(param_5 + 8) = -(*(float *)(param_3 + 4) * fVar1);
  }
  return;
}


