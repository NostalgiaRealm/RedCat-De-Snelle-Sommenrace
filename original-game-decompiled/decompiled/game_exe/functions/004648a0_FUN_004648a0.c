
/* ==== FUN_004648a0 @ 004648a0 ==== 
 * signature: uint __cdecl FUN_004648a0(uint param_1, int param_2)
 * body: 004648a0-00464a43
 */

uint __cdecl FUN_004648a0(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_0050afc8 == 0) {
    FUN_004611f0(s__s__d____error_please_use_get_xv_0049afc4);
  }
  if (param_2 == 8) {
    if (DAT_00499914 == 8) {
      return param_1;
    }
    if (DAT_00499914 == 0x10) {
      uVar1 = (uint)*(byte *)(DAT_00505d30 + param_1 * 4);
      if (DAT_0050b000 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      uVar2 = (uint)*(byte *)(DAT_00505d30 + 1 + param_1 * 4);
      if (DAT_0050b000 != 0) {
        uVar2 = (int)(uVar2 * uVar2) >> 8;
      }
      uVar3 = (uint)*(byte *)(DAT_00505d30 + 2 + param_1 * 4);
      if (DAT_0050b000 != 0) {
        uVar3 = (int)(uVar3 * uVar3) >> 8;
      }
      iVar5 = (int)uVar1 >> ((byte)DAT_0050afe4 & 0x1f);
      iVar6 = (int)uVar2 >> ((byte)DAT_0050afe8 & 0x1f);
      iVar4 = (int)uVar3 >> ((byte)DAT_0050afec & 0x1f);
      if ((((param_1 != DAT_0049ab6c) && (iVar5 == DAT_00506040)) && (iVar6 == DAT_00506044)) &&
         (iVar4 == DAT_00506048)) {
        iVar5 = DAT_00506040 + 1;
      }
      return (iVar5 << ((byte)DAT_0050aff0 & 0x1f)) + (iVar6 << ((byte)DAT_0050aff4 & 0x1f)) +
             (iVar4 << ((byte)DAT_0050aff8 & 0x1f));
    }
    if (DAT_00499914 == 0x18) {
      return (uint)CONCAT21(CONCAT11(*(undefined1 *)(DAT_00505d30 + param_1 * 4),
                                     *(undefined1 *)(DAT_00505d30 + 1 + param_1 * 4)),
                            *(undefined1 *)(DAT_00505d30 + 2 + param_1 * 4));
    }
  }
  else if (param_2 == 0x10) {
    if (DAT_00499914 == 8) {
      FUN_004611f0(s_not_yet_supported_0049affc);
      return param_1;
    }
    if (DAT_00499914 == 0x10) {
      return param_1;
    }
    if (DAT_00499914 == 0x18) {
      return param_1;
    }
  }
  else if (param_2 == 0x18) {
    uVar1 = FUN_00464750(param_1);
    return (int)(short)uVar1;
  }
  return 0;
}


