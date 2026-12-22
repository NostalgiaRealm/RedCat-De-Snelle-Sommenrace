
/* ==== FUN_00426550 @ 00426550 ==== 
 * signature: undefined __cdecl FUN_00426550(int param_1)
 * body: 00426550-004267c1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00426550(int param_1)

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
  
  uVar2 = DAT_00464d40;
  uVar1 = DAT_00464d3c;
  iVar3 = DAT_00473648 +
          *(int *)(*(int *)(DAT_00473560 + 8 + DAT_00464d58 * 0xc) + 4 + DAT_00464d5c * 8) * 0x20;
  local_8 = *(int *)(iVar3 + 8) + DAT_00473518;
  local_4 = *(int *)(iVar3 + 0xc) + DAT_0047351c;
  if (local_8 < 0) {
    return;
  }
  if (DAT_00463cb8 < DAT_00473518) {
    return;
  }
  if (local_4 < 0) {
    return;
  }
  if (DAT_0047351c <= DAT_00463cbc) {
    local_10 = DAT_00473518;
    if (DAT_00473518 < 0) {
      local_10 = 0;
    }
    local_c = DAT_0047351c;
    if (DAT_0047351c < 0) {
      local_c = 0;
    }
    if (DAT_00463cbc < local_4) {
      local_4 = DAT_00463cbc;
    }
    if (DAT_00463cb8 < local_8) {
      local_8 = DAT_00463cb8;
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
      FUN_004245b0(DAT_004734ac);
      iVar3 = (**(code **)(*DAT_00473544 + 0x14))
                        (DAT_00473544,&local_20,DAT_004734ac,&local_10,0x1000000,0);
      uVar2 = DAT_00464d40;
      uVar1 = DAT_00464d3c;
      if (iVar3 == 0) {
        DAT_00464d3c = DAT_00473518;
        DAT_00464d40 = DAT_0047351c;
        _DAT_00464d44 = uVar1;
        _DAT_00464d48 = uVar2;
        return;
      }
      FUN_00423f50(iVar3);
    }
    else if (param_1 == 1) {
      FUN_004245b0(DAT_004734b0);
      iVar3 = (**(code **)(*DAT_00473544 + 0x14))
                        (DAT_00473544,&local_20,DAT_004734b0,&local_10,0x1000000,0);
      uVar2 = DAT_00464d40;
      uVar1 = DAT_00464d3c;
      if (iVar3 == 0) {
        DAT_00464d3c = DAT_00473518;
        DAT_00464d40 = DAT_0047351c;
        _DAT_00464d44 = uVar1;
        _DAT_00464d48 = uVar2;
        return;
      }
      FUN_00423f50(iVar3);
    }
    else {
      if (param_1 != 2) {
        DAT_00464d3c = DAT_00473518;
        DAT_00464d40 = DAT_0047351c;
        _DAT_00464d44 = uVar1;
        _DAT_00464d48 = uVar2;
        return;
      }
      FUN_004245b0(DAT_00473490);
      iVar3 = (**(code **)(*DAT_00473544 + 0x14))
                        (DAT_00473544,&local_20,DAT_00473490,&local_10,0x1000000,0);
      uVar2 = DAT_00464d40;
      uVar1 = DAT_00464d3c;
      if (iVar3 == 0) {
        DAT_00464d3c = DAT_00473518;
        DAT_00464d40 = DAT_0047351c;
        _DAT_00464d44 = uVar1;
        _DAT_00464d48 = uVar2;
        return;
      }
      FUN_00423f50(iVar3);
    }
    FUN_00423d00((byte *)s__s__d_____store_mouse_button__bl_00465164);
    _DAT_00464d48 = DAT_00464d40;
    _DAT_00464d44 = DAT_00464d3c;
    DAT_00464d40 = DAT_0047351c;
    DAT_00464d3c = DAT_00473518;
    return;
  }
  return;
}


