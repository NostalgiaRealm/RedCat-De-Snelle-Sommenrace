
/* ==== FUN_0043128b @ 0043128b ==== 
 * signature: undefined4 __cdecl FUN_0043128b(int param_1, undefined4 param_2)
 * body: 0043128b-0043136b
 */

undefined4 __cdecl FUN_0043128b(int param_1,undefined4 param_2)

{
  uint local_c;
  int local_8;
  
  if (DAT_0047c9c8 != 0) {
    local_8 = (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + param_1 * 0x44) + 0x24))
                        (*(undefined4 *)(DAT_0047c9ac + 0x28 + param_1 * 0x44),&local_c);
    if (local_8 != 0) {
      FUN_0042ef30(local_8);
      FUN_004265ba((byte *)s__s__d____error_playing_sound__d___0046e028);
    }
    if (((local_c & 1) != 1) &&
       (local_8 = (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + param_1 * 0x44) + 0x30))
                            (*(undefined4 *)(DAT_0047c9ac + 0x28 + param_1 * 0x44),0,0,param_2),
       local_8 != 0)) {
      FUN_0042ef30(local_8);
      FUN_004265ba((byte *)s__s__d____error_playing_sound__d___0046e05c);
    }
  }
  return 0;
}


