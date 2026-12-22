
/* ==== FUN_0042e2d8 @ 0042e2d8 ==== 
 * signature: undefined __cdecl FUN_0042e2d8(int param_1, int param_2, int param_3, int param_4)
 * body: 0042e2d8-0042e797
 */

void __cdecl FUN_0042e2d8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_14 = 0;
  if ((param_2 < 0) || (*(int *)(DAT_0047d0a0 + 100) <= param_2)) {
    FUN_004265ba((byte *)s__s__d____illegal_character_index_0046c6d8);
  }
  iVar1 = *(int *)(*(int *)(DAT_0047d0a0 + 0x68) + 8 + param_2 * 0xc);
  if ((iVar1 != 0) && (iVar1 == 1)) {
    local_c = *(int *)(*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + param_2 * 0xc) + 4);
    local_10 = *(int *)(*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + param_2 * 0xc) + 8);
    if (DAT_0047c990 == 0) {
      FUN_004265ba((byte *)s__s__d____no_clipping_limit_set_0046c724);
    }
    if ((((DAT_0047c984 <= param_3 + local_c) && (param_3 <= DAT_0047c980)) &&
        (DAT_0047c988 <= param_4 + local_10)) && (param_4 <= DAT_0047c97c)) {
      if (param_4 < DAT_0047c988) {
        local_14 = DAT_0047c988 - param_4;
        local_10 = local_10 - local_14;
        param_4 = DAT_0047c988;
        if (local_10 < 1) {
          return;
        }
      }
      if ((param_4 + local_10 <= DAT_0047c97c) || (local_10 = DAT_0047c97c - param_4, 0 < local_10))
      {
        if (param_3 < DAT_0047c984) {
          local_8 = DAT_0047c984 - param_3;
          local_c = local_c - local_8;
          param_3 = DAT_0047c984;
          if (local_c < 1) {
            return;
          }
        }
        if ((param_3 + local_c <= DAT_0047c980) || (local_c = DAT_0047c980 - param_3, 0 < local_c))
        {
          if (DAT_0046be38 != 0) {
            param_3 = param_3 / 2 << 1;
          }
          local_24 = param_3;
          local_1c = param_3 + local_c;
          local_20 = param_4;
          local_18 = param_4 + local_10;
          local_34 = local_8;
          local_2c = local_8 + local_c;
          local_30 = local_14;
          local_28 = local_14 + local_10;
          iVar1 = (**(code **)(*(int *)**(undefined4 **)
                                         (*(int *)(DAT_0047d0a0 + 0x68) + param_2 * 0xc) + 0x60))
                            (**(undefined4 **)(*(int *)(DAT_0047d0a0 + 0x68) + param_2 * 0xc));
          if (iVar1 != 0) {
            FUN_004262e6((byte *)s__s__d____had_to_restore__d_0046c758);
            (**(code **)(*(int *)**(undefined4 **)(*(int *)(DAT_0047d0a0 + 0x68) + param_2 * 0xc) +
                        0x6c))(**(undefined4 **)(*(int *)(DAT_0047d0a0 + 0x68) + param_2 * 0xc));
          }
          if (param_1 == 0) {
            FUN_00427602(DAT_004778a4);
            iVar1 = (**(code **)(*DAT_004778a4 + 0x14))
                              (DAT_004778a4,&local_24,
                               **(undefined4 **)(*(int *)(DAT_0047d0a0 + 0x68) + param_2 * 0xc),
                               &local_34,0x1008000,0);
            if (iVar1 != 0) {
              FUN_00426ca1(iVar1);
              FUN_004265ba((byte *)s__s__d____set_mem_image___d__to_s_0046c788);
            }
          }
          else if (param_1 == 1) {
            FUN_00427602(DAT_004778a8);
            iVar1 = (**(code **)(*DAT_004778a8 + 0x14))
                              (DAT_004778a8,&local_24,
                               **(undefined4 **)(*(int *)(DAT_0047d0a0 + 0x68) + param_2 * 0xc),
                               &local_34,0x1008000,0);
            if (iVar1 != 0) {
              FUN_00426ca1(iVar1);
              FUN_004265ba((byte *)s__s__d____set_mem_image___d__to_b_0046c7f8);
            }
          }
          else if (param_1 == 2) {
            FUN_00427602(DAT_00477888);
            iVar1 = (**(code **)(*DAT_00477888 + 0x14))
                              (DAT_00477888,&local_24,
                               **(undefined4 **)(*(int *)(DAT_0047d0a0 + 0x68) + param_2 * 0xc),
                               &local_34,0x1008000,0);
            if (iVar1 != 0) {
              FUN_00426ca1(iVar1);
              FUN_004265ba((byte *)s__s__d____set_mem_image___d__to_b_0046c870);
            }
          }
        }
      }
    }
  }
  return;
}


