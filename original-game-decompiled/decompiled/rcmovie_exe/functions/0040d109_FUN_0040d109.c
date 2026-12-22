
/* ==== FUN_0040d109 @ 0040d109 ==== 
 * signature: undefined __stdcall FUN_0040d109(void)
 * body: 0040d109-0040d2dc
 */

void FUN_0040d109(void)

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
  
  DAT_0043d6c4 = (int *)FUN_00402833(8,8);
  if (DAT_0043d71c == 0) {
    local_c = DAT_0042c4a0;
    local_10 = DAT_0042c4a0;
  }
  else {
    if (DAT_0043d71c != 1) {
      if (DAT_0043d71c != 4) goto LAB_0040d180;
      local_10 = FUN_0040dde3(DAT_0043843c,0x18);
      local_c = local_10;
    }
    local_10 = FUN_0040dde3(DAT_0042c4a0,8);
    local_c = local_10;
  }
LAB_0040d180:
  local_24 = (**(code **)(*DAT_0043d6c4 + 0x74))(DAT_0043d6c4,8,&local_10);
  if (local_24 != 0) {
    FUN_00401eb1(local_24);
    FUN_004017ca((byte *)s__s__d____failed_to_set_color_key_00432300);
  }
  local_8 = (undefined2 *)FUN_00402581(DAT_0043d6c4,&local_28);
  for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
    local_20 = local_8;
    local_1c = local_8;
    for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
      if (DAT_0043d71c == 0) {
        *(undefined *)local_1c = (&DAT_00432278)[local_18 * 8 + local_14];
        local_1c = (undefined2 *)((int)local_1c + 1);
      }
      else if (DAT_0043d71c == 1) {
        uVar1 = FUN_0040dde3((uint)(byte)(&DAT_00432278)[local_18 * 8 + local_14],8);
        *local_20 = (short)uVar1;
        local_20 = local_20 + 1;
      }
      else if (DAT_0043d71c == 4) {
        uVar1 = FUN_0040dde3(-(uint)((&DAT_00432278)[local_18 * 8 + local_14] != '\0') &
                             DAT_0043843c,0x18);
        *local_20 = (short)uVar1;
        local_20 = local_20 + 1;
      }
    }
    local_8 = (undefined2 *)((int)local_8 + local_28);
  }
  FUN_00402749(DAT_0043d6c4,local_8);
  return;
}


