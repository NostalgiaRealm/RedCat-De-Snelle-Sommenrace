
/* ==== FUN_004089b1 @ 004089b1 ==== 
 * signature: undefined4 __cdecl FUN_004089b1(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004089b1-00408ab4
 */

undefined4 __cdecl
FUN_004089b1(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_004096c0(&local_14);
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0043079c);
    }
    if (*(int *)(DAT_0043d3e8 + 0x34 + param_1 * 0x44) != 1) {
      FUN_004017ca((byte *)s__s__d____type_sound_buffer__d_in_004307d4);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) {
      local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + param_1 * 0x44) + 0x28))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x2c + param_1 * 0x44),&local_14);
      if (local_8 != 0) {
        FUN_00405a40(local_8);
        FUN_004017ca((byte *)s__s__d____error_getting_sound_pos_0043081c);
      }
      *param_2 = local_14;
      *param_3 = local_10;
      *param_4 = local_c;
    }
  }
  return 0;
}


