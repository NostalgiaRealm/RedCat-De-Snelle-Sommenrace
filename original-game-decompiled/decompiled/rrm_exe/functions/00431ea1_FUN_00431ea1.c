
/* ==== FUN_00431ea1 @ 00431ea1 ==== 
 * signature: undefined4 __cdecl FUN_00431ea1(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00431ea1-00431fa4
 */

undefined4 __cdecl
FUN_00431ea1(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00432bb0(&local_14);
  if (DAT_0047c9c8 != 0) {
    if ((param_1 < 0) || (DAT_0047c9a0 < param_1)) {
      FUN_004265ba((byte *)s__s__d____sound_buffer_index_ille_0046e584);
    }
    if (*(int *)(DAT_0047c9ac + 0x34 + param_1 * 0x44) != 1) {
      FUN_004265ba((byte *)s__s__d____type_sound_buffer__d_in_0046e5bc);
    }
    if (*(int *)(DAT_0047c9ac + 0x30 + param_1 * 0x44) != 0) {
      local_8 = (**(code **)(**(int **)(DAT_0047c9ac + 0x2c + param_1 * 0x44) + 0x28))
                          (*(undefined4 *)(DAT_0047c9ac + 0x2c + param_1 * 0x44),&local_14);
      if (local_8 != 0) {
        FUN_0042ef30(local_8);
        FUN_004265ba((byte *)s__s__d____error_getting_sound_pos_0046e604);
      }
      *param_2 = local_14;
      *param_3 = local_10;
      *param_4 = local_c;
    }
  }
  return 0;
}


