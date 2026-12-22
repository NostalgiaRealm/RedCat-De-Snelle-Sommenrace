
/* ==== FUN_00487450 @ 00487450 ==== 
 * signature: undefined __cdecl FUN_00487450(uint param_1, int param_2, short * param_3)
 * body: 00487450-0048760a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00487450(uint param_1,int param_2,short *param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar4;
  byte bVar3;
  
  if (DAT_00536048 == 0) {
    FUN_00483730((byte *)s__s__d____error_please_use_get_xv_004c6414);
  }
  bVar2 = (byte)DAT_00536080;
  bVar3 = (byte)DAT_00536084;
  if (param_2 == 8) {
    if (DAT_004c4d60 == 8) {
      *(undefined1 *)param_3 = (undefined1)param_1;
      return;
    }
    if (DAT_004c4d60 == 0x10) {
      *param_3 = ((ushort)(*(byte *)(DAT_00535d10 + 2 + param_1 * 4) >> (DAT_00536074 & 0x1f)) <<
                 (bVar3 & 0x1f)) +
                 ((ushort)(*(byte *)(DAT_00535d10 + 1 + param_1 * 4) >> (DAT_00536070 & 0x1f)) <<
                 (bVar2 & 0x1f)) +
                 ((ushort)(*(byte *)(DAT_00535d10 + param_1 * 4) >> ((byte)DAT_0053606c & 0x1f)) <<
                 ((byte)DAT_0053607c & 0x1f));
      return;
    }
    if (DAT_004c4d60 == 0x18) {
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(DAT_00535d10 + param_1 * 4);
      *(undefined1 *)((int)param_3 + 1) = *(undefined1 *)(DAT_00535d10 + 1 + param_1 * 4);
      *(undefined1 *)param_3 = *(undefined1 *)(DAT_00535d10 + 2 + param_1 * 4);
    }
  }
  else if (param_2 == 0x10) {
    if (DAT_004c4d60 == 8) {
      FUN_00483730((byte *)s_not_yet_supported_004c644c);
      return;
    }
    if (DAT_004c4d60 == 0x10) {
      *param_3 = (short)param_1;
      return;
    }
    if (DAT_004c4d60 == 0x18) {
      uVar1 = DAT_00536060 & param_1;
      uVar4 = DAT_00536064 & param_1;
      *(char *)(param_3 + 1) =
           (char)((int)(DAT_0053605c & param_1) >> ((byte)DAT_0053607c & 0x1f)) <<
           ((byte)DAT_0053606c & 0x1f);
      *(char *)((int)param_3 + 1) =
           (char)((int)uVar1 >> (bVar2 & 0x1f)) << ((byte)_DAT_00536070 & 0x1f);
      *(char *)param_3 = (char)((int)uVar4 >> (bVar3 & 0x1f)) << ((byte)_DAT_00536074 & 0x1f);
      return;
    }
  }
  else if (param_2 == 0x18) {
    if (DAT_004c4d60 == 0x10) {
      uVar1 = FUN_00486fb0(param_1);
      *param_3 = (short)uVar1;
      return;
    }
    FUN_00483730((byte *)s__s___d___Translation_from_24_bit_004c6460);
    return;
  }
  return;
}


