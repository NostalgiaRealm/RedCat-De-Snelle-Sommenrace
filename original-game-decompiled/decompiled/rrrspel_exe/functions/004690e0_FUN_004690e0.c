
/* ==== FUN_004690e0 @ 004690e0 ==== 
 * signature: uint __cdecl FUN_004690e0(uint param_1)
 * body: 004690e0-00469223
 */

uint __cdecl FUN_004690e0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_00512940 == 0) {
    FUN_00465b80(s__s__d____error_please_use_get_xv_004a267c);
  }
  if (DAT_004a0fcc == 8) {
    FUN_00465b80(s__s___d___Translation_from_24_bit_004a2634);
  }
  else if ((DAT_004a0fcc == 0x10) || (DAT_004a0fcc == 0x18)) {
    iVar3 = DAT_0050d9c0;
    iVar5 = DAT_0050d9b8;
    iVar6 = DAT_0050d9bc;
    if (param_1 != DAT_0050d698) {
      uVar4 = param_1 & 0xff;
      if (DAT_00512978 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      uVar1 = param_1 >> 8 & 0xff;
      if (DAT_00512978 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      uVar2 = param_1 >> 0x10 & 0xff;
      if (DAT_00512978 != 0) {
        uVar2 = (int)(uVar2 * uVar2) >> 8;
      }
      iVar3 = (int)uVar2 >> ((byte)DAT_00512964 & 0x1f);
      iVar5 = (int)uVar4 >> ((byte)DAT_0051295c & 0x1f);
      iVar6 = (int)uVar1 >> ((byte)DAT_00512960 & 0x1f);
    }
    if ((((iVar5 == DAT_0050d9b8) && (iVar6 == DAT_0050d9bc)) && (iVar3 == DAT_0050d9c0)) &&
       (param_1 != DAT_0050d698)) {
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = iVar5 + -1;
      }
    }
    return (iVar6 << ((byte)DAT_0051296c & 0x1f)) + (iVar3 << ((byte)DAT_00512970 & 0x1f)) +
           (iVar5 << ((byte)DAT_00512968 & 0x1f));
  }
  return param_1;
}


