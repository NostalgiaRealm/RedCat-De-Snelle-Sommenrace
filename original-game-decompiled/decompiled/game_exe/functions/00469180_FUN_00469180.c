
/* ==== FUN_00469180 @ 00469180 ==== 
 * signature: undefined __cdecl FUN_00469180(int param_1)
 * body: 00469180-004693f1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00469180(int param_1)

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
  
  uVar2 = DAT_0049c1fc;
  uVar1 = DAT_0049c1f8;
  iVar3 = DAT_0050b058 +
          *(int *)(*(int *)(DAT_0050b03c + 8 + DAT_0049c214 * 0xc) + 4 + DAT_0049c218 * 8) * 0x20;
  local_8 = *(int *)(iVar3 + 8) + DAT_0050b128;
  local_4 = *(int *)(iVar3 + 0xc) + DAT_0050b12c;
  if (local_8 < 0) {
    return;
  }
  if (DAT_0049990c < DAT_0050b128) {
    return;
  }
  if (local_4 < 0) {
    return;
  }
  if (DAT_0050b12c <= DAT_00499910) {
    local_10 = DAT_0050b128;
    if (DAT_0050b128 < 0) {
      local_10 = 0;
    }
    local_c = DAT_0050b12c;
    if (DAT_0050b12c < 0) {
      local_c = 0;
    }
    if (DAT_00499910 < local_4) {
      local_4 = DAT_00499910;
    }
    if (DAT_0049990c < local_8) {
      local_8 = DAT_0049990c;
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
      FUN_00461a10(DAT_00505ce4);
      iVar3 = (**(code **)(*DAT_0050b154 + 0x14))
                        (DAT_0050b154,&local_20,DAT_00505ce4,&local_10,0x1000000,0);
      uVar2 = DAT_0049c1fc;
      uVar1 = DAT_0049c1f8;
      if (iVar3 == 0) {
        DAT_0049c1f8 = DAT_0050b128;
        DAT_0049c1fc = DAT_0050b12c;
        _DAT_0049c200 = uVar1;
        _DAT_0049c204 = uVar2;
        return;
      }
      FUN_00461460(iVar3);
    }
    else if (param_1 == 1) {
      FUN_00461a10(DAT_00505ce8);
      iVar3 = (**(code **)(*DAT_0050b154 + 0x14))
                        (DAT_0050b154,&local_20,DAT_00505ce8,&local_10,0x1000000,0);
      uVar2 = DAT_0049c1fc;
      uVar1 = DAT_0049c1f8;
      if (iVar3 == 0) {
        DAT_0049c1f8 = DAT_0050b128;
        DAT_0049c1fc = DAT_0050b12c;
        _DAT_0049c200 = uVar1;
        _DAT_0049c204 = uVar2;
        return;
      }
      FUN_00461460(iVar3);
    }
    else {
      if (param_1 != 2) {
        DAT_0049c1f8 = DAT_0050b128;
        DAT_0049c1fc = DAT_0050b12c;
        _DAT_0049c200 = uVar1;
        _DAT_0049c204 = uVar2;
        return;
      }
      FUN_00461a10(DAT_00505ccc);
      iVar3 = (**(code **)(*DAT_0050b154 + 0x14))
                        (DAT_0050b154,&local_20,DAT_00505ccc,&local_10,0x1000000,0);
      uVar2 = DAT_0049c1fc;
      uVar1 = DAT_0049c1f8;
      if (iVar3 == 0) {
        DAT_0049c1f8 = DAT_0050b128;
        DAT_0049c1fc = DAT_0050b12c;
        _DAT_0049c200 = uVar1;
        _DAT_0049c204 = uVar2;
        return;
      }
      FUN_00461460(iVar3);
    }
    FUN_004611f0(s__s__d_____store_mouse_button__bl_0049c3e0);
    _DAT_0049c204 = DAT_0049c1fc;
    _DAT_0049c200 = DAT_0049c1f8;
    DAT_0049c1fc = DAT_0050b12c;
    DAT_0049c1f8 = DAT_0050b128;
    return;
  }
  return;
}


