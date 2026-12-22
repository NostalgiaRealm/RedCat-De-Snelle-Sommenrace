
/* ==== FUN_00487280 @ 00487280 ==== 
 * signature: uint __cdecl FUN_00487280(uint param_1, uint param_2)
 * body: 00487280-0048741e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00487280(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint unaff_ESI;
  int iVar5;
  int iVar6;
  
  if (DAT_00536048 == 0) {
    FUN_00483730((byte *)s__s__d____error_please_use_get_xv_004c6414);
  }
  switch(param_2) {
  case 8:
    if (DAT_004c4d60 == 8) {
      return param_1;
    }
    if (DAT_004c4d60 == 0x10) {
      uVar4 = (uint)*(byte *)(DAT_00535d10 + param_1 * 4);
      if (DAT_00536090 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      uVar1 = (uint)*(byte *)(DAT_00535d10 + 1 + param_1 * 4);
      if (DAT_00536090 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      uVar2 = (uint)*(byte *)(DAT_00535d10 + 2 + param_1 * 4);
      if (DAT_00536090 != 0) {
        uVar2 = (int)(uVar2 * uVar2) >> 8;
      }
      iVar5 = (int)uVar4 >> ((byte)DAT_0053606c & 0x1f);
      iVar6 = (int)uVar1 >> ((byte)_DAT_00536070 & 0x1f);
      iVar3 = (int)uVar2 >> ((byte)_DAT_00536074 & 0x1f);
      if ((((param_1 != DAT_004c6214) && (iVar5 == DAT_0053601c)) && (iVar6 == DAT_00536020)) &&
         (iVar3 == DAT_00536024)) {
        iVar5 = DAT_0053601c + 1;
      }
      return (iVar3 << ((byte)DAT_00536084 & 0x1f)) + (iVar6 << ((byte)DAT_00536080 & 0x1f)) +
             (iVar5 << ((byte)DAT_0053607c & 0x1f));
    }
    if (DAT_004c4d60 == 0x18) {
      return (uint)CONCAT21(CONCAT11(*(undefined1 *)(DAT_00535d10 + param_1 * 4),
                                     *(undefined1 *)(DAT_00535d10 + 1 + param_1 * 4)),
                            *(undefined1 *)(DAT_00535d10 + 2 + param_1 * 4));
    }
    break;
  case 0x10:
    if (DAT_004c4d60 == 8) {
      FUN_00483730((byte *)s_not_yet_supported_004c644c);
      return param_2;
    }
    if (DAT_004c4d60 == 0x10) {
      return param_1;
    }
    if (DAT_004c4d60 == 0x18) {
      return param_1;
    }
    break;
  case 0x18:
    uVar4 = FUN_00486fb0(param_1);
    return (int)(short)uVar4;
  case 0x20:
    uVar4 = FUN_004870f0(param_1,unaff_ESI);
    return (int)(short)uVar4;
  }
  return 0;
}


