
/* ==== FUN_00430b15 @ 00430b15 ==== 
 * signature: undefined4 __cdecl FUN_00430b15(int param_1)
 * body: 00430b15-00430bcc
 */

undefined4 __cdecl FUN_00430b15(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  if (DAT_0047c9c8 == 0) {
    local_c = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_0047c9a0 < param_1)) {
      FUN_004265ba((byte *)s__s__d____sound_buffer_index_ille_0046dbd8);
    }
    if (*(int *)(DAT_0047c9ac + 0x30 + param_1 * 0x44) == 0) {
      local_c = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + param_1 * 0x44) + 0x20))
                          (*(undefined4 *)(DAT_0047c9ac + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_0042ef30(local_8);
        FUN_004265ba((byte *)s__s__d____sound_buffer_index_ille_0046dc10);
      }
    }
  }
  return local_c;
}


