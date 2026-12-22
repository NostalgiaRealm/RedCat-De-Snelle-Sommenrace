
/* ==== FUN_00486fb0 @ 00486fb0 ==== 
 * signature: uint __cdecl FUN_00486fb0(uint param_1)
 * body: 00486fb0-004870e9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00486fb0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_00536048 == 0) {
    FUN_00483730((byte *)s__s__d____error_please_use_get_xv_004c6414);
  }
  if (DAT_004c4d60 == 8) {
    FUN_00483730((byte *)s__s___d___Translation_from_24_bit_004c63cc);
  }
  else if ((DAT_004c4d60 == 0x10) || (DAT_004c4d60 == 0x18)) {
    iVar3 = DAT_00536024;
    iVar5 = DAT_0053601c;
    iVar6 = DAT_00536020;
    if (param_1 != DAT_00530dac) {
      uVar4 = param_1 & 0xff;
      if (DAT_00536090 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      uVar1 = param_1 >> 8 & 0xff;
      if (DAT_00536090 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      uVar2 = param_1 >> 0x10 & 0xff;
      if (DAT_00536090 != 0) {
        uVar2 = (int)(uVar2 * uVar2) >> 8;
      }
      iVar3 = (int)uVar2 >> ((byte)_DAT_00536074 & 0x1f);
      iVar5 = (int)uVar4 >> ((byte)DAT_0053606c & 0x1f);
      iVar6 = (int)uVar1 >> ((byte)_DAT_00536070 & 0x1f);
    }
    if ((((iVar5 == DAT_0053601c) && (iVar6 == DAT_00536020)) && (iVar3 == DAT_00536024)) &&
       (param_1 != DAT_00530dac)) {
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = iVar5 + -1;
      }
    }
    return (iVar3 << ((byte)DAT_00536084 & 0x1f)) + (iVar6 << ((byte)DAT_00536080 & 0x1f)) +
           (iVar5 << ((byte)DAT_0053607c & 0x1f));
  }
  return param_1;
}


