
/* ==== FUN_00432350 @ 00432350 ==== 
 * signature: undefined4 __cdecl FUN_00432350(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00432350-004323ca
 */

undefined4 __cdecl FUN_00432350(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00432bb0(&local_14);
  if (DAT_0047c9c8 != 0) {
    local_8 = (**(code **)(*DAT_0047c994 + 0x24))(DAT_0047c994,&local_14);
    if (local_8 != 0) {
      FUN_0042ef30(local_8);
      FUN_004265ba((byte *)s__s__d____error_get_listener_velo_0046e868);
    }
    *param_1 = local_14;
    *param_2 = local_10;
    *param_3 = local_c;
  }
  return 0;
}


