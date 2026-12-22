
/* ==== FUN_0048bca0 @ 0048bca0 ==== 
 * signature: undefined __cdecl FUN_0048bca0(int param_1)
 * body: 0048bca0-0048bee9
 */

void __cdecl FUN_0048bca0(int param_1)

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
  
  iVar1 = DAT_005360e8 +
          *(int *)(*(int *)(DAT_005360cc + 8 + DAT_004c7580 * 0xc) + 4 + DAT_004c7584 * 8) * 0x20;
  local_18 = *(int *)(iVar1 + 8) + DAT_004c7564;
  local_14 = *(int *)(iVar1 + 0xc) + DAT_004c7568;
  if ((((-1 < local_18) && (DAT_004c7564 <= DAT_004c4d58)) && (-1 < local_14)) &&
     (DAT_004c7568 <= DAT_004c4d5c)) {
    local_20 = DAT_004c7564;
    if (DAT_004c7564 < 0) {
      local_20 = 0;
    }
    local_1c = DAT_004c7568;
    if (DAT_004c7568 < 0) {
      local_1c = 0;
    }
    if (DAT_004c4d5c < local_14) {
      local_14 = DAT_004c4d5c;
    }
    if (DAT_004c4d58 < local_18) {
      local_18 = DAT_004c4d58;
    }
    if ((local_20 < local_18) && (local_1c < local_14)) {
      local_8 = local_18 - local_20;
      local_4 = local_14 - local_1c;
      local_10 = 0;
      local_c = 0;
      if (param_1 == 0) {
        FUN_004840d0(DAT_00530d6c);
        iVar1 = (**(code **)(*DAT_00530d6c + 0x14))
                          (DAT_00530d6c,&local_20,DAT_005361e0,&local_10,0x1000000,0);
        if (iVar1 == 0) {
          return;
        }
        FUN_00483980(iVar1);
      }
      else if (param_1 == 1) {
        FUN_004840d0(DAT_00530d70);
        iVar1 = (**(code **)(*DAT_00530d70 + 0x14))
                          (DAT_00530d70,&local_20,DAT_005361e0,&local_10,0x1000000,0);
        if (iVar1 == 0) {
          return;
        }
        FUN_00483980(iVar1);
      }
      else {
        if (param_1 != 2) {
          return;
        }
        FUN_004840d0(DAT_00530d50);
        iVar1 = (**(code **)(*DAT_00530d50 + 0x14))
                          (DAT_00530d50,&local_20,DAT_005361e0,&local_10,0x1000000,0);
        if (iVar1 == 0) {
          return;
        }
        FUN_00483980(iVar1);
      }
      FUN_00483730((byte *)s__s__d_____restore_mouse_button__b_004c77f0);
    }
  }
  return;
}


