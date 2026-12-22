
/* ==== FUN_0042b0e7 @ 0042b0e7 ==== 
 * signature: undefined __cdecl FUN_0042b0e7(int param_1)
 * body: 0042b0e7-0042b3bc
 */

void __cdecl FUN_0042b0e7(int param_1)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_28 = *(int *)(*(int *)(DAT_0047cf30 + 8 + DAT_0046ac34 * 0xc) + 4 + DAT_0046ac38 * 8);
  local_20 = DAT_0046ac18;
  local_24 = DAT_0046ac1c;
  local_18 = DAT_0046ac18 + *(int *)(DAT_0047cb28 + 8 + local_28 * 0x20);
  local_1c = DAT_0046ac1c + *(int *)(DAT_0047cb28 + 0xc + local_28 * 0x20);
  if ((((-1 < local_18) && (DAT_0046ac18 <= DAT_00468980)) && (-1 < local_1c)) &&
     (DAT_0046ac1c <= DAT_00468984)) {
    if (DAT_0046ac18 < 0) {
      local_20 = 0;
    }
    if (DAT_0046ac1c < 0) {
      local_24 = 0;
    }
    if (DAT_00468984 < local_1c) {
      local_1c = DAT_00468984;
    }
    if (DAT_00468980 < local_18) {
      local_18 = DAT_00468980;
    }
    if ((local_20 < local_18) && (local_24 < local_1c)) {
      local_38 = 0;
      local_34 = 0;
      local_30 = local_18 - local_20;
      local_2c = local_1c - local_24;
      local_14 = local_20;
      local_10 = local_24;
      local_c = local_18;
      local_8 = local_1c;
      if (param_1 == 0) {
        FUN_00427602(DAT_004778a4);
        iVar1 = (**(code **)(*DAT_004778a4 + 0x14))
                          (DAT_004778a4,&local_14,DAT_0047c8d0,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_00426ca1(iVar1);
          FUN_004265ba((byte *)s__s__d_____restore_mouse_button__b_0046b458);
        }
      }
      else if (param_1 == 1) {
        FUN_00427602(DAT_004778a8);
        iVar1 = (**(code **)(*DAT_004778a8 + 0x14))
                          (DAT_004778a8,&local_14,DAT_0047c8d0,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_00426ca1(iVar1);
          FUN_004265ba((byte *)s__s__d_____restore_mouse_button__b_0046b4e8);
        }
      }
      else if (param_1 == 2) {
        FUN_00427602(DAT_00477888);
        iVar1 = (**(code **)(*DAT_00477888 + 0x14))
                          (DAT_00477888,&local_14,DAT_0047c8d0,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_00426ca1(iVar1);
          FUN_004265ba((byte *)s__s__d_____restore_mouse_button__b_0046b578);
        }
      }
    }
  }
  return;
}


