
/* ==== FUN_0046db10 @ 0046db10 ==== 
 * signature: undefined __cdecl FUN_0046db10(int param_1)
 * body: 0046db10-0046dd81
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0046db10(int param_1)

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
  
  uVar2 = DAT_004a38b4;
  uVar1 = DAT_004a38b0;
  iVar3 = DAT_005129d0 +
          *(int *)(*(int *)(DAT_005129b4 + 8 + DAT_004a38cc * 0xc) + 4 + DAT_004a38d0 * 8) * 0x20;
  local_8 = *(int *)(iVar3 + 8) + DAT_00512aa0;
  local_4 = *(int *)(iVar3 + 0xc) + DAT_00512aa4;
  if (local_8 < 0) {
    return;
  }
  if (DAT_004a0fc4 < DAT_00512aa0) {
    return;
  }
  if (local_4 < 0) {
    return;
  }
  if (DAT_00512aa4 <= DAT_004a0fc8) {
    local_10 = DAT_00512aa0;
    if (DAT_00512aa0 < 0) {
      local_10 = 0;
    }
    local_c = DAT_00512aa4;
    if (DAT_00512aa4 < 0) {
      local_c = 0;
    }
    if (DAT_004a0fc8 < local_4) {
      local_4 = DAT_004a0fc8;
    }
    if (DAT_004a0fc4 < local_8) {
      local_8 = DAT_004a0fc4;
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
      FUN_004663a0(DAT_0050d65c);
      iVar3 = (**(code **)(*DAT_00512acc + 0x14))
                        (DAT_00512acc,&local_20,DAT_0050d65c,&local_10,0x1000000,0);
      uVar2 = DAT_004a38b4;
      uVar1 = DAT_004a38b0;
      if (iVar3 == 0) {
        DAT_004a38b0 = DAT_00512aa0;
        DAT_004a38b4 = DAT_00512aa4;
        _DAT_004a38b8 = uVar1;
        _DAT_004a38bc = uVar2;
        return;
      }
      FUN_00465df0(iVar3);
    }
    else if (param_1 == 1) {
      FUN_004663a0(DAT_0050d660);
      iVar3 = (**(code **)(*DAT_00512acc + 0x14))
                        (DAT_00512acc,&local_20,DAT_0050d660,&local_10,0x1000000,0);
      uVar2 = DAT_004a38b4;
      uVar1 = DAT_004a38b0;
      if (iVar3 == 0) {
        DAT_004a38b0 = DAT_00512aa0;
        DAT_004a38b4 = DAT_00512aa4;
        _DAT_004a38b8 = uVar1;
        _DAT_004a38bc = uVar2;
        return;
      }
      FUN_00465df0(iVar3);
    }
    else {
      if (param_1 != 2) {
        DAT_004a38b0 = DAT_00512aa0;
        DAT_004a38b4 = DAT_00512aa4;
        _DAT_004a38b8 = uVar1;
        _DAT_004a38bc = uVar2;
        return;
      }
      FUN_004663a0(DAT_0050d644);
      iVar3 = (**(code **)(*DAT_00512acc + 0x14))
                        (DAT_00512acc,&local_20,DAT_0050d644,&local_10,0x1000000,0);
      uVar2 = DAT_004a38b4;
      uVar1 = DAT_004a38b0;
      if (iVar3 == 0) {
        DAT_004a38b0 = DAT_00512aa0;
        DAT_004a38b4 = DAT_00512aa4;
        _DAT_004a38b8 = uVar1;
        _DAT_004a38bc = uVar2;
        return;
      }
      FUN_00465df0(iVar3);
    }
    FUN_00465b80(s__s__d_____store_mouse_button__bl_004a3a98);
    _DAT_004a38bc = DAT_004a38b4;
    _DAT_004a38b8 = DAT_004a38b0;
    DAT_004a38b4 = DAT_00512aa4;
    DAT_004a38b0 = DAT_00512aa0;
    return;
  }
  return;
}


