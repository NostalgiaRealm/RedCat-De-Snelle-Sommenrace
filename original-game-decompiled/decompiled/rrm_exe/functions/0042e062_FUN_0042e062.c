
/* ==== FUN_0042e062 @ 0042e062 ==== 
 * signature: undefined __cdecl FUN_0042e062(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5, uint param_6)
 * body: 0042e062-0042e2d7
 */

void __cdecl
FUN_0042e062(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,uint param_6)

{
  int local_10;
  int local_8;
  
  if ((param_2 < 0) || (DAT_0046f1e4 < param_2)) {
    FUN_004265ba((byte *)s__s__d____illegal_array_index__d_0046c640);
  }
  if (*(int *)(DAT_0047cb28 + 0x1c + param_2 * 0x20) == 0) {
    FUN_004265ba((byte *)s__s__d____blt_with_unallocated_me_0046c674);
  }
  local_8 = *(int *)(DAT_0047cb28 + 8 + param_2 * 0x20);
  local_10 = *(int *)(DAT_0047cb28 + 0xc + param_2 * 0x20);
  if ((param_6 & 2) == 0) {
    param_3 = param_3 - *(int *)(DAT_0047cb28 + 0x10 + param_2 * 0x20);
    param_4 = param_4 - *(int *)(DAT_0047cb28 + 0x14 + param_2 * 0x20);
  }
  if ((param_6 & 1) == 0) {
    FUN_0043a730();
  }
  else {
    if (DAT_0047c990 == 0) {
      FUN_004265ba((byte *)s__s__d____no_clipping_limit_set_0046c6b4);
    }
    if ((((DAT_0047c984 <= param_3 + local_8) && (param_3 <= DAT_0047c980)) &&
        (DAT_0047c988 <= param_4 + local_10)) && (param_4 <= DAT_0047c97c)) {
      if (param_4 < DAT_0047c988) {
        local_10 = local_10 - (DAT_0047c988 - param_4);
        param_4 = DAT_0047c988;
        if (local_10 < 1) {
          return;
        }
      }
      if ((param_4 + local_10 <= DAT_0047c97c) || (0 < DAT_0047c97c - param_4)) {
        if (param_3 < DAT_0047c984) {
          local_8 = local_8 - (DAT_0047c984 - param_3);
          param_3 = DAT_0047c984;
          if (local_8 < 1) {
            return;
          }
        }
        if ((param_3 + local_8 <= DAT_0047c980) || (0 < DAT_0047c980 - param_3)) {
          FUN_0043a730();
        }
      }
    }
  }
  return;
}


