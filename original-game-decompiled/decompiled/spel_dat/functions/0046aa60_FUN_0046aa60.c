
/* ==== FUN_0046aa60 @ 0046aa60 ==== 
 * signature: float10 __thiscall FUN_0046aa60(int param_1, float param_2, undefined4 param_3, float param_4, int param_5, int param_6)
 * body: 0046aa60-0046aaef
 */

float10 __thiscall
FUN_0046aa60(int param_1,float param_2,undefined4 param_3,float param_4,int param_5,int param_6)

{
  int iVar1;
  
  if (param_5 == 0) {
    iVar1 = param_1 + param_6 * 0xc;
    return (((float10)*(float *)(param_1 + 0x5c4 + param_6 * 4) -
            (float10)param_2 * (float10)*(float *)(param_1 + (param_6 * 3 + 0xe1) * 4)) -
           (float10)param_4 * (float10)*(float *)(iVar1 + 0x38c)) /
           (float10)*(float *)(iVar1 + 0x388);
  }
  if (param_5 != 1) {
    return (((float10)*(float *)(param_1 + 0xdc) -
            (float10)param_2 * (float10)*(float *)(param_1 + 0x3c)) -
           (float10)param_4 * (float10)*(float *)(param_1 + 0x44)) /
           (float10)*(float *)(param_1 + 0x40);
  }
  return (((float10)*(float *)(param_1 + 0x304 + param_6 * 4) -
          (float10)param_2 * (float10)*(float *)(param_1 + 0x184 + param_6 * 0xc)) -
         (float10)param_4 * (float10)*(float *)(param_1 + (param_6 * 3 + 99) * 4)) /
         (float10)*(float *)(param_1 + param_6 * 0xc + 0x188);
}


