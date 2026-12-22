
/* ==== FUN_0042b2f0 @ 0042b2f0 ==== 
 * signature: undefined __cdecl FUN_0042b2f0(undefined4 param_1, int param_2, int param_3, undefined4 param_4, int param_5, int param_6)
 * body: 0042b2f0-0042b3a9
 */

void __cdecl
FUN_0042b2f0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  if ((((param_2 < 0) || (param_3 < 0)) || (DAT_00463cb8 < param_2)) || (DAT_00463cbc < param_3)) {
    FUN_00423d00((byte *)s__s__d_____check_control_position_00466684);
  }
  if ((param_5 < 1) || (param_6 < 1)) {
    FUN_00423d00((byte *)s__s__d_____check_control_position_00466620);
  }
  if (((DAT_00463cb8 < param_5) || (DAT_00463cbc < param_6)) ||
     ((DAT_00463cb8 < param_2 + param_5 || (DAT_00463cbc < param_6 + param_3)))) {
    FUN_00423d00((byte *)s__s__d_____check_control_position_004665ac);
  }
  return;
}


