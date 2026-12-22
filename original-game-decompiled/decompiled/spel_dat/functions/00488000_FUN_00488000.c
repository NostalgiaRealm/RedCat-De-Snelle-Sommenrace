
/* ==== FUN_00488000 @ 00488000 ==== 
 * signature: undefined __cdecl FUN_00488000(int param_1, int param_2, undefined4 param_3, int param_4, uint param_5, uint param_6)
 * body: 00488000-00488621
 */

void __cdecl
FUN_00488000(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5,uint param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iStack_28;
  int local_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  int iStack_4;
  
  if ((param_2 < 0) || (DAT_004c69bc < param_2)) {
    FUN_00483730((byte *)s__s__d____illegal_array_index__d_004c6758);
  }
  iVar3 = param_2 * 0x20;
  if (*(int *)(iVar3 + 0x1c + DAT_005360e8) == 0) {
    FUN_00483730((byte *)s__s__d____blt_with_unallocated_me_004c6728);
  }
  if (*(int *)(iVar3 + 0x18 + DAT_005360e8) != 4) {
    local_24 = 0;
    iStack_28 = 0;
    if ((param_6 & 4) != 0) {
      uStack_20 = 0x1000000;
    }
    iStack_10 = *(int *)(iVar3 + 0xc + DAT_005360e8);
    iVar2 = *(int *)(iVar3 + 8 + DAT_005360e8);
    if ((param_6 & 2) == 0) {
      param_4 = param_4 - *(int *)(iVar3 + 0x10 + DAT_005360e8);
      param_5 = param_5 - *(int *)(iVar3 + 0x14 + DAT_005360e8);
    }
    if (DAT_005360a8 == 0) {
      FUN_00483730((byte *)s__s__d____no_clipping_limit_set_004c65b4);
      iStack_10 = 0;
    }
    if ((((DAT_0053609c <= param_4 + iVar2) && (param_4 <= DAT_00536098)) &&
        ((int)DAT_005360a0 <= (int)(iStack_10 + param_5))) && ((int)param_5 <= DAT_00536094)) {
      uStack_8 = param_5;
      if ((int)param_5 < (int)DAT_005360a0) {
        iStack_28 = DAT_005360a0 - param_5;
        iStack_10 = iStack_10 - iStack_28;
        uStack_8 = DAT_005360a0;
        if (iStack_10 < 1) {
          return;
        }
      }
      if (((int)(iStack_10 + uStack_8) <= DAT_00536094) ||
         (iStack_10 = DAT_00536094 - uStack_8, 0 < iStack_10)) {
        iStack_c = param_4;
        if (param_4 < DAT_0053609c) {
          local_24 = DAT_0053609c - param_4;
          iVar2 = iVar2 - local_24;
          iStack_c = DAT_0053609c;
          if (iVar2 < 1) {
            return;
          }
        }
        if ((iStack_c + iVar2 <= DAT_00536098) || (iVar2 = DAT_00536098 - iStack_c, 0 < iVar2)) {
          iStack_4 = iStack_c + iVar2;
          iStack_1c = local_24;
          iStack_14 = local_24 + iVar2;
          iStack_18 = iStack_28;
          iStack_10 = iStack_28 + iStack_10;
          piVar1 = *(int **)(iVar3 + 4 + DAT_005360e8);
          iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1);
          if (iVar2 != 0) {
            FUN_00483530((byte *)s__s__d____had_to_restore__d_004c6708);
            piVar1 = *(int **)(iVar3 + 4 + DAT_005360e8);
            (**(code **)(*piVar1 + 0x6c))(piVar1);
          }
          if (param_1 == 0) {
            FUN_004840d0(DAT_00530d6c);
            iVar3 = (**(code **)(*DAT_00530d6c + 0x14))
                              (DAT_00530d6c,&iStack_10,*(undefined4 *)(iVar3 + 4 + DAT_005360e8),
                               &uStack_20,local_24,0);
            if (iVar3 != 0) {
              FUN_00483980(iVar3);
              FUN_00483730((byte *)s__s__d____set_mem_image___d__to_s_004c65d8);
            }
          }
          else if (param_1 == 1) {
            FUN_004840d0(DAT_00530d70);
            iVar3 = (**(code **)(*DAT_00530d70 + 0x14))
                              (DAT_00530d70,&iStack_10,*(undefined4 *)(iVar3 + 4 + DAT_005360e8),
                               &uStack_20,local_24,0);
            if (iVar3 != 0) {
              FUN_00483980(iVar3);
              FUN_00483730((byte *)s__s__d____set_mem_image___d__to_b_004c6638);
              return;
            }
          }
          else if (param_1 == 2) {
            FUN_004840d0(DAT_00530d50);
            iVar3 = (**(code **)(*DAT_00530d50 + 0x14))
                              (DAT_00530d50,&iStack_10,*(undefined4 *)(iVar3 + 4 + DAT_005360e8),
                               &uStack_20,local_24,0);
            if (iVar3 != 0) {
              FUN_00483980(iVar3);
              FUN_00483730((byte *)s__s__d____set_mem_image___d__to_b_004c66a0);
              return;
            }
          }
        }
      }
    }
    return;
  }
  if (param_2 == 0) {
    param_3 = FUN_00483d20(DAT_00530d6c);
  }
  else if (param_2 == 1) {
    param_3 = FUN_00483d20(DAT_00530d70);
  }
  else if (param_2 == 2) {
    param_3 = FUN_00483d20(DAT_00530d50);
  }
  else {
    FUN_00483730((byte *)s__s__d____unidentified_focus_erro_004c5800);
  }
  iVar2 = *(int *)(iVar3 + 8 + DAT_005360e8);
  if ((param_6 & 2) == 0) {
    param_4 = param_4 - *(int *)(iVar3 + 0x10 + DAT_005360e8);
    param_5 = param_5 - *(int *)(iVar3 + 0x14 + DAT_005360e8);
  }
  if ((param_6 & 1) != 0) {
    iVar3 = *(int *)(iVar3 + 0xc + DAT_005360e8);
    if (DAT_005360a8 == 0) {
      FUN_00483730((byte *)s__s__d____no_clipping_limit_set_004c65b4);
      param_5 = param_6;
      iVar3 = iStack_28;
    }
    if (iVar2 + param_4 < DAT_0053609c) {
      return;
    }
    if (DAT_00536098 < param_4) {
      return;
    }
    if ((int)(iVar3 + param_5) < (int)DAT_005360a0) {
      return;
    }
    if (DAT_00536094 < (int)param_5) {
      return;
    }
    if (((int)param_5 < (int)DAT_005360a0) &&
       (iVar3 = iVar3 + (param_5 - DAT_005360a0), param_5 = DAT_005360a0, iVar3 < 1)) {
      return;
    }
    if ((DAT_00536094 < (int)(iVar3 + param_5)) && ((int)(DAT_00536094 - param_5) < 1)) {
      return;
    }
    if ((param_4 < DAT_0053609c) &&
       (iVar2 = iVar2 - (DAT_0053609c - param_4), param_4 = DAT_0053609c, iVar2 < 1)) {
      return;
    }
    if ((DAT_00536098 < iVar2 + param_4) && (DAT_00536098 - param_4 < 1)) {
      return;
    }
  }
  FUN_004749b0();
  if (param_2 == 0) {
    FUN_00484090(DAT_00530d6c,param_3);
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      FUN_00483730((byte *)s__s__d____unidentified_focus_erro_004c5800);
      return;
    }
    FUN_00484090(DAT_00530d50,param_3);
    return;
  }
  FUN_00484090(DAT_00530d70,param_3);
  return;
}


