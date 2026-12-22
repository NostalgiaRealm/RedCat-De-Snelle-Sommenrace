
/* ==== FUN_00407995 @ 00407995 ==== 
 * signature: undefined4 __cdecl FUN_00407995(int param_1)
 * body: 00407995-00407a79
 */

undefined4 __cdecl FUN_00407995(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  if (DAT_0043d404 == 0) {
    local_c = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_00430094);
    }
    if (*(int *)(DAT_0043d3e8 + 0x34 + param_1 * 0x44) == 1) {
      FUN_004017ca((byte *)s__s__d____type_sound_buffer__d_in_004300cc);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) == 0) {
      local_c = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x1c))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_00405a40(local_8);
        FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_00430114);
      }
    }
  }
  return local_c;
}


