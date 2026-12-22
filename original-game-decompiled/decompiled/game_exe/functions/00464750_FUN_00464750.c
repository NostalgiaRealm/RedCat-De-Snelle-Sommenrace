
/* ==== FUN_00464750 @ 00464750 ==== 
 * signature: uint __cdecl FUN_00464750(uint param_1)
 * body: 00464750-00464893
 */

uint __cdecl FUN_00464750(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_0050afc8 == 0) {
    FUN_004611f0(s__s__d____error_please_use_get_xv_0049afc4);
  }
  if (DAT_00499914 == 8) {
    FUN_004611f0(s__s___d___Translation_from_24_bit_0049af7c);
  }
  else if ((DAT_00499914 == 0x10) || (DAT_00499914 == 0x18)) {
    iVar3 = DAT_00506048;
    iVar5 = DAT_00506040;
    iVar6 = DAT_00506044;
    if (param_1 != DAT_00505d20) {
      uVar4 = param_1 & 0xff;
      if (DAT_0050b000 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      uVar1 = param_1 >> 8 & 0xff;
      if (DAT_0050b000 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      uVar2 = param_1 >> 0x10 & 0xff;
      if (DAT_0050b000 != 0) {
        uVar2 = (int)(uVar2 * uVar2) >> 8;
      }
      iVar3 = (int)uVar2 >> ((byte)DAT_0050afec & 0x1f);
      iVar5 = (int)uVar4 >> ((byte)DAT_0050afe4 & 0x1f);
      iVar6 = (int)uVar1 >> ((byte)DAT_0050afe8 & 0x1f);
    }
    if ((((iVar5 == DAT_00506040) && (iVar6 == DAT_00506044)) && (iVar3 == DAT_00506048)) &&
       (param_1 != DAT_00505d20)) {
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = iVar5 + -1;
      }
    }
    return (iVar6 << ((byte)DAT_0050aff4 & 0x1f)) + (iVar3 << ((byte)DAT_0050aff8 & 0x1f)) +
           (iVar5 << ((byte)DAT_0050aff0 & 0x1f));
  }
  return param_1;
}


