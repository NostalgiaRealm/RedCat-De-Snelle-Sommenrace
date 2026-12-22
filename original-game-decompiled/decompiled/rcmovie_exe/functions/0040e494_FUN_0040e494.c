
/* ==== FUN_0040e494 @ 0040e494 ==== 
 * signature: undefined __cdecl FUN_0040e494(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, uint param_6, uint param_7)
 * body: 0040e494-0040e63a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_0040e494(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,uint param_7)

{
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((param_2 & 0x20) == 0) {
    local_c = 0;
    for (local_14 = param_5; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_c = local_c + 1;
    }
    DAT_0043d710 = local_c;
    local_c = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_c = local_c + 1;
    }
    DAT_0043d6ec = local_c;
    DAT_0043d704 = 8 - local_c;
    _DAT_0043d6f8 = param_5;
    local_10 = 0;
    for (local_14 = param_6; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_0043d714 = local_10;
    local_10 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_0043d6f0 = local_10;
    DAT_0043d708 = 8 - local_10;
    _DAT_0043d6fc = param_6;
    local_8 = 0;
    for (local_14 = param_7; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_0043d718 = local_8;
    local_8 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_0043d6f4 = local_8;
    DAT_0043d70c = 8 - local_8;
    _DAT_0043d700 = param_7;
    FUN_004014f6((byte *)s_RGB___d__d__d_00432788);
  }
  return;
}


