
/* ==== FUN_004655c0 @ 004655c0 ==== 
 * signature: undefined __cdecl FUN_004655c0(int param_1, int param_2, int param_3, int param_4, byte param_5)
 * body: 004655c0-00465be5
 */

void __cdecl FUN_004655c0(int param_1,int param_2,int param_3,int param_4,byte param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_24 = 0x1008000;
  if ((param_2 < 0) || (DAT_0049b5f0 < param_2)) {
    FUN_004611f0(s__s__d____illegal_array_index__d_0049b30c);
  }
  iVar3 = param_2 * 0x20;
  if (*(int *)(DAT_0050b058 + 0x1c + iVar3) == 0) {
    FUN_004611f0(s__s__d____blt_with_unallocated_me_0049b2dc);
  }
  if (*(int *)(DAT_0050b058 + 0x18 + iVar3) != 4) {
    local_28 = 0;
    local_2c = 0;
    if ((param_5 & 4) != 0) {
      local_24 = 0x1000000;
    }
    iVar4 = *(int *)(DAT_0050b058 + 0xc + iVar3);
    iVar2 = *(int *)(DAT_0050b058 + 8 + iVar3);
    if ((param_5 & 2) == 0) {
      param_3 = param_3 - *(int *)(DAT_0050b058 + 0x10 + iVar3);
      param_4 = param_4 - *(int *)(DAT_0050b058 + 0x14 + iVar3);
    }
    if (DAT_0050b018 == 0) {
      FUN_004611f0(s__s__d____no_clipping_limit_set_0049b168);
    }
    if ((((DAT_0050b00c <= iVar2 + param_3) && (param_3 <= DAT_0050b008)) &&
        (DAT_0050b010 <= iVar4 + param_4)) && (param_4 <= DAT_0050b004)) {
      local_c = param_4;
      if (param_4 < DAT_0050b010) {
        local_2c = DAT_0050b010 - param_4;
        iVar4 = iVar4 - local_2c;
        local_c = DAT_0050b010;
        if (iVar4 < 1) {
          return;
        }
      }
      if ((iVar4 + local_c <= DAT_0050b004) || (iVar4 = DAT_0050b004 - local_c, 0 < iVar4)) {
        local_10 = param_3;
        if (param_3 < DAT_0050b00c) {
          local_28 = DAT_0050b00c - param_3;
          iVar2 = iVar2 - local_28;
          local_10 = DAT_0050b00c;
          if (iVar2 < 1) {
            return;
          }
        }
        if ((iVar2 + local_10 <= DAT_0050b008) || (iVar2 = DAT_0050b008 - local_10, 0 < iVar2)) {
          local_8 = iVar2 + local_10;
          local_4 = iVar4 + local_c;
          local_20 = local_28;
          local_18 = local_28 + iVar2;
          local_1c = local_2c;
          local_14 = local_2c + iVar4;
          piVar1 = *(int **)(DAT_0050b058 + 4 + iVar3);
          iVar4 = (**(code **)(*piVar1 + 0x60))(piVar1);
          if (iVar4 != 0) {
            FUN_00461040(s__s__d____had_to_restore__d_0049b2bc);
            piVar1 = *(int **)(DAT_0050b058 + 4 + iVar3);
            (**(code **)(*piVar1 + 0x6c))(piVar1);
          }
          if (unaff_retaddr == 0) {
            FUN_00461a10(DAT_00505ce4);
            iVar3 = (**(code **)(*DAT_00505ce4 + 0x14))
                              (DAT_00505ce4,&local_14,*(undefined4 *)(DAT_0050b058 + 4 + iVar3),
                               &local_24,local_28,0);
            if (iVar3 != 0) {
              FUN_00461460(iVar3);
              FUN_004611f0(s__s__d____set_mem_image___d__to_s_0049b18c);
            }
          }
          else if (unaff_retaddr == 1) {
            FUN_00461a10(DAT_00505ce8);
            iVar3 = (**(code **)(*DAT_00505ce8 + 0x14))
                              (DAT_00505ce8,&local_14,*(undefined4 *)(DAT_0050b058 + 4 + iVar3),
                               &local_24,local_28,0);
            if (iVar3 != 0) {
              FUN_00461460(iVar3);
              FUN_004611f0(s__s__d____set_mem_image___d__to_b_0049b1ec);
              return;
            }
          }
          else if (unaff_retaddr == 2) {
            FUN_00461a10(DAT_00505ccc);
            iVar3 = (**(code **)(*DAT_00505ccc + 0x14))
                              (DAT_00505ccc,&local_14,*(undefined4 *)(DAT_0050b058 + 4 + iVar3),
                               &local_24,local_28,0);
            if (iVar3 != 0) {
              FUN_00461460(iVar3);
              FUN_004611f0(s__s__d____set_mem_image___d__to_b_0049b254);
              return;
            }
          }
        }
      }
    }
    return;
  }
  if (param_1 == 0) {
    param_2 = FUN_00461750(DAT_00505ce4);
  }
  else if (param_1 == 1) {
    param_2 = FUN_00461750(DAT_00505ce8);
  }
  else if (param_1 == 2) {
    param_2 = FUN_00461750(DAT_00505ccc);
  }
  else {
    FUN_004611f0(s__s__d____unidentified_focus_erro_0049a3c0);
  }
  local_30 = *(int *)(DAT_0050b058 + 0xc + iVar3);
  iVar4 = *(int *)(DAT_0050b058 + 8 + iVar3);
  if ((param_5 & 2) == 0) {
    param_3 = param_3 - *(int *)(DAT_0050b058 + 0x10 + iVar3);
    param_4 = param_4 - *(int *)(DAT_0050b058 + 0x14 + iVar3);
  }
  if ((param_5 & 1) != 0) {
    if (DAT_0050b018 == 0) {
      FUN_004611f0(s__s__d____no_clipping_limit_set_0049b168);
    }
    if (iVar4 + param_3 < DAT_0050b00c) {
      return;
    }
    if (DAT_0050b008 < param_3) {
      return;
    }
    if (local_30 + param_4 < DAT_0050b010) {
      return;
    }
    if (DAT_0050b004 < param_4) {
      return;
    }
    if ((param_4 < DAT_0050b010) &&
       (local_30 = (local_30 + param_4) - DAT_0050b010, param_4 = DAT_0050b010, local_30 < 1)) {
      return;
    }
    if ((DAT_0050b004 < local_30 + param_4) && (DAT_0050b004 - param_4 < 1)) {
      return;
    }
    if ((param_3 < DAT_0050b00c) &&
       (iVar4 = iVar4 - (DAT_0050b00c - param_3), param_3 = DAT_0050b00c, iVar4 < 1)) {
      return;
    }
    if ((DAT_0050b008 < iVar4 + param_3) && (DAT_0050b008 - param_3 < 1)) {
      return;
    }
  }
  FUN_0046cc70();
  if (param_1 == 0) {
    FUN_004619c0(DAT_00505ce4,param_2);
    return;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      FUN_004611f0(s__s__d____unidentified_focus_erro_0049a3c0);
      return;
    }
    FUN_004619c0(DAT_00505ccc,param_2);
    return;
  }
  FUN_004619c0(DAT_00505ce8,param_2);
  return;
}


