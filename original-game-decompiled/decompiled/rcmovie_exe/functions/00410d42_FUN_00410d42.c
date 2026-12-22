
/* ==== FUN_00410d42 @ 00410d42 ==== 
 * signature: undefined __cdecl FUN_00410d42(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5, uint param_6)
 * body: 00410d42-00410fb7
 */

void __cdecl
FUN_00410d42(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,uint param_6)

{
  int local_10;
  int local_8;
  
  if ((param_2 < 0) || (DAT_00431b34 < param_2)) {
    FUN_004017ca((byte *)s__s__d____illegal_array_index__d_004339d0);
  }
  if (*(int *)(DAT_0043d6b0 + 0x1c + param_2 * 0x20) == 0) {
    FUN_004017ca((byte *)s__s__d____blt_with_unallocated_me_00433a04);
  }
  local_8 = *(int *)(DAT_0043d6b0 + 8 + param_2 * 0x20);
  local_10 = *(int *)(DAT_0043d6b0 + 0xc + param_2 * 0x20);
  if ((param_6 & 2) == 0) {
    param_3 = param_3 - *(int *)(DAT_0043d6b0 + 0x10 + param_2 * 0x20);
    param_4 = param_4 - *(int *)(DAT_0043d6b0 + 0x14 + param_2 * 0x20);
  }
  if ((param_6 & 1) == 0) {
    FUN_00414ff0();
  }
  else {
    if (DAT_0043d7dc == 0) {
      FUN_004017ca((byte *)s__s__d____no_clipping_limit_set_00433a44);
    }
    if ((((DAT_0043d7d0 <= param_3 + local_8) && (param_3 <= DAT_0043d7cc)) &&
        (DAT_0043d7d4 <= param_4 + local_10)) && (param_4 <= DAT_0043d7c8)) {
      if (param_4 < DAT_0043d7d4) {
        local_10 = local_10 - (DAT_0043d7d4 - param_4);
        param_4 = DAT_0043d7d4;
        if (local_10 < 1) {
          return;
        }
      }
      if ((param_4 + local_10 <= DAT_0043d7c8) || (0 < DAT_0043d7c8 - param_4)) {
        if (param_3 < DAT_0043d7d0) {
          local_8 = local_8 - (DAT_0043d7d0 - param_3);
          param_3 = DAT_0043d7d0;
          if (local_8 < 1) {
            return;
          }
        }
        if ((param_3 + local_8 <= DAT_0043d7cc) || (0 < DAT_0043d7cc - param_3)) {
          FUN_00414ff0();
        }
      }
    }
  }
  return;
}


