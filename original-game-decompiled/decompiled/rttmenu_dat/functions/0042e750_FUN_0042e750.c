
/* ==== FUN_0042e750 @ 0042e750 ==== 
 * signature: undefined __cdecl FUN_0042e750(uint param_1, int param_2, short * param_3)
 * body: 0042e750-0042e90a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042e750(uint param_1,int param_2,short *param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar4;
  byte bVar3;
  
  if (DAT_00482aa0 == 0) {
    FUN_00423d00((byte *)s__s__d____error_please_use_get_xv_00467664);
  }
  bVar2 = (byte)DAT_00482ad8;
  bVar3 = (byte)DAT_00482adc;
  if (param_2 == 8) {
    if (DAT_00463cc0 == 8) {
      *(undefined1 *)param_3 = (undefined1)param_1;
      return;
    }
    if (DAT_00463cc0 == 0x10) {
      *param_3 = ((ushort)(*(byte *)(DAT_00482f40 + 2 + param_1 * 4) >> (DAT_00482acc & 0x1f)) <<
                 (bVar3 & 0x1f)) +
                 ((ushort)(*(byte *)(DAT_00482f40 + 1 + param_1 * 4) >> (DAT_00482ac8 & 0x1f)) <<
                 (bVar2 & 0x1f)) +
                 ((ushort)(*(byte *)(DAT_00482f40 + param_1 * 4) >> (DAT_00482ac4 & 0x1f)) <<
                 ((byte)DAT_00482ad4 & 0x1f));
      return;
    }
    if (DAT_00463cc0 == 0x18) {
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(DAT_00482f40 + param_1 * 4);
      *(undefined1 *)((int)param_3 + 1) = *(undefined1 *)(DAT_00482f40 + 1 + param_1 * 4);
      *(undefined1 *)param_3 = *(undefined1 *)(DAT_00482f40 + 2 + param_1 * 4);
    }
  }
  else if (param_2 == 0x10) {
    if (DAT_00463cc0 == 8) {
      FUN_00423d00((byte *)s_not_yet_supported_0046769c);
      return;
    }
    if (DAT_00463cc0 == 0x10) {
      *param_3 = (short)param_1;
      return;
    }
    if (DAT_00463cc0 == 0x18) {
      uVar1 = DAT_00482ab8 & param_1;
      uVar4 = DAT_00482abc & param_1;
      *(char *)(param_3 + 1) =
           (char)((int)(DAT_00482ab4 & param_1) >> ((byte)DAT_00482ad4 & 0x1f)) <<
           (DAT_00482ac4 & 0x1f);
      *(char *)((int)param_3 + 1) =
           (char)((int)uVar1 >> (bVar2 & 0x1f)) << ((byte)_DAT_00482ac8 & 0x1f);
      *(char *)param_3 = (char)((int)uVar4 >> (bVar3 & 0x1f)) << ((byte)_DAT_00482acc & 0x1f);
      return;
    }
  }
  else if (param_2 == 0x18) {
    if (DAT_00463cc0 == 0x10) {
      uVar1 = FUN_0042e2b0(param_1);
      *param_3 = (short)uVar1;
      return;
    }
    FUN_00423d00((byte *)s__s___d___Translation_from_24_bit_004676b0);
    return;
  }
  return;
}


