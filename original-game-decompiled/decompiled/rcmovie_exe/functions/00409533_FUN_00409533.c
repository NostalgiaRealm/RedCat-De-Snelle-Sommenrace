
/* ==== FUN_00409533 @ 00409533 ==== 
 * signature: undefined4 __cdecl FUN_00409533(int param_1)
 * body: 00409533-004096ba
 */

undefined4 __cdecl FUN_00409533(int param_1)

{
  undefined4 uVar1;
  uint local_c;
  int local_8;
  
  if (DAT_0043d404 == 0) {
    uVar1 = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____illegal_sound_buffer_in_00430d8c);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) == 0) {
      uVar1 = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x24))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_00405a40(local_8);
        FUN_004017ca((byte *)s__s__d____getting_sound_status_fa_00430dcc);
      }
      if ((local_c & 1) == 1) {
        local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x48))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44));
        if (local_8 != 0) {
          FUN_00405a40(local_8);
          FUN_004017ca((byte *)s__s__d____error_releasing_sound_b_00430e08);
        }
        (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + param_1 * 0x44) + 8))
                  (*(undefined4 *)(DAT_0043d3e8 + 0x2c + param_1 * 0x44));
        (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 8))
                  (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44));
        *(undefined4 *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) = 0;
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


