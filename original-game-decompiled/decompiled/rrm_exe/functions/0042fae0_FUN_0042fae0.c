
/* ==== FUN_0042fae0 @ 0042fae0 ==== 
 * signature: undefined4 __cdecl FUN_0042fae0(int param_1)
 * body: 0042fae0-0042fc5c
 */

undefined4 __cdecl FUN_0042fae0(int param_1)

{
  undefined4 uVar1;
  uint local_c;
  int local_8;
  
  if (DAT_0047c9c8 == 0) {
    uVar1 = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_0047c9a0 < param_1)) {
      FUN_004265ba((byte *)s__s__d____illegal_sound_buffer_in_0046d3c8);
    }
    if (*(int *)(DAT_0047c9ac + 0x30 + param_1 * 0x44) == 0) {
      uVar1 = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + param_1 * 0x44) + 0x24))
                          (*(undefined4 *)(DAT_0047c9ac + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_0042ef30(local_8);
        FUN_004265ba((byte *)s__s__d____getting_sound_status_fa_0046d408);
      }
      if ((local_c & 1) == 1) {
        local_8 = (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + param_1 * 0x44) + 0x48))
                            (*(undefined4 *)(DAT_0047c9ac + 0x28 + param_1 * 0x44));
        if (local_8 != 0) {
          FUN_0042ef30(local_8);
          FUN_004265ba((byte *)s__s__d____error_releasing_sound_b_0046d444);
        }
        local_8 = (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + param_1 * 0x44) + 0x34))
                            (*(undefined4 *)(DAT_0047c9ac + 0x28 + param_1 * 0x44),0);
        if (local_8 != 0) {
          FUN_0042ef30(local_8);
          FUN_004265ba((byte *)s__s__d____error_releasing_sound_b_0046d480);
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


