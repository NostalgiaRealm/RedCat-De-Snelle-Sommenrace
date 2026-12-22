
/* ==== FUN_00412a51 @ 00412a51 ==== 
 * signature: undefined4 __cdecl FUN_00412a51(int param_1)
 * body: 00412a51-00412abf
 */

undefined4 __cdecl FUN_00412a51(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) == -1) {
      FUN_004017ca((byte *)s__s__d_____get_control_pointer__w_00434998);
      return 0;
    }
    if (*(int *)(DAT_0043d818 + 0x18 + local_8 * 0x1c) == param_1) break;
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(DAT_0043d818 + 0xc + local_8 * 0x1c);
}


