
/* ==== FUN_00429e93 @ 00429e93 ==== 
 * signature: uint __cdecl FUN_00429e93(uint param_1, int param_2)
 * body: 00429e93-0042a0c2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00429e93(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (DAT_0047c868 == 0) {
    FUN_004265ba((byte *)s__s__d____error_please_use_get_xv_0046aabc);
  }
  if (param_2 == 8) {
    if (DAT_00468988 == 8) {
      return param_1;
    }
    if (DAT_00468988 == 0x10) {
      local_c = (uint)*(byte *)(DAT_0047cb44 + param_1 * 4);
      if (DAT_0047c8a0 != 0) {
        local_c = (int)(local_c * local_c) >> 8;
      }
      local_10 = (uint)*(byte *)(DAT_0047cb44 + 1 + param_1 * 4);
      if (DAT_0047c8a0 != 0) {
        local_10 = (int)(local_10 * local_10) >> 8;
      }
      local_8 = (uint)*(byte *)(DAT_0047cb44 + 2 + param_1 * 4);
      if (DAT_0047c8a0 != 0) {
        local_8 = (int)(local_8 * local_8) >> 8;
      }
      local_c = (int)local_c >> ((byte)DAT_0047c884 & 0x1f);
      iVar1 = (int)local_10 >> ((byte)DAT_0047c888 & 0x1f);
      iVar2 = (int)local_8 >> ((byte)DAT_0047c88c & 0x1f);
      if ((((param_1 != DAT_00470564) && (local_c == _DAT_0047cee0)) && (iVar1 == _DAT_0047cee4)) &&
         (iVar2 == _DAT_0047cee8)) {
        local_c = _DAT_0047cee0 + 1;
      }
      return (local_c << ((byte)DAT_0047c890 & 0x1f)) + (iVar1 << ((byte)DAT_0047c894 & 0x1f)) +
             (iVar2 << ((byte)DAT_0047c898 & 0x1f));
    }
    if (DAT_00468988 == 0x18) {
      return (uint)*(byte *)(DAT_0047cb44 + param_1 * 4) << 0x10 |
             (uint)*(byte *)(DAT_0047cb44 + 1 + param_1 * 4) << 8 |
             (uint)*(byte *)(DAT_0047cb44 + 2 + param_1 * 4);
    }
  }
  else if (param_2 == 0x10) {
    if (DAT_00468988 == 8) {
      FUN_004265ba((byte *)s_not_yet_supported_0046aaf4);
      return param_1;
    }
    if (DAT_00468988 == 0x10) {
      return param_1;
    }
    if (DAT_00468988 == 0x18) {
      return param_1;
    }
  }
  else if (param_2 == 0x18) {
    iVar1 = FUN_00429ce3(param_1);
    return (int)(short)iVar1;
  }
  return 0;
}


