
/* ==== FUN_0040634a @ 0040634a ==== 
 * signature: undefined4 __cdecl FUN_0040634a(int param_1)
 * body: 0040634a-00406599
 */

undefined4 __cdecl FUN_0040634a(int param_1)

{
  undefined4 uVar1;
  uint local_c;
  int local_8;
  
  if (DAT_0043d404 == 0) {
    uVar1 = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____illegal_sound_buffer_in_0042f4b4);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) == 0) {
      uVar1 = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x24))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_00405a40(local_8);
        FUN_004017ca((byte *)s__s__d____getting_sound_status_fa_0042f4f4);
      }
      if ((local_c & 1) == 1) {
        if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) == 1) {
          local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x48))
                              (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44));
          if (local_8 != 0) {
            FUN_00405a40(local_8);
            FUN_004017ca((byte *)s__s__d____error_stopping_sound_bu_0042f530);
          }
          if ((local_c & 4) == 0) {
            *(undefined4 *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) = 2;
          }
          else {
            *(undefined4 *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) = 3;
          }
        }
        else {
          if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) == 3) {
            local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x30))
                                (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),0,0,1);
            if (local_8 != 0) {
              FUN_00405a40(local_8);
              FUN_004017ca((byte *)s__s__d____error_releasing_sound_b_0042f568);
            }
          }
          else {
            local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x30))
                                (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),0,0,0);
            if (local_8 != 0) {
              FUN_00405a40(local_8);
              FUN_004017ca((byte *)s__s__d____error_releasing_sound_b_0042f5a4);
            }
          }
          *(undefined4 *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) = 1;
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


