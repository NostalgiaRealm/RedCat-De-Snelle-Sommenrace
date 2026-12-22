
/* ==== FUN_00434d39 @ 00434d39 ==== 
 * signature: undefined __stdcall FUN_00434d39(void)
 * body: 00434d39-00434f0c
 */

void FUN_00434d39(void)

{
  uint uVar1;
  int local_28;
  int local_24;
  undefined2 *local_20;
  undefined2 *local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  undefined2 *local_8;
  
  DAT_0047cb3c = (int *)FUN_00427623(8,8);
  if (DAT_0047c89c == 0) {
    local_c = DAT_00468b00;
    local_10 = DAT_00468b00;
  }
  else {
    if (DAT_0047c89c != 1) {
      if (DAT_0047c89c != 4) goto LAB_00434db0;
      local_10 = FUN_00429e93(DAT_004778e4,0x18);
      local_c = local_10;
    }
    local_10 = FUN_00429e93(DAT_00468b00,8);
    local_c = local_10;
  }
LAB_00434db0:
  local_24 = (**(code **)(*DAT_0047cb3c + 0x74))(DAT_0047cb3c,8,&local_10);
  if (local_24 != 0) {
    FUN_00426ca1(local_24);
    FUN_004265ba((byte *)s__s__d____failed_to_set_color_key_0046f9b0);
  }
  local_8 = (undefined2 *)FUN_00427371(DAT_0047cb3c,&local_28);
  for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
    local_20 = local_8;
    local_1c = local_8;
    for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
      if (DAT_0047c89c == 0) {
        *(undefined *)local_1c = (&DAT_0046f928)[local_18 * 8 + local_14];
        local_1c = (undefined2 *)((int)local_1c + 1);
      }
      else if (DAT_0047c89c == 1) {
        uVar1 = FUN_00429e93((uint)(byte)(&DAT_0046f928)[local_18 * 8 + local_14],8);
        *local_20 = (short)uVar1;
        local_20 = local_20 + 1;
      }
      else if (DAT_0047c89c == 4) {
        uVar1 = FUN_00429e93(-(uint)((&DAT_0046f928)[local_18 * 8 + local_14] != '\0') &
                             DAT_004778e4,0x18);
        *local_20 = (short)uVar1;
        local_20 = local_20 + 1;
      }
    }
    local_8 = (undefined2 *)((int)local_8 + local_28);
  }
  FUN_00427539(DAT_0047cb3c,local_8);
  return;
}


