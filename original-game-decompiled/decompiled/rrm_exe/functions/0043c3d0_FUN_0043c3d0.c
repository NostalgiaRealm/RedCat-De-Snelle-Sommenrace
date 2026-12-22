
/* ==== FUN_0043c3d0 @ 0043c3d0 ==== 
 * signature: undefined __stdcall FUN_0043c3d0(uint param_1, uint param_2)
 * body: 0043c3d0-0043c612
 */

void FUN_0043c3d0(uint param_1,uint param_2)

{
  uint uVar1;
  int local_28;
  short *local_24;
  int local_20;
  int local_1c;
  short local_18;
  short local_14;
  int local_10;
  undefined4 local_c;
  short *local_8;
  
  local_c = FUN_0043a933();
  if (DAT_00468988 == 8) {
    for (local_10 = 0; local_10 < 0x100; local_10 = local_10 + 1) {
      if (*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + 8 + local_10 * 0xc) != 0) {
        local_8 = (short *)FUN_0043a9aa(local_10,&local_28);
        for (local_20 = 0;
            local_20 < *(int *)(*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + local_10 * 0xc) + 8);
            local_20 = local_20 + 1) {
          for (local_1c = 0;
              local_1c < *(int *)(*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + local_10 * 0xc) + 4);
              local_1c = local_1c + 1) {
            if ((uint)*(byte *)((int)local_8 + local_1c) == (param_1 & 0xff)) {
              *(undefined1 *)((int)local_8 + local_1c) = (undefined1)param_2;
            }
          }
          local_8 = (short *)((int)local_8 + local_28);
        }
        FUN_0043aaa2(local_10,local_8);
      }
    }
  }
  else if (DAT_00468988 == 0x10) {
    uVar1 = FUN_00429e93(param_1,0x18);
    local_18 = (short)uVar1;
    uVar1 = FUN_00429e93(param_2,0x18);
    local_14 = (short)uVar1;
    for (local_10 = 0; local_10 < 0x100; local_10 = local_10 + 1) {
      if (*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + 8 + local_10 * 0xc) != 0) {
        local_8 = (short *)FUN_0043a9aa(local_10,&local_28);
        for (local_20 = 0;
            local_20 < *(int *)(*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + local_10 * 0xc) + 8);
            local_20 = local_20 + 1) {
          local_24 = local_8;
          for (local_1c = 0;
              local_1c < *(int *)(*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + local_10 * 0xc) + 4);
              local_1c = local_1c + 1) {
            if (*local_24 == local_18) {
              *local_24 = local_14;
            }
            local_24 = local_24 + 1;
          }
          local_8 = (short *)((int)local_8 + local_28);
        }
        FUN_0043aaa2(local_10,local_8);
      }
    }
  }
  else {
    FUN_004265ba((byte *)s__s___d___Only_8_and_16_bit_ascii_00471f14);
  }
  return;
}


