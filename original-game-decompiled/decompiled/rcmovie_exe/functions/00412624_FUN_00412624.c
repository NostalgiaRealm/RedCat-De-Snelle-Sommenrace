
/* ==== FUN_00412624 @ 00412624 ==== 
 * signature: undefined __cdecl FUN_00412624(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00412624-004126ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00412624(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  if ((((param_2 < 0) || (param_3 < 0)) || (DAT_0042c320 < param_2)) || (_DAT_0042c324 < param_3)) {
    FUN_004017ca((byte *)s__s__d_____check_control_position_00434588);
  }
  if ((param_4 < 1) || (param_5 < 1)) {
    FUN_004017ca((byte *)s__s__d_____check_control_position_004345f4);
  }
  if (((DAT_0042c320 < param_4) || (_DAT_0042c324 < param_5)) ||
     ((DAT_0042c320 < param_2 + param_4 || (_DAT_0042c324 < param_5 + param_3)))) {
    FUN_004017ca((byte *)s__s__d_____check_control_position_00434664);
  }
  return;
}


