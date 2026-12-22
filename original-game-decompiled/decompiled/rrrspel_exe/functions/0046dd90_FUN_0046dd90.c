
/* ==== FUN_0046dd90 @ 0046dd90 ==== 
 * signature: undefined __cdecl FUN_0046dd90(int param_1)
 * body: 0046dd90-0046dfd9
 */

void __cdecl FUN_0046dd90(int param_1)

{
  int iVar1;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar1 = DAT_005129d0 +
          *(int *)(*(int *)(DAT_005129b4 + 8 + DAT_004a38cc * 0xc) + 4 + DAT_004a38d0 * 8) * 0x20;
  local_18 = *(int *)(iVar1 + 8) + DAT_004a38b0;
  local_14 = *(int *)(iVar1 + 0xc) + DAT_004a38b4;
  if ((((-1 < local_18) && (DAT_004a38b0 <= DAT_004a0fc4)) && (-1 < local_14)) &&
     (DAT_004a38b4 <= DAT_004a0fc8)) {
    local_20 = DAT_004a38b0;
    if (DAT_004a38b0 < 0) {
      local_20 = 0;
    }
    local_1c = DAT_004a38b4;
    if (DAT_004a38b4 < 0) {
      local_1c = 0;
    }
    if (DAT_004a0fc8 < local_14) {
      local_14 = DAT_004a0fc8;
    }
    if (DAT_004a0fc4 < local_18) {
      local_18 = DAT_004a0fc4;
    }
    if ((local_20 < local_18) && (local_1c < local_14)) {
      local_8 = local_18 - local_20;
      local_4 = local_14 - local_1c;
      local_10 = 0;
      local_c = 0;
      if (param_1 == 0) {
        FUN_004663a0(DAT_0050d65c);
        iVar1 = (**(code **)(*DAT_0050d65c + 0x14))
                          (DAT_0050d65c,&local_20,DAT_00512acc,&local_10,0x1000000,0);
        if (iVar1 == 0) {
          return;
        }
        FUN_00465df0(iVar1);
      }
      else if (param_1 == 1) {
        FUN_004663a0(DAT_0050d660);
        iVar1 = (**(code **)(*DAT_0050d660 + 0x14))
                          (DAT_0050d660,&local_20,DAT_00512acc,&local_10,0x1000000,0);
        if (iVar1 == 0) {
          return;
        }
        FUN_00465df0(iVar1);
      }
      else {
        if (param_1 != 2) {
          return;
        }
        FUN_004663a0(DAT_0050d644);
        iVar1 = (**(code **)(*DAT_0050d644 + 0x14))
                          (DAT_0050d644,&local_20,DAT_00512acc,&local_10,0x1000000,0);
        if (iVar1 == 0) {
          return;
        }
        FUN_00465df0(iVar1);
      }
      FUN_00465b80(s__s__d_____restore_mouse_button__b_004a3b1c);
    }
  }
  return;
}


