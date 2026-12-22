
/* ==== FUN_0048ba20 @ 0048ba20 ==== 
 * signature: undefined __cdecl FUN_0048ba20(int param_1)
 * body: 0048ba20-0048bc91
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0048ba20(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar2 = DAT_004c7568;
  uVar1 = DAT_004c7564;
  iVar3 = DAT_005360e8 +
          *(int *)(*(int *)(DAT_005360cc + 8 + DAT_004c7580 * 0xc) + 4 + DAT_004c7584 * 8) * 0x20;
  local_8 = *(int *)(iVar3 + 8) + DAT_005361b4;
  local_4 = *(int *)(iVar3 + 0xc) + DAT_005361b8;
  if (local_8 < 0) {
    return;
  }
  if (DAT_004c4d58 < DAT_005361b4) {
    return;
  }
  if (local_4 < 0) {
    return;
  }
  if (DAT_005361b8 <= DAT_004c4d5c) {
    local_10 = DAT_005361b4;
    if (DAT_005361b4 < 0) {
      local_10 = 0;
    }
    local_c = DAT_005361b8;
    if (DAT_005361b8 < 0) {
      local_c = 0;
    }
    if (DAT_004c4d5c < local_4) {
      local_4 = DAT_004c4d5c;
    }
    if (DAT_004c4d58 < local_8) {
      local_8 = DAT_004c4d58;
    }
    if (local_8 <= local_10) {
      return;
    }
    if (local_4 <= local_c) {
      return;
    }
    local_18 = local_8 - local_10;
    local_14 = local_4 - local_c;
    local_20 = 0;
    local_1c = 0;
    if (param_1 == 0) {
      FUN_004840d0(DAT_00530d6c);
      iVar3 = (**(code **)(*DAT_005361e0 + 0x14))
                        (DAT_005361e0,&local_20,DAT_00530d6c,&local_10,0x1000000,0);
      uVar2 = DAT_004c7568;
      uVar1 = DAT_004c7564;
      if (iVar3 == 0) {
        DAT_004c7564 = DAT_005361b4;
        DAT_004c7568 = DAT_005361b8;
        _DAT_004c756c = uVar1;
        _DAT_004c7570 = uVar2;
        return;
      }
      FUN_00483980(iVar3);
    }
    else if (param_1 == 1) {
      FUN_004840d0(DAT_00530d70);
      iVar3 = (**(code **)(*DAT_005361e0 + 0x14))
                        (DAT_005361e0,&local_20,DAT_00530d70,&local_10,0x1000000,0);
      uVar2 = DAT_004c7568;
      uVar1 = DAT_004c7564;
      if (iVar3 == 0) {
        DAT_004c7564 = DAT_005361b4;
        DAT_004c7568 = DAT_005361b8;
        _DAT_004c756c = uVar1;
        _DAT_004c7570 = uVar2;
        return;
      }
      FUN_00483980(iVar3);
    }
    else {
      if (param_1 != 2) {
        DAT_004c7564 = DAT_005361b4;
        DAT_004c7568 = DAT_005361b8;
        _DAT_004c756c = uVar1;
        _DAT_004c7570 = uVar2;
        return;
      }
      FUN_004840d0(DAT_00530d50);
      iVar3 = (**(code **)(*DAT_005361e0 + 0x14))
                        (DAT_005361e0,&local_20,DAT_00530d50,&local_10,0x1000000,0);
      uVar2 = DAT_004c7568;
      uVar1 = DAT_004c7564;
      if (iVar3 == 0) {
        DAT_004c7564 = DAT_005361b4;
        DAT_004c7568 = DAT_005361b8;
        _DAT_004c756c = uVar1;
        _DAT_004c7570 = uVar2;
        return;
      }
      FUN_00483980(iVar3);
    }
    FUN_00483730((byte *)s__s__d_____store_mouse_button__bl_004c776c);
    _DAT_004c7570 = DAT_004c7568;
    _DAT_004c756c = DAT_004c7564;
    DAT_004c7568 = DAT_005361b8;
    DAT_004c7564 = DAT_005361b4;
    return;
  }
  return;
}


