
/* ==== FUN_0042a544 @ 0042a544 ==== 
 * signature: undefined __cdecl FUN_0042a544(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, uint param_6, uint param_7)
 * body: 0042a544-0042a6ea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_0042a544(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,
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
    DAT_0047c890 = local_c;
    local_c = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_c = local_c + 1;
    }
    DAT_0047c86c = local_c;
    DAT_0047c884 = 8 - local_c;
    _DAT_0047c878 = param_5;
    local_10 = 0;
    for (local_14 = param_6; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_0047c894 = local_10;
    local_10 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_0047c870 = local_10;
    DAT_0047c888 = 8 - local_10;
    _DAT_0047c87c = param_6;
    local_8 = 0;
    for (local_14 = param_7; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_0047c898 = local_8;
    local_8 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_0047c874 = local_8;
    DAT_0047c88c = 8 - local_8;
    _DAT_0047c880 = param_7;
    FUN_004262e6((byte *)s_RGB___d__d__d_0046ac08);
  }
  return;
}


