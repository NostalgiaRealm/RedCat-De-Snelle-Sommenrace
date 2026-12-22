
/* ==== FUN_00469f50 @ 00469f50 ==== 
 * signature: undefined __cdecl FUN_00469f50(int param_1, int param_2, int param_3, int param_4, byte param_5)
 * body: 00469f50-0046a575
 */

void __cdecl FUN_00469f50(int param_1,int param_2,int param_3,int param_4,byte param_5)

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
  if ((param_2 < 0) || (DAT_004a2ca8 < param_2)) {
    FUN_00465b80(s__s__d____illegal_array_index__d_004a29c4);
  }
  iVar3 = param_2 * 0x20;
  if (*(int *)(DAT_005129d0 + 0x1c + iVar3) == 0) {
    FUN_00465b80(s__s__d____blt_with_unallocated_me_004a2994);
  }
  if (*(int *)(DAT_005129d0 + 0x18 + iVar3) != 4) {
    local_28 = 0;
    local_2c = 0;
    if ((param_5 & 4) != 0) {
      local_24 = 0x1000000;
    }
    iVar4 = *(int *)(DAT_005129d0 + 0xc + iVar3);
    iVar2 = *(int *)(DAT_005129d0 + 8 + iVar3);
    if ((param_5 & 2) == 0) {
      param_3 = param_3 - *(int *)(DAT_005129d0 + 0x10 + iVar3);
      param_4 = param_4 - *(int *)(DAT_005129d0 + 0x14 + iVar3);
    }
    if (DAT_00512990 == 0) {
      FUN_00465b80(s__s__d____no_clipping_limit_set_004a2820);
    }
    if ((((DAT_00512984 <= iVar2 + param_3) && (param_3 <= DAT_00512980)) &&
        (DAT_00512988 <= iVar4 + param_4)) && (param_4 <= DAT_0051297c)) {
      local_c = param_4;
      if (param_4 < DAT_00512988) {
        local_2c = DAT_00512988 - param_4;
        iVar4 = iVar4 - local_2c;
        local_c = DAT_00512988;
        if (iVar4 < 1) {
          return;
        }
      }
      if ((iVar4 + local_c <= DAT_0051297c) || (iVar4 = DAT_0051297c - local_c, 0 < iVar4)) {
        local_10 = param_3;
        if (param_3 < DAT_00512984) {
          local_28 = DAT_00512984 - param_3;
          iVar2 = iVar2 - local_28;
          local_10 = DAT_00512984;
          if (iVar2 < 1) {
            return;
          }
        }
        if ((iVar2 + local_10 <= DAT_00512980) || (iVar2 = DAT_00512980 - local_10, 0 < iVar2)) {
          local_8 = iVar2 + local_10;
          local_4 = iVar4 + local_c;
          local_20 = local_28;
          local_18 = local_28 + iVar2;
          local_1c = local_2c;
          local_14 = local_2c + iVar4;
          piVar1 = *(int **)(DAT_005129d0 + 4 + iVar3);
          iVar4 = (**(code **)(*piVar1 + 0x60))(piVar1);
          if (iVar4 != 0) {
            FUN_004659d0(s__s__d____had_to_restore__d_004a2974);
            piVar1 = *(int **)(DAT_005129d0 + 4 + iVar3);
            (**(code **)(*piVar1 + 0x6c))(piVar1);
          }
          if (unaff_retaddr == 0) {
            FUN_004663a0(DAT_0050d65c);
            iVar3 = (**(code **)(*DAT_0050d65c + 0x14))
                              (DAT_0050d65c,&local_14,*(undefined4 *)(DAT_005129d0 + 4 + iVar3),
                               &local_24,local_28,0);
            if (iVar3 != 0) {
              FUN_00465df0(iVar3);
              FUN_00465b80(s__s__d____set_mem_image___d__to_s_004a2844);
            }
          }
          else if (unaff_retaddr == 1) {
            FUN_004663a0(DAT_0050d660);
            iVar3 = (**(code **)(*DAT_0050d660 + 0x14))
                              (DAT_0050d660,&local_14,*(undefined4 *)(DAT_005129d0 + 4 + iVar3),
                               &local_24,local_28,0);
            if (iVar3 != 0) {
              FUN_00465df0(iVar3);
              FUN_00465b80(s__s__d____set_mem_image___d__to_b_004a28a4);
              return;
            }
          }
          else if (unaff_retaddr == 2) {
            FUN_004663a0(DAT_0050d644);
            iVar3 = (**(code **)(*DAT_0050d644 + 0x14))
                              (DAT_0050d644,&local_14,*(undefined4 *)(DAT_005129d0 + 4 + iVar3),
                               &local_24,local_28,0);
            if (iVar3 != 0) {
              FUN_00465df0(iVar3);
              FUN_00465b80(s__s__d____set_mem_image___d__to_b_004a290c);
              return;
            }
          }
        }
      }
    }
    return;
  }
  if (param_1 == 0) {
    param_2 = FUN_004660e0(DAT_0050d65c);
  }
  else if (param_1 == 1) {
    param_2 = FUN_004660e0(DAT_0050d660);
  }
  else if (param_1 == 2) {
    param_2 = FUN_004660e0(DAT_0050d644);
  }
  else {
    FUN_00465b80(s__s__d____unidentified_focus_erro_004a1a78);
  }
  local_30 = *(int *)(DAT_005129d0 + 0xc + iVar3);
  iVar4 = *(int *)(DAT_005129d0 + 8 + iVar3);
  if ((param_5 & 2) == 0) {
    param_3 = param_3 - *(int *)(DAT_005129d0 + 0x10 + iVar3);
    param_4 = param_4 - *(int *)(DAT_005129d0 + 0x14 + iVar3);
  }
  if ((param_5 & 1) != 0) {
    if (DAT_00512990 == 0) {
      FUN_00465b80(s__s__d____no_clipping_limit_set_004a2820);
    }
    if (iVar4 + param_3 < DAT_00512984) {
      return;
    }
    if (DAT_00512980 < param_3) {
      return;
    }
    if (local_30 + param_4 < DAT_00512988) {
      return;
    }
    if (DAT_0051297c < param_4) {
      return;
    }
    if ((param_4 < DAT_00512988) &&
       (local_30 = (local_30 + param_4) - DAT_00512988, param_4 = DAT_00512988, local_30 < 1)) {
      return;
    }
    if ((DAT_0051297c < local_30 + param_4) && (DAT_0051297c - param_4 < 1)) {
      return;
    }
    if ((param_3 < DAT_00512984) &&
       (iVar4 = iVar4 - (DAT_00512984 - param_3), param_3 = DAT_00512984, iVar4 < 1)) {
      return;
    }
    if ((DAT_00512980 < iVar4 + param_3) && (DAT_00512980 - param_3 < 1)) {
      return;
    }
  }
  FUN_00471600();
  if (param_1 == 0) {
    FUN_00466350(DAT_0050d65c,param_2);
    return;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      FUN_00465b80(s__s__d____unidentified_focus_erro_004a1a78);
      return;
    }
    FUN_00466350(DAT_0050d644,param_2);
    return;
  }
  FUN_00466350(DAT_0050d660,param_2);
  return;
}


