
/* ==== FUN_0042a0c3 @ 0042a0c3 ==== 
 * signature: undefined __cdecl FUN_0042a0c3(uint param_1, int param_2, short * param_3)
 * body: 0042a0c3-0042a320
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042a0c3(uint param_1,int param_2,short *param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint uVar5;
  short local_14;
  byte bVar4;
  
  if (DAT_0047c868 == 0) {
    FUN_004265ba((byte *)s__s__d____error_please_use_get_xv_0046ab28);
  }
  bVar3 = (byte)DAT_0047c894;
  bVar4 = (byte)DAT_0047c898;
  if (param_2 == 8) {
    if (DAT_00468988 == 8) {
      *(undefined1 *)param_3 = (undefined1)param_1;
    }
    else if (DAT_00468988 == 0x10) {
      local_14 = (short)(((int)(uint)*(byte *)(DAT_0047cb44 + param_1 * 4) >>
                         ((byte)DAT_0047c884 & 0x1f)) << ((byte)DAT_0047c890 & 0x1f)) +
                 (short)(((int)(uint)*(byte *)(DAT_0047cb44 + 1 + param_1 * 4) >>
                         ((byte)DAT_0047c888 & 0x1f)) << (bVar3 & 0x1f)) +
                 (short)(((int)(uint)*(byte *)(DAT_0047cb44 + 2 + param_1 * 4) >>
                         ((byte)DAT_0047c88c & 0x1f)) << (bVar4 & 0x1f));
      *param_3 = local_14;
    }
    else if (DAT_00468988 == 0x18) {
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(DAT_0047cb44 + param_1 * 4);
      *(undefined1 *)((int)param_3 + 1) = *(undefined1 *)(DAT_0047cb44 + 1 + param_1 * 4);
      *(undefined1 *)param_3 = *(undefined1 *)(DAT_0047cb44 + 2 + param_1 * 4);
    }
  }
  else if (param_2 == 0x10) {
    if (DAT_00468988 == 8) {
      FUN_004265ba((byte *)s_not_yet_supported_0046ab60);
    }
    else if (DAT_00468988 == 0x10) {
      *param_3 = (short)param_1;
    }
    else if (DAT_00468988 == 0x18) {
      uVar1 = param_1 & _DAT_0047c87c;
      uVar5 = param_1 & _DAT_0047c880;
      *(char *)(param_3 + 1) =
           (char)(((int)(param_1 & _DAT_0047c878) >> ((byte)DAT_0047c890 & 0x1f)) <<
                 ((byte)DAT_0047c884 & 0x1f));
      *(char *)((int)param_3 + 1) =
           (char)(((int)uVar1 >> (bVar3 & 0x1f)) << ((byte)DAT_0047c888 & 0x1f));
      *(char *)param_3 = (char)(((int)uVar5 >> (bVar4 & 0x1f)) << ((byte)DAT_0047c88c & 0x1f));
    }
  }
  else if (param_2 == 0x18) {
    if (DAT_00468988 == 0x10) {
      iVar2 = FUN_00429ce3(param_1);
      *param_3 = (short)iVar2;
    }
    else {
      FUN_004265ba((byte *)s__s___d___Translation_from_24_bit_0046ab80);
    }
  }
  return;
}


