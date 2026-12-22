
/* ==== FUN_004870f0 @ 004870f0 ==== 
 * signature: uint __cdecl FUN_004870f0(undefined4 param_1, uint param_2)
 * body: 004870f0-00487275
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_004870f0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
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
    uVar3 = DAT_00530dac ^ param_2;
    if (((uVar3 & 0xff) == 0) && ((uVar3 & 0xffff00) == 0)) {
      uVar4 = 0;
      iVar2 = DAT_00536024;
      iVar5 = DAT_0053601c;
      iVar6 = DAT_00536020;
    }
    else {
      uVar4 = param_2 & 0xff;
      if (DAT_00536090 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      iVar5 = (int)uVar4 >> ((byte)DAT_0053606c & 0x1f);
      uVar4 = param_2 >> 8 & 0xff;
      if (DAT_00536090 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      uVar1 = param_2 >> 0x10 & 0xff;
      iVar6 = (int)uVar4 >> ((byte)_DAT_00536070 & 0x1f);
      if (DAT_00536090 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      iVar2 = (int)uVar1 >> ((byte)_DAT_00536074 & 0x1f);
      uVar4 = (param_2 >> 0x18) >> ((byte)DAT_00536078 & 0x1f);
    }
    if ((((iVar5 == DAT_0053601c) && (iVar6 == DAT_00536020)) && (iVar2 == DAT_00536024)) &&
       (((uVar3 & 0xff) == 0 && ((uVar3 & 0xffff00) == 0)))) {
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = iVar5 + -1;
      }
    }
    return (uVar4 << ((byte)DAT_00536088 & 0x1f)) + (iVar2 << ((byte)DAT_00536084 & 0x1f)) +
           (iVar6 << ((byte)DAT_00536080 & 0x1f)) + (iVar5 << ((byte)DAT_0053607c & 0x1f));
  }
  return param_2;
}


