
/* ==== FUN_004267d0 @ 004267d0 ==== 
 * signature: undefined __cdecl FUN_004267d0(int param_1)
 * body: 004267d0-00426a19
 */

void __cdecl FUN_004267d0(int param_1)

{
  int iVar1;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar1 = DAT_00473648 +
          *(int *)(*(int *)(DAT_00473560 + 8 + DAT_00464d58 * 0xc) + 4 + DAT_00464d5c * 8) * 0x20;
  local_18 = *(int *)(iVar1 + 8) + DAT_00464d3c;
  local_14 = *(int *)(iVar1 + 0xc) + DAT_00464d40;
  if ((((-1 < local_18) && (DAT_00464d3c <= DAT_00463cb8)) && (-1 < local_14)) &&
     (DAT_00464d40 <= DAT_00463cbc)) {
    local_20 = DAT_00464d3c;
    if (DAT_00464d3c < 0) {
      local_20 = 0;
    }
    local_1c = DAT_00464d40;
    if (DAT_00464d40 < 0) {
      local_1c = 0;
    }
    if (DAT_00463cbc < local_14) {
      local_14 = DAT_00463cbc;
    }
    if (DAT_00463cb8 < local_18) {
      local_18 = DAT_00463cb8;
    }
    if ((local_20 < local_18) && (local_1c < local_14)) {
      local_8 = local_18 - local_20;
      local_4 = local_14 - local_1c;
      local_10 = 0;
      local_c = 0;
      if (param_1 == 0) {
        FUN_004245b0(DAT_004734ac);
        iVar1 = (**(code **)(*DAT_004734ac + 0x14))
                          (DAT_004734ac,&local_20,DAT_00473544,&local_10,0x1000000,0);
        if (iVar1 == 0) {
          return;
        }
        FUN_00423f50(iVar1);
      }
      else if (param_1 == 1) {
        FUN_004245b0(DAT_004734b0);
        iVar1 = (**(code **)(*DAT_004734b0 + 0x14))
                          (DAT_004734b0,&local_20,DAT_00473544,&local_10,0x1000000,0);
        if (iVar1 == 0) {
          return;
        }
        FUN_00423f50(iVar1);
      }
      else {
        if (param_1 != 2) {
          return;
        }
        FUN_004245b0(DAT_00473490);
        iVar1 = (**(code **)(*DAT_00473490 + 0x14))
                          (DAT_00473490,&local_20,DAT_00473544,&local_10,0x1000000,0);
        if (iVar1 == 0) {
          return;
        }
        FUN_00423f50(iVar1);
      }
      FUN_00423d00((byte *)s__s__d_____restore_mouse_button__b_004651e8);
    }
  }
  return;
}


