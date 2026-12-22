
/* ==== FUN_0042f83a @ 0042f83a ==== 
 * signature: undefined4 __cdecl FUN_0042f83a(int param_1)
 * body: 0042f83a-0042fa89
 */

undefined4 __cdecl FUN_0042f83a(int param_1)

{
  undefined4 uVar1;
  uint local_c;
  int local_8;
  
  if (DAT_0047c9c8 == 0) {
    uVar1 = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_0047c9a0 < param_1)) {
      FUN_004265ba((byte *)s__s__d____illegal_sound_buffer_in_0046d29c);
    }
    if (*(int *)(DAT_0047c9ac + 0x30 + param_1 * 0x44) == 0) {
      uVar1 = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + param_1 * 0x44) + 0x24))
                          (*(undefined4 *)(DAT_0047c9ac + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_0042ef30(local_8);
        FUN_004265ba((byte *)s__s__d____getting_sound_status_fa_0046d2dc);
      }
      if ((local_c & 1) == 1) {
        if (*(int *)(DAT_0047c9ac + 0x30 + param_1 * 0x44) == 1) {
          local_8 = (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + param_1 * 0x44) + 0x48))
                              (*(undefined4 *)(DAT_0047c9ac + 0x28 + param_1 * 0x44));
          if (local_8 != 0) {
            FUN_0042ef30(local_8);
            FUN_004265ba((byte *)s__s__d____error_stopping_sound_bu_0046d318);
          }
          if ((local_c & 4) == 0) {
            *(undefined4 *)(DAT_0047c9ac + 0x30 + param_1 * 0x44) = 2;
          }
          else {
            *(undefined4 *)(DAT_0047c9ac + 0x30 + param_1 * 0x44) = 3;
          }
        }
        else {
          if (*(int *)(DAT_0047c9ac + 0x30 + param_1 * 0x44) == 3) {
            local_8 = (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + param_1 * 0x44) + 0x30))
                                (*(undefined4 *)(DAT_0047c9ac + 0x28 + param_1 * 0x44),0,0,1);
            if (local_8 != 0) {
              FUN_0042ef30(local_8);
              FUN_004265ba((byte *)s__s__d____error_releasing_sound_b_0046d350);
            }
          }
          else {
            local_8 = (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + param_1 * 0x44) + 0x30))
                                (*(undefined4 *)(DAT_0047c9ac + 0x28 + param_1 * 0x44),0,0,0);
            if (local_8 != 0) {
              FUN_0042ef30(local_8);
              FUN_004265ba((byte *)s__s__d____error_releasing_sound_b_0046d38c);
            }
          }
          *(undefined4 *)(DAT_0047c9ac + 0x30 + param_1 * 0x44) = 1;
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


