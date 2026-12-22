
/* ==== FUN_0042e2b0 @ 0042e2b0 ==== 
 * signature: uint __cdecl FUN_0042e2b0(uint param_1)
 * body: 0042e2b0-0042e3e9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_0042e2b0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_00482aa0 == 0) {
    FUN_00423d00((byte *)s__s__d____error_please_use_get_xv_00467664);
  }
  if (DAT_00463cc0 == 8) {
    FUN_00423d00((byte *)s__s___d___Translation_from_24_bit_0046761c);
  }
  else if ((DAT_00463cc0 == 0x10) || (DAT_00463cc0 == 0x18)) {
    iVar3 = DAT_0048269c;
    iVar5 = DAT_00482694;
    iVar6 = DAT_00482698;
    if (param_1 != DAT_004734ec) {
      uVar4 = param_1 & 0xff;
      if (DAT_00482ae8 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      uVar1 = param_1 >> 8 & 0xff;
      if (DAT_00482ae8 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      uVar2 = param_1 >> 0x10 & 0xff;
      if (DAT_00482ae8 != 0) {
        uVar2 = (int)(uVar2 * uVar2) >> 8;
      }
      iVar3 = (int)uVar2 >> ((byte)_DAT_00482acc & 0x1f);
      iVar5 = (int)uVar4 >> ((byte)_DAT_00482ac4 & 0x1f);
      iVar6 = (int)uVar1 >> ((byte)_DAT_00482ac8 & 0x1f);
    }
    if ((((iVar5 == DAT_00482694) && (iVar6 == DAT_00482698)) && (iVar3 == DAT_0048269c)) &&
       (param_1 != DAT_004734ec)) {
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = iVar5 + -1;
      }
    }
    return (iVar3 << ((byte)DAT_00482adc & 0x1f)) + (iVar6 << ((byte)DAT_00482ad8 & 0x1f)) +
           (iVar5 << ((byte)DAT_00482ad4 & 0x1f));
  }
  return param_1;
}


