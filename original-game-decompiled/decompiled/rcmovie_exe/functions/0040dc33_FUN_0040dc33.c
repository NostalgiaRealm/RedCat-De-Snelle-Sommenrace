
/* ==== FUN_0040dc33 @ 0040dc33 ==== 
 * signature: int __cdecl FUN_0040dc33(uint param_1)
 * body: 0040dc33-0040dde2
 */

int __cdecl FUN_0040dc33(uint param_1)

{
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if (DAT_0043d6e8 == 0) {
    FUN_004017ca((byte *)s__s__d____error_please_use_get_xv_004325a4);
  }
  if (DAT_0042c328 == 8) {
    FUN_004017ca((byte *)s__s___d___Translation_from_24_bit_004325e8);
  }
  else if ((DAT_0042c328 == 0x10) || (DAT_0042c328 == 0x18)) {
    if (param_1 == DAT_0043843c) {
      local_10 = DAT_0043db28;
      local_14 = DAT_0043db2c;
      local_c = DAT_0043db30;
    }
    else {
      local_10 = param_1 & 0xff;
      if (DAT_0043d720 != 0) {
        local_10 = (int)(local_10 * local_10) >> 8;
      }
      local_10 = (int)local_10 >> ((byte)DAT_0043d704 & 0x1f);
      local_14 = (int)(param_1 & 0xff00) >> 8;
      if (DAT_0043d720 != 0) {
        local_14 = local_14 * local_14 >> 8;
      }
      local_14 = local_14 >> ((byte)DAT_0043d708 & 0x1f);
      local_c = (int)(param_1 & 0xff0000) >> 0x10;
      if (DAT_0043d720 != 0) {
        local_c = local_c * local_c >> 8;
      }
      local_c = local_c >> ((byte)DAT_0043d70c & 0x1f);
    }
    if ((((local_10 == DAT_0043db28) && (local_14 == DAT_0043db2c)) && (local_c == DAT_0043db30)) &&
       (param_1 != DAT_0043843c)) {
      if (local_10 == 0) {
        local_10 = 1;
      }
      else {
        local_10 = local_10 + -1;
      }
    }
    local_8 = (local_10 << ((byte)DAT_0043d710 & 0x1f)) + (local_14 << ((byte)DAT_0043d714 & 0x1f))
              + (local_c << ((byte)DAT_0043d718 & 0x1f));
  }
  return local_8;
}


