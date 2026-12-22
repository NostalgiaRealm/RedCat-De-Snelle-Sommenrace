
/* ==== FUN_00429ce3 @ 00429ce3 ==== 
 * signature: int __cdecl FUN_00429ce3(uint param_1)
 * body: 00429ce3-00429e92
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00429ce3(uint param_1)

{
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if (DAT_0047c868 == 0) {
    FUN_004265ba((byte *)s__s__d____error_please_use_get_xv_0046aa24);
  }
  if (DAT_00468988 == 8) {
    FUN_004265ba((byte *)s__s___d___Translation_from_24_bit_0046aa68);
  }
  else if ((DAT_00468988 == 0x10) || (DAT_00468988 == 0x18)) {
    if (param_1 == DAT_004778e4) {
      local_10 = _DAT_0047cee0;
      local_14 = _DAT_0047cee4;
      local_c = _DAT_0047cee8;
    }
    else {
      local_10 = param_1 & 0xff;
      if (DAT_0047c8a0 != 0) {
        local_10 = (int)(local_10 * local_10) >> 8;
      }
      local_10 = (int)local_10 >> ((byte)DAT_0047c884 & 0x1f);
      local_14 = (int)(param_1 & 0xff00) >> 8;
      if (DAT_0047c8a0 != 0) {
        local_14 = local_14 * local_14 >> 8;
      }
      local_14 = local_14 >> ((byte)DAT_0047c888 & 0x1f);
      local_c = (int)(param_1 & 0xff0000) >> 0x10;
      if (DAT_0047c8a0 != 0) {
        local_c = local_c * local_c >> 8;
      }
      local_c = local_c >> ((byte)DAT_0047c88c & 0x1f);
    }
    if ((((local_10 == _DAT_0047cee0) && (local_14 == _DAT_0047cee4)) && (local_c == _DAT_0047cee8))
       && (param_1 != DAT_004778e4)) {
      if (local_10 == 0) {
        local_10 = 1;
      }
      else {
        local_10 = local_10 + -1;
      }
    }
    local_8 = (local_10 << ((byte)DAT_0047c890 & 0x1f)) + (local_14 << ((byte)DAT_0047c894 & 0x1f))
              + (local_c << ((byte)DAT_0047c898 & 0x1f));
  }
  return local_8;
}


