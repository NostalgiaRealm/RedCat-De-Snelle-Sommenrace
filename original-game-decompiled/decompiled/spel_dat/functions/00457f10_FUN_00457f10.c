
/* ==== FUN_00457f10 @ 00457f10 ==== 
 * signature: float10 __thiscall FUN_00457f10(int param_1, int param_2)
 * body: 00457f10-00457f74
 */

float10 __thiscall FUN_00457f10(int param_1,int param_2)

{
  float fStack00000008;
  
  if (5 < param_2) {
    FUN_00483730((byte *)s__s__d____wheel_index___d__bigger_004be3c0);
  }
  FUN_00483530((byte *)s__s__d____Getting_m_WheelPos__d__004be420);
  fStack00000008 = *(float *)(*(int *)(param_1 + 0x54) + param_2 * 4);
  FUN_00483530((byte *)s__s__d____Got_m_WheelPos__d__004be478);
  return (float10)fStack00000008;
}


