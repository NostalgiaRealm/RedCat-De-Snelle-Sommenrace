
/* ==== FUN_00447180 @ 00447180 ==== 
 * signature: float10 __thiscall FUN_00447180(int param_1, float param_2, float param_3)
 * body: 00447180-0044719f
 */

float10 __thiscall FUN_00447180(int param_1,float param_2,float param_3)

{
  return (((float10)*(float *)(param_1 + 0xdc) -
          (float10)*(float *)(param_1 + 0x3c) * (float10)param_2) -
         (float10)*(float *)(param_1 + 0x44) * (float10)param_3) /
         (float10)*(float *)(param_1 + 0x40);
}


