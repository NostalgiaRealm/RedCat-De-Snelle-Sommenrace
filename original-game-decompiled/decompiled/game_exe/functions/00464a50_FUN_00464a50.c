
/* ==== FUN_00464a50 @ 00464a50 ==== 
 * signature: undefined __cdecl FUN_00464a50(uint param_1, int param_2, short * param_3)
 * body: 00464a50-00464c1e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00464a50(uint param_1,int param_2,short *param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar4;
  byte bVar3;
  
  if (DAT_0050afc8 == 0) {
    FUN_004611f0(s__s__d____error_please_use_get_xv_0049afc4);
  }
  bVar2 = (byte)DAT_0050aff4;
  bVar3 = (byte)DAT_0050aff8;
  if (param_2 == 8) {
    if (DAT_00499914 == 8) {
      *(undefined1 *)param_3 = (undefined1)param_1;
      return;
    }
    if (DAT_00499914 == 0x10) {
      *param_3 = ((ushort)(*(byte *)(DAT_00505d30 + 2 + param_1 * 4) >> ((byte)DAT_0050afec & 0x1f))
                 << (bVar3 & 0x1f)) +
                 ((ushort)(*(byte *)(DAT_00505d30 + 1 + param_1 * 4) >> ((byte)DAT_0050afe8 & 0x1f))
                 << (bVar2 & 0x1f)) +
                 ((ushort)(*(byte *)(DAT_00505d30 + param_1 * 4) >> ((byte)DAT_0050afe4 & 0x1f)) <<
                 ((byte)DAT_0050aff0 & 0x1f));
      return;
    }
    if (DAT_00499914 == 0x18) {
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(DAT_00505d30 + param_1 * 4);
      *(undefined1 *)((int)param_3 + 1) = *(undefined1 *)(DAT_00505d30 + 1 + param_1 * 4);
      *(undefined1 *)param_3 = *(undefined1 *)(DAT_00505d30 + 2 + param_1 * 4);
    }
  }
  else if (param_2 == 0x10) {
    if (DAT_00499914 == 8) {
      FUN_004611f0(s_not_yet_supported_0049affc);
      return;
    }
    if (DAT_00499914 == 0x10) {
      *param_3 = (short)param_1;
      return;
    }
    if (DAT_00499914 == 0x18) {
      uVar1 = param_1 & _DAT_0050afdc;
      uVar4 = param_1 & _DAT_0050afe0;
      *(char *)(param_3 + 1) =
           (char)((int)(param_1 & _DAT_0050afd8) >> ((byte)DAT_0050aff0 & 0x1f)) <<
           ((byte)DAT_0050afe4 & 0x1f);
      *(char *)((int)param_3 + 1) =
           (char)((int)uVar1 >> (bVar2 & 0x1f)) << ((byte)DAT_0050afe8 & 0x1f);
      *(char *)param_3 = (char)((int)uVar4 >> (bVar3 & 0x1f)) << ((byte)DAT_0050afec & 0x1f);
      return;
    }
  }
  else if (param_2 == 0x18) {
    if (DAT_00499914 == 0x10) {
      uVar1 = FUN_00464750(param_1);
      *param_3 = (short)uVar1;
      return;
    }
    FUN_004611f0(s__s___d___Translation_from_24_bit_0049b010);
    return;
  }
  return;
}


