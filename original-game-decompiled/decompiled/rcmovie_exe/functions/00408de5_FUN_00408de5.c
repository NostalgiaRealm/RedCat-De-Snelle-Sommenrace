
/* ==== FUN_00408de5 @ 00408de5 ==== 
 * signature: undefined4 __cdecl FUN_00408de5(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00408de5-00408e5f
 */

undefined4 __cdecl FUN_00408de5(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_004096c0(&local_14);
  if (DAT_0043d404 != 0) {
    local_8 = (**(code **)(*DAT_0043d3d0 + 0x1c))(DAT_0043d3d0,&local_14);
    if (local_8 != 0) {
      FUN_00405a40(local_8);
      FUN_004017ca((byte *)s__s__d____error_get_listener_posi_00430a4c);
    }
    *param_1 = local_14;
    *param_2 = local_10;
    *param_3 = local_c;
  }
  return 0;
}


