
/* ==== FUN_004693e0 @ 004693e0 ==== 
 * signature: undefined __cdecl FUN_004693e0(uint param_1, int param_2, short * param_3)
 * body: 004693e0-004695ae
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004693e0(uint param_1,int param_2,short *param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar4;
  byte bVar3;
  
  if (DAT_00512940 == 0) {
    FUN_00465b80(s__s__d____error_please_use_get_xv_004a267c);
  }
  bVar2 = (byte)DAT_0051296c;
  bVar3 = (byte)DAT_00512970;
  if (param_2 == 8) {
    if (DAT_004a0fcc == 8) {
      *(undefined1 *)param_3 = (undefined1)param_1;
      return;
    }
    if (DAT_004a0fcc == 0x10) {
      *param_3 = ((ushort)(*(byte *)(DAT_0050d6a8 + 2 + param_1 * 4) >> ((byte)DAT_00512964 & 0x1f))
                 << (bVar3 & 0x1f)) +
                 ((ushort)(*(byte *)(DAT_0050d6a8 + 1 + param_1 * 4) >> ((byte)DAT_00512960 & 0x1f))
                 << (bVar2 & 0x1f)) +
                 ((ushort)(*(byte *)(DAT_0050d6a8 + param_1 * 4) >> ((byte)DAT_0051295c & 0x1f)) <<
                 ((byte)DAT_00512968 & 0x1f));
      return;
    }
    if (DAT_004a0fcc == 0x18) {
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(DAT_0050d6a8 + param_1 * 4);
      *(undefined1 *)((int)param_3 + 1) = *(undefined1 *)(DAT_0050d6a8 + 1 + param_1 * 4);
      *(undefined1 *)param_3 = *(undefined1 *)(DAT_0050d6a8 + 2 + param_1 * 4);
    }
  }
  else if (param_2 == 0x10) {
    if (DAT_004a0fcc == 8) {
      FUN_00465b80(s_not_yet_supported_004a26b4);
      return;
    }
    if (DAT_004a0fcc == 0x10) {
      *param_3 = (short)param_1;
      return;
    }
    if (DAT_004a0fcc == 0x18) {
      uVar1 = param_1 & _DAT_00512954;
      uVar4 = param_1 & _DAT_00512958;
      *(char *)(param_3 + 1) =
           (char)((int)(param_1 & _DAT_00512950) >> ((byte)DAT_00512968 & 0x1f)) <<
           ((byte)DAT_0051295c & 0x1f);
      *(char *)((int)param_3 + 1) =
           (char)((int)uVar1 >> (bVar2 & 0x1f)) << ((byte)DAT_00512960 & 0x1f);
      *(char *)param_3 = (char)((int)uVar4 >> (bVar3 & 0x1f)) << ((byte)DAT_00512964 & 0x1f);
      return;
    }
  }
  else if (param_2 == 0x18) {
    if (DAT_004a0fcc == 0x10) {
      uVar1 = FUN_004690e0(param_1);
      *param_3 = (short)uVar1;
      return;
    }
    FUN_00465b80(s__s___d___Translation_from_24_bit_004a26c8);
    return;
  }
  return;
}


