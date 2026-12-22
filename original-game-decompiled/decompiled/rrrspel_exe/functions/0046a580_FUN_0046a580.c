
/* ==== FUN_0046a580 @ 0046a580 ==== 
 * signature: undefined __cdecl FUN_0046a580(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 0046a580-0046a95b
 */

void __cdecl FUN_0046a580(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  int local_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_24 = 0;
  local_2c = 0;
  if ((param_2 < 0) || (*(int *)(DAT_005129b0 + 100) <= param_2)) {
    FUN_00465b80(s__s__d____illegal_character_index_004a29e8);
  }
  iVar2 = param_2 * 0xc;
  iVar4 = *(int *)(iVar2 + 8 + *(int *)(DAT_005129b0 + 0x68));
  if ((iVar4 != 0) && (iVar4 == 1)) {
    iVar4 = *(int *)(iVar2 + *(int *)(DAT_005129b0 + 0x68));
    iVar3 = *(int *)(iVar4 + 4);
    iVar4 = *(int *)(iVar4 + 8);
    if (DAT_00512990 == 0) {
      FUN_00465b80(s__s__d____no_clipping_limit_set_004a2820);
    }
    if ((((DAT_00512984 <= iVar3 + param_3) && (param_3 <= DAT_00512980)) &&
        (DAT_00512988 <= iVar4 + param_4)) && (param_4 <= DAT_0051297c)) {
      if (param_4 < DAT_00512988) {
        local_2c = DAT_00512988 - param_4;
        iVar4 = iVar4 - local_2c;
        param_4 = DAT_00512988;
        if (iVar4 < 1) {
          return;
        }
      }
      if ((iVar4 + param_4 <= DAT_0051297c) || (iVar4 = DAT_0051297c - param_4, 0 < iVar4)) {
        if (param_3 < DAT_00512984) {
          local_24 = DAT_00512984 - param_3;
          iVar3 = iVar3 - local_24;
          param_3 = DAT_00512984;
          if (iVar3 < 1) {
            return;
          }
        }
        if ((iVar3 + param_3 <= DAT_00512980) || (iVar3 = DAT_00512980 - param_3, 0 < iVar3)) {
          if (DAT_004a2740 != 0) {
            param_3 = param_3 / 2 << 1;
          }
          local_8 = iVar3 + param_3;
          local_14 = local_2c + iVar4;
          local_4 = iVar4 + param_4;
          local_18 = local_24 + iVar3;
          piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_005129b0 + 0x68) + iVar2);
          local_20 = local_24;
          local_1c = local_2c;
          local_10 = param_3;
          local_c = param_4;
          iVar4 = (**(code **)(*piVar1 + 0x60))(piVar1);
          if (iVar4 != 0) {
            FUN_004659d0(s__s__d____had_to_restore__d_004a2974);
            piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_005129b0 + 0x68) + local_2c);
            (**(code **)(*piVar1 + 0x6c))(piVar1);
          }
          if (unaff_retaddr == 0) {
            FUN_004663a0(DAT_0050d65c);
            iVar4 = (**(code **)(*DAT_0050d65c + 0x14))
                              (DAT_0050d65c,&local_14,
                               **(undefined4 **)(*(int *)(DAT_005129b0 + 0x68) + local_2c),&local_24
                               ,0x1008000,0);
            if (iVar4 != 0) {
              local_10 = local_14 * 0x20 + DAT_005129d0;
              FUN_00465df0(iVar4);
              FUN_00465b80(s__s__d____set_mem_image___d__to_s_004a2844);
            }
          }
          else if (unaff_retaddr == 1) {
            FUN_004663a0(DAT_0050d660);
            iVar4 = (**(code **)(*DAT_0050d660 + 0x14))
                              (DAT_0050d660,&local_14,
                               **(undefined4 **)(*(int *)(DAT_005129b0 + 0x68) + local_2c),&local_24
                               ,0x1008000,0);
            if (iVar4 != 0) {
              local_10 = local_14 * 0x20 + DAT_005129d0;
              FUN_00465df0(iVar4);
              FUN_00465b80(s__s__d____set_mem_image___d__to_b_004a28a4);
              return;
            }
          }
          else if (unaff_retaddr == 2) {
            FUN_004663a0(DAT_0050d644);
            iVar4 = (**(code **)(*DAT_0050d644 + 0x14))
                              (DAT_0050d644,&local_14,
                               **(undefined4 **)(*(int *)(DAT_005129b0 + 0x68) + local_2c),&local_24
                               ,0x1008000,0);
            if (iVar4 != 0) {
              local_10 = local_14 * 0x20 + DAT_005129d0;
              FUN_00465df0(iVar4);
              FUN_00465b80(s__s__d____set_mem_image___d__to_b_004a290c);
              return;
            }
          }
        }
      }
    }
  }
  return;
}


