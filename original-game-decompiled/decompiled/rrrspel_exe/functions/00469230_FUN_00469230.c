
/* ==== FUN_00469230 @ 00469230 ==== 
 * signature: uint __cdecl FUN_00469230(uint param_1, int param_2)
 * body: 00469230-004693d3
 */

uint __cdecl FUN_00469230(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_00512940 == 0) {
    FUN_00465b80(s__s__d____error_please_use_get_xv_004a267c);
  }
  if (param_2 == 8) {
    if (DAT_004a0fcc == 8) {
      return param_1;
    }
    if (DAT_004a0fcc == 0x10) {
      uVar1 = (uint)*(byte *)(DAT_0050d6a8 + param_1 * 4);
      if (DAT_00512978 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      uVar2 = (uint)*(byte *)(DAT_0050d6a8 + 1 + param_1 * 4);
      if (DAT_00512978 != 0) {
        uVar2 = (int)(uVar2 * uVar2) >> 8;
      }
      uVar3 = (uint)*(byte *)(DAT_0050d6a8 + 2 + param_1 * 4);
      if (DAT_00512978 != 0) {
        uVar3 = (int)(uVar3 * uVar3) >> 8;
      }
      iVar5 = (int)uVar1 >> ((byte)DAT_0051295c & 0x1f);
      iVar6 = (int)uVar2 >> ((byte)DAT_00512960 & 0x1f);
      iVar4 = (int)uVar3 >> ((byte)DAT_00512964 & 0x1f);
      if ((((param_1 != DAT_004a2224) && (iVar5 == DAT_0050d9b8)) && (iVar6 == DAT_0050d9bc)) &&
         (iVar4 == DAT_0050d9c0)) {
        iVar5 = DAT_0050d9b8 + 1;
      }
      return (iVar5 << ((byte)DAT_00512968 & 0x1f)) + (iVar6 << ((byte)DAT_0051296c & 0x1f)) +
             (iVar4 << ((byte)DAT_00512970 & 0x1f));
    }
    if (DAT_004a0fcc == 0x18) {
      return (uint)CONCAT21(CONCAT11(*(undefined1 *)(DAT_0050d6a8 + param_1 * 4),
                                     *(undefined1 *)(DAT_0050d6a8 + 1 + param_1 * 4)),
                            *(undefined1 *)(DAT_0050d6a8 + 2 + param_1 * 4));
    }
  }
  else if (param_2 == 0x10) {
    if (DAT_004a0fcc == 8) {
      FUN_00465b80(s_not_yet_supported_004a26b4);
      return param_1;
    }
    if (DAT_004a0fcc == 0x10) {
      return param_1;
    }
    if (DAT_004a0fcc == 0x18) {
      return param_1;
    }
  }
  else if (param_2 == 0x18) {
    uVar1 = FUN_004690e0(param_1);
    return (int)(short)uVar1;
  }
  return 0;
}


