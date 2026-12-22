
/* ==== FUN_0040dde3 @ 0040dde3 ==== 
 * signature: uint __cdecl FUN_0040dde3(uint param_1, int param_2)
 * body: 0040dde3-0040e012
 */

uint __cdecl FUN_0040dde3(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (DAT_0043d6e8 == 0) {
    FUN_004017ca((byte *)s__s__d____error_please_use_get_xv_0043263c);
  }
  if (param_2 == 8) {
    if (DAT_0042c328 == 8) {
      return param_1;
    }
    if (DAT_0042c328 == 0x10) {
      local_c = (uint)*(byte *)(DAT_0043d728 + param_1 * 4);
      if (DAT_0043d720 != 0) {
        local_c = (int)(local_c * local_c) >> 8;
      }
      local_10 = (uint)*(byte *)(DAT_0043d728 + 1 + param_1 * 4);
      if (DAT_0043d720 != 0) {
        local_10 = (int)(local_10 * local_10) >> 8;
      }
      local_8 = (uint)*(byte *)(DAT_0043d728 + 2 + param_1 * 4);
      if (DAT_0043d720 != 0) {
        local_8 = (int)(local_8 * local_8) >> 8;
      }
      local_c = (int)local_c >> ((byte)DAT_0043d704 & 0x1f);
      iVar1 = (int)local_10 >> ((byte)DAT_0043d708 & 0x1f);
      iVar2 = (int)local_8 >> ((byte)DAT_0043d70c & 0x1f);
      if ((((param_1 != DAT_00434c20) && (local_c == DAT_0043db28)) && (iVar1 == DAT_0043db2c)) &&
         (iVar2 == DAT_0043db30)) {
        local_c = DAT_0043db28 + 1;
      }
      return (local_c << ((byte)DAT_0043d710 & 0x1f)) + (iVar1 << ((byte)DAT_0043d714 & 0x1f)) +
             (iVar2 << ((byte)DAT_0043d718 & 0x1f));
    }
    if (DAT_0042c328 == 0x18) {
      return (uint)*(byte *)(DAT_0043d728 + param_1 * 4) << 0x10 |
             (uint)*(byte *)(DAT_0043d728 + 1 + param_1 * 4) << 8 |
             (uint)*(byte *)(DAT_0043d728 + 2 + param_1 * 4);
    }
  }
  else if (param_2 == 0x10) {
    if (DAT_0042c328 == 8) {
      FUN_004017ca((byte *)s_not_yet_supported_00432674);
      return param_1;
    }
    if (DAT_0042c328 == 0x10) {
      return param_1;
    }
    if (DAT_0042c328 == 0x18) {
      return param_1;
    }
  }
  else if (param_2 == 0x18) {
    iVar1 = FUN_0040dc33(param_1);
    return (int)(short)iVar1;
  }
  return 0;
}


