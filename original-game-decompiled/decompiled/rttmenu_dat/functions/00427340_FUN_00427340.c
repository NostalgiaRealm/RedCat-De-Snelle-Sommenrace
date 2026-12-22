
/* ==== FUN_00427340 @ 00427340 ==== 
 * signature: undefined __cdecl FUN_00427340(int param_1, int param_2, undefined4 param_3, int param_4, uint param_5, uint param_6)
 * body: 00427340-00427961
 */

void __cdecl
FUN_00427340(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5,uint param_6)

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
  
  if ((param_2 < 0) || (DAT_004660bc < param_2)) {
    FUN_00423d00((byte *)s__s__d____illegal_array_index__d_004655b4);
  }
  iVar3 = param_2 * 0x20;
  if (*(int *)(iVar3 + 0x1c + DAT_00473648) == 0) {
    FUN_00423d00((byte *)s__s__d____blt_with_unallocated_me_00465584);
  }
  if (*(int *)(iVar3 + 0x18 + DAT_00473648) != 4) {
    local_24 = 0;
    iStack_28 = 0;
    if ((param_6 & 4) != 0) {
      uStack_20 = 0x1000000;
    }
    iStack_10 = *(int *)(iVar3 + 0xc + DAT_00473648);
    iVar2 = *(int *)(iVar3 + 8 + DAT_00473648);
    if ((param_6 & 2) == 0) {
      param_4 = param_4 - *(int *)(iVar3 + 0x10 + DAT_00473648);
      param_5 = param_5 - *(int *)(iVar3 + 0x14 + DAT_00473648);
    }
    if (DAT_0047355c == 0) {
      FUN_00423d00((byte *)s__s__d____no_clipping_limit_set_00465410);
      iStack_10 = 0;
    }
    if ((((DAT_00473550 <= param_4 + iVar2) && (param_4 <= DAT_0047354c)) &&
        ((int)DAT_00473554 <= (int)(iStack_10 + param_5))) && ((int)param_5 <= DAT_00473548)) {
      uStack_8 = param_5;
      if ((int)param_5 < (int)DAT_00473554) {
        iStack_28 = DAT_00473554 - param_5;
        iStack_10 = iStack_10 - iStack_28;
        uStack_8 = DAT_00473554;
        if (iStack_10 < 1) {
          return;
        }
      }
      if (((int)(iStack_10 + uStack_8) <= DAT_00473548) ||
         (iStack_10 = DAT_00473548 - uStack_8, 0 < iStack_10)) {
        iStack_c = param_4;
        if (param_4 < DAT_00473550) {
          local_24 = DAT_00473550 - param_4;
          iVar2 = iVar2 - local_24;
          iStack_c = DAT_00473550;
          if (iVar2 < 1) {
            return;
          }
        }
        if ((iStack_c + iVar2 <= DAT_0047354c) || (iVar2 = DAT_0047354c - iStack_c, 0 < iVar2)) {
          iStack_4 = iStack_c + iVar2;
          iStack_1c = local_24;
          iStack_14 = local_24 + iVar2;
          iStack_18 = iStack_28;
          iStack_10 = iStack_28 + iStack_10;
          piVar1 = *(int **)(iVar3 + 4 + DAT_00473648);
          iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1);
          if (iVar2 != 0) {
            FUN_00423b10((byte *)s__s__d____had_to_restore__d_00465564);
            piVar1 = *(int **)(iVar3 + 4 + DAT_00473648);
            (**(code **)(*piVar1 + 0x6c))(piVar1);
          }
          if (param_1 == 0) {
            FUN_004245b0(DAT_004734ac);
            iVar3 = (**(code **)(*DAT_004734ac + 0x14))
                              (DAT_004734ac,&iStack_10,*(undefined4 *)(iVar3 + 4 + DAT_00473648),
                               &uStack_20,local_24,0);
            if (iVar3 != 0) {
              FUN_00423f50(iVar3);
              FUN_00423d00((byte *)s__s__d____set_mem_image___d__to_s_00465434);
            }
          }
          else if (param_1 == 1) {
            FUN_004245b0(DAT_004734b0);
            iVar3 = (**(code **)(*DAT_004734b0 + 0x14))
                              (DAT_004734b0,&iStack_10,*(undefined4 *)(iVar3 + 4 + DAT_00473648),
                               &uStack_20,local_24,0);
            if (iVar3 != 0) {
              FUN_00423f50(iVar3);
              FUN_00423d00((byte *)s__s__d____set_mem_image___d__to_b_00465494);
              return;
            }
          }
          else if (param_1 == 2) {
            FUN_004245b0(DAT_00473490);
            iVar3 = (**(code **)(*DAT_00473490 + 0x14))
                              (DAT_00473490,&iStack_10,*(undefined4 *)(iVar3 + 4 + DAT_00473648),
                               &uStack_20,local_24,0);
            if (iVar3 != 0) {
              FUN_00423f50(iVar3);
              FUN_00423d00((byte *)s__s__d____set_mem_image___d__to_b_004654fc);
              return;
            }
          }
        }
      }
    }
    return;
  }
  if (param_2 == 0) {
    param_3 = FUN_004242f0(DAT_004734ac);
  }
  else if (param_2 == 1) {
    param_3 = FUN_004242f0(DAT_004734b0);
  }
  else if (param_2 == 2) {
    param_3 = FUN_004242f0(DAT_00473490);
  }
  else {
    FUN_00423d00((byte *)s__s__d____unidentified_focus_erro_00464738);
  }
  iVar2 = *(int *)(iVar3 + 8 + DAT_00473648);
  if ((param_6 & 2) == 0) {
    param_4 = param_4 - *(int *)(iVar3 + 0x10 + DAT_00473648);
    param_5 = param_5 - *(int *)(iVar3 + 0x14 + DAT_00473648);
  }
  if ((param_6 & 1) != 0) {
    iVar3 = *(int *)(iVar3 + 0xc + DAT_00473648);
    if (DAT_0047355c == 0) {
      FUN_00423d00((byte *)s__s__d____no_clipping_limit_set_00465410);
      param_5 = param_6;
      iVar3 = iStack_28;
    }
    if (iVar2 + param_4 < DAT_00473550) {
      return;
    }
    if (DAT_0047354c < param_4) {
      return;
    }
    if ((int)(iVar3 + param_5) < (int)DAT_00473554) {
      return;
    }
    if (DAT_00473548 < (int)param_5) {
      return;
    }
    if (((int)param_5 < (int)DAT_00473554) &&
       (iVar3 = iVar3 + (param_5 - DAT_00473554), param_5 = DAT_00473554, iVar3 < 1)) {
      return;
    }
    if ((DAT_00473548 < (int)(iVar3 + param_5)) && ((int)(DAT_00473548 - param_5) < 1)) {
      return;
    }
    if ((param_4 < DAT_00473550) &&
       (iVar2 = iVar2 - (DAT_00473550 - param_4), param_4 = DAT_00473550, iVar2 < 1)) {
      return;
    }
    if ((DAT_0047354c < iVar2 + param_4) && (DAT_0047354c - param_4 < 1)) {
      return;
    }
  }
  FUN_0042fff0();
  if (param_2 == 0) {
    FUN_00424570(DAT_004734ac,param_3);
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      FUN_00423d00((byte *)s__s__d____unidentified_focus_erro_00464738);
      return;
    }
    FUN_00424570(DAT_00473490,param_3);
    return;
  }
  FUN_00424570(DAT_004734b0,param_3);
  return;
}


