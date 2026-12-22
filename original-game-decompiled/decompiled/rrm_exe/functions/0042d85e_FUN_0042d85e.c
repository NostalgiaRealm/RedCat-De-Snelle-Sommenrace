
/* ==== FUN_0042d85e @ 0042d85e ==== 
 * signature: undefined __cdecl FUN_0042d85e(int param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: 0042d85e-0042e061
 */

void __cdecl FUN_0042d85e(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int local_50;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x1008000;
  if ((param_2 < 0) || (DAT_0046f1e4 < param_2)) {
    FUN_004265ba((byte *)s__s__d____illegal_array_index__d_0046c35c);
  }
  if (*(int *)(DAT_0047cb28 + 0x1c + param_2 * 0x20) == 0) {
    FUN_004265ba((byte *)s__s__d____blt_with_unallocated_me_0046c390);
  }
  if (*(int *)(DAT_0047cb28 + 0x18 + param_2 * 0x20) == 4) {
    if (param_1 == 0) {
      local_8 = FUN_0042709c(DAT_004778a4);
      local_18 = DAT_00477824;
    }
    else if (param_1 == 1) {
      local_8 = FUN_0042709c(DAT_004778a8);
      local_18 = DAT_00477890;
    }
    else if (param_1 == 2) {
      local_8 = FUN_0042709c(DAT_00477888);
      local_18 = DAT_004778a0;
    }
    else {
      FUN_004265ba((byte *)s__s__d____unidentified_focus_erro_0046c3d0);
    }
    local_10 = *(int *)(DAT_0047cb28 + 8 + param_2 * 0x20);
    local_1c = *(int *)(DAT_0047cb28 + 0xc + param_2 * 0x20);
    if ((param_5 & 2) == 0) {
      param_3 = param_3 - *(int *)(DAT_0047cb28 + 0x10 + param_2 * 0x20);
      param_4 = param_4 - *(int *)(DAT_0047cb28 + 0x14 + param_2 * 0x20);
    }
    local_14 = *(int *)(DAT_0047cb28 + param_2 * 0x20);
    if ((param_5 & 1) == 0) {
      FUN_0043a730();
    }
    else {
      local_20 = 0;
      if (DAT_0047c990 == 0) {
        FUN_004265ba((byte *)s__s__d____no_clipping_limit_set_0046c40c);
      }
      if (param_3 + local_10 < DAT_0047c984) {
        return;
      }
      if (DAT_0047c980 < param_3) {
        return;
      }
      if (param_4 + local_1c < DAT_0047c988) {
        return;
      }
      if (DAT_0047c97c < param_4) {
        return;
      }
      if (param_4 < DAT_0047c988) {
        local_24 = local_10 * (DAT_0047c988 - param_4);
        local_14 = local_14 + local_24;
        local_1c = local_1c - (DAT_0047c988 - param_4);
        param_4 = DAT_0047c988;
        if (local_1c < 1) {
          return;
        }
      }
      if ((DAT_0047c97c < param_4 + local_1c) && (local_1c = DAT_0047c97c - param_4, local_1c < 1))
      {
        return;
      }
      if (param_3 < DAT_0047c984) {
        local_20 = DAT_0047c984 - param_3;
        local_14 = local_14 + local_20;
        local_10 = local_10 - local_20;
        param_3 = DAT_0047c984;
        if (local_10 < 1) {
          return;
        }
      }
      if (DAT_0047c980 < param_3 + local_10) {
        local_20 = local_10 - (DAT_0047c980 - param_3);
        local_10 = DAT_0047c980 - param_3;
        if (local_10 < 1) {
          return;
        }
      }
      FUN_0043a730();
    }
    if (param_1 == 0) {
      FUN_00427539(DAT_004778a4,local_8);
    }
    else if (param_1 == 1) {
      FUN_00427539(DAT_004778a8,local_8);
    }
    else if (param_1 == 2) {
      FUN_00427539(DAT_00477888,local_8);
    }
    else {
      FUN_004265ba((byte *)s__s__d____unidentified_focus_erro_0046c440);
    }
    return;
  }
  local_38 = 0;
  local_50 = 0;
  if ((param_5 & 4) != 0) {
    local_c = 0x1000000;
  }
  local_10 = *(int *)(DAT_0047cb28 + 8 + param_2 * 0x20);
  local_1c = *(int *)(DAT_0047cb28 + 0xc + param_2 * 0x20);
  if ((param_5 & 2) == 0) {
    param_3 = param_3 - *(int *)(DAT_0047cb28 + 0x10 + param_2 * 0x20);
    param_4 = param_4 - *(int *)(DAT_0047cb28 + 0x14 + param_2 * 0x20);
  }
  if (DAT_0047c990 == 0) {
    FUN_004265ba((byte *)s__s__d____no_clipping_limit_set_0046c47c);
  }
  if (param_3 + local_10 < DAT_0047c984) {
    return;
  }
  if (DAT_0047c980 < param_3) {
    return;
  }
  if (param_4 + local_1c < DAT_0047c988) {
    return;
  }
  if (DAT_0047c97c < param_4) {
    return;
  }
  if (param_4 < DAT_0047c988) {
    local_50 = DAT_0047c988 - param_4;
    local_1c = local_1c - local_50;
    param_4 = DAT_0047c988;
    if (local_1c < 1) {
      return;
    }
  }
  if ((DAT_0047c97c < param_4 + local_1c) && (local_1c = DAT_0047c97c - param_4, local_1c < 1)) {
    return;
  }
  if (param_3 < DAT_0047c984) {
    local_38 = DAT_0047c984 - param_3;
    local_10 = local_10 - local_38;
    param_3 = DAT_0047c984;
    if (local_10 < 1) {
      return;
    }
  }
  if ((DAT_0047c980 < param_3 + local_10) && (local_10 = DAT_0047c980 - param_3, local_10 < 1)) {
    return;
  }
  local_34 = param_3;
  local_2c = param_3 + local_10;
  local_30 = param_4;
  local_28 = param_4 + local_1c;
  local_48 = local_38;
  local_40 = local_38 + local_10;
  local_44 = local_50;
  local_3c = local_50 + local_1c;
  iVar1 = (**(code **)(**(int **)(DAT_0047cb28 + 4 + param_2 * 0x20) + 0x60))
                    (*(undefined4 *)(DAT_0047cb28 + 4 + param_2 * 0x20));
  if (iVar1 != 0) {
    FUN_004262e6((byte *)s__s__d____had_to_restore__d_0046c4b0);
    (**(code **)(**(int **)(DAT_0047cb28 + 4 + param_2 * 0x20) + 0x6c))
              (*(undefined4 *)(DAT_0047cb28 + 4 + param_2 * 0x20));
  }
  if (param_1 == 0) {
    FUN_00427602(DAT_004778a4);
    iVar1 = (**(code **)(*DAT_004778a4 + 0x14))
                      (DAT_004778a4,&local_34,*(undefined4 *)(DAT_0047cb28 + 4 + param_2 * 0x20),
                       &local_48,local_c,0);
    if (iVar1 == 0) {
      return;
    }
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____set_mem_image___d__to_s_0046c4e0);
    return;
  }
  if (param_1 == 1) {
    FUN_00427602(DAT_004778a8);
    iVar1 = (**(code **)(*DAT_004778a8 + 0x14))
                      (DAT_004778a8,&local_34,*(undefined4 *)(DAT_0047cb28 + 4 + param_2 * 0x20),
                       &local_48,local_c,0);
    if (iVar1 == 0) {
      return;
    }
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____set_mem_image___d__to_b_0046c550);
    return;
  }
  if (param_1 != 2) {
    return;
  }
  FUN_00427602(DAT_00477888);
  iVar1 = (**(code **)(*DAT_00477888 + 0x14))
                    (DAT_00477888,&local_34,*(undefined4 *)(DAT_0047cb28 + 4 + param_2 * 0x20),
                     &local_48,local_c,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_00426ca1(iVar1);
  FUN_004265ba((byte *)s__s__d____set_mem_image___d__to_b_0046c5c8);
  return;
}


