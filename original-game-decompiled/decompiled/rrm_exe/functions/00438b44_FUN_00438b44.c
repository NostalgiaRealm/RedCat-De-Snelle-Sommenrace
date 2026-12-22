
/* ==== FUN_00438b44 @ 00438b44 ==== 
 * signature: undefined __cdecl FUN_00438b44(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00438b44-00438c1f
 */

void __cdecl FUN_00438b44(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  if ((((param_2 < 0) || (param_3 < 0)) || (DAT_00468980 < param_2)) || (DAT_00468984 < param_3)) {
    FUN_004265ba((byte *)s__s__d_____check_control_position_004710d4);
  }
  if ((param_4 < 1) || (param_5 < 1)) {
    FUN_004265ba((byte *)s__s__d_____check_control_position_00471140);
  }
  if (((DAT_00468980 < param_4) || (DAT_00468984 < param_5)) ||
     ((DAT_00468980 < param_2 + param_4 || (DAT_00468984 < param_5 + param_3)))) {
    FUN_004265ba((byte *)s__s__d_____check_control_position_004711b0);
  }
  return;
}


