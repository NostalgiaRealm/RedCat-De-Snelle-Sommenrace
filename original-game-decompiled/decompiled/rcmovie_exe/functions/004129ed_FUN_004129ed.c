
/* ==== FUN_004129ed @ 004129ed ==== 
 * signature: int __cdecl FUN_004129ed(int param_1)
 * body: 004129ed-00412a50
 */

int __cdecl FUN_004129ed(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) == -1) {
      FUN_004017ca((byte *)s__s__d_____get_control_index__win_00434950);
      return -1;
    }
    if (*(int *)(DAT_0043d818 + 0x18 + local_8 * 0x1c) == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


