
/* ==== FUN_0042e580 @ 0042e580 ==== 
 * signature: uint __cdecl FUN_0042e580(uint param_1, uint param_2)
 * body: 0042e580-0042e71e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_0042e580(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint unaff_ESI;
  int iVar5;
  int iVar6;
  
  if (DAT_00482aa0 == 0) {
    FUN_00423d00((byte *)s__s__d____error_please_use_get_xv_00467664);
  }
  switch(param_2) {
  case 8:
    if (DAT_00463cc0 == 8) {
      return param_1;
    }
    if (DAT_00463cc0 == 0x10) {
      uVar4 = (uint)*(byte *)(DAT_00482f40 + param_1 * 4);
      if (DAT_00482ae8 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      uVar1 = (uint)*(byte *)(DAT_00482f40 + 1 + param_1 * 4);
      if (DAT_00482ae8 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      uVar2 = (uint)*(byte *)(DAT_00482f40 + 2 + param_1 * 4);
      if (DAT_00482ae8 != 0) {
        uVar2 = (int)(uVar2 * uVar2) >> 8;
      }
      iVar5 = (int)uVar4 >> ((byte)_DAT_00482ac4 & 0x1f);
      iVar6 = (int)uVar1 >> ((byte)_DAT_00482ac8 & 0x1f);
      iVar3 = (int)uVar2 >> ((byte)_DAT_00482acc & 0x1f);
      if ((((param_1 != DAT_00466ccc) && (iVar5 == DAT_00482694)) && (iVar6 == DAT_00482698)) &&
         (iVar3 == DAT_0048269c)) {
        iVar5 = DAT_00482694 + 1;
      }
      return (iVar3 << ((byte)DAT_00482adc & 0x1f)) + (iVar6 << ((byte)DAT_00482ad8 & 0x1f)) +
             (iVar5 << ((byte)DAT_00482ad4 & 0x1f));
    }
    if (DAT_00463cc0 == 0x18) {
      return (uint)CONCAT21(CONCAT11(*(undefined1 *)(DAT_00482f40 + param_1 * 4),
                                     *(undefined1 *)(DAT_00482f40 + 1 + param_1 * 4)),
                            *(undefined1 *)(DAT_00482f40 + 2 + param_1 * 4));
    }
    break;
  case 0x10:
    if (DAT_00463cc0 == 8) {
      FUN_00423d00((byte *)s_not_yet_supported_0046769c);
      return param_2;
    }
    if (DAT_00463cc0 == 0x10) {
      return param_1;
    }
    if (DAT_00463cc0 == 0x18) {
      return param_1;
    }
    break;
  case 0x18:
    uVar4 = FUN_0042e2b0(param_1);
    return (int)(short)uVar4;
  case 0x20:
    uVar4 = FUN_0042e3f0(param_1,unaff_ESI);
    return (int)(short)uVar4;
  }
  return 0;
}


