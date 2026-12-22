
/* ==== FUN_004065f0 @ 004065f0 ==== 
 * signature: undefined4 __cdecl FUN_004065f0(int param_1)
 * body: 004065f0-0040676c
 */

undefined4 __cdecl FUN_004065f0(int param_1)

{
  undefined4 uVar1;
  uint local_c;
  int local_8;
  
  if (DAT_0043d404 == 0) {
    uVar1 = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____illegal_sound_buffer_in_0042f5e0);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) == 0) {
      uVar1 = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x24))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_00405a40(local_8);
        FUN_004017ca((byte *)s__s__d____getting_sound_status_fa_0042f620);
      }
      if ((local_c & 1) == 1) {
        local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x48))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44));
        if (local_8 != 0) {
          FUN_00405a40(local_8);
          FUN_004017ca((byte *)s__s__d____error_releasing_sound_b_0042f65c);
        }
        local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x34))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),0);
        if (local_8 != 0) {
          FUN_00405a40(local_8);
          FUN_004017ca((byte *)s__s__d____error_releasing_sound_b_0042f698);
        }
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


