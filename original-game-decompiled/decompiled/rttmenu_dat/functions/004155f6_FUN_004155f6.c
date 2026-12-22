
/* ==== FUN_004155f6 @ 004155f6 ==== 
 * signature: undefined __fastcall FUN_004155f6(int * param_1)
 * body: 004155f6-004157ef
 */

void __fastcall FUN_004155f6(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_50 [2];
  undefined1 local_48 [8];
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)((int)param_1 + 0x1d) != *(int *)((int)param_1 + 0x19)) {
    local_30 = *(undefined4 *)((int)param_1 + 0x21);
    local_10 = *(int *)((int)param_1 + 0x21);
    iVar4 = *(int *)((int)param_1 + 0x31);
    iVar1 = *(int *)((int)param_1 + 0x29);
    piVar2 = (int *)(**(code **)(*param_1 + 8))(local_48);
    local_2c = (iVar4 - iVar1) - *piVar2;
    iVar4 = *(int *)((int)param_1 + 0x35);
    iVar1 = *(int *)((int)param_1 + 0x2d);
    piVar2 = local_50;
    iVar3 = (**(code **)(*param_1 + 8))();
    local_1c = (iVar4 - iVar1) - *(int *)(iVar3 + 4);
    FUN_00426480(&local_14,&local_18,&local_34,piVar2);
    local_3c = local_14;
    local_8 = local_18;
LAB_00415686:
    while( true ) {
      FUN_00412b80();
      local_20 = local_20 & 0xffffff00;
      FUN_00426480(&local_14,&local_18,&local_34,piVar2);
      if ((local_34 & 1) == 0) break;
      local_38 = local_14 - local_3c;
      local_40 = local_18 - local_8;
      local_28 = *(int *)((int)param_1 + 0x39) + local_38;
      local_24 = *(int *)((int)param_1 + 0x3d) + local_40;
      if (param_1[1] != 0) goto LAB_0041570e;
      if (local_38 != 0) {
        if ((local_28 < 0) || (local_2c < local_28)) {
          local_20 = CONCAT31(local_20._1_3_,1);
        }
        goto LAB_0041572b;
      }
    }
  }
  return;
LAB_0041570e:
  if (local_40 != 0) {
    if ((local_24 < 0) || (local_1c < local_24)) {
      local_20 = CONCAT31(local_20._1_3_,1);
    }
LAB_0041572b:
    iVar4 = FUN_00415546(param_1,local_28,local_24,&local_c);
    if (iVar4 != 0) {
      if (*(int *)((int)param_1 + 0x1d) < local_c) {
        local_c = *(int *)((int)param_1 + 0x1d);
      }
      if (local_c < *(int *)((int)param_1 + 0x19)) {
        local_c = *(int *)((int)param_1 + 0x19);
      }
      if (local_c != local_10) {
        *(int *)((int)param_1 + 0x21) = local_c;
        local_10 = local_c;
        if (*(int *)((int)param_1 + 0x41) != 0) {
          (**(code **)((int)param_1 + 0x41))(param_1,*(undefined4 *)((int)param_1 + 0x21));
        }
      }
    }
    if ((local_20 & 0xff) == 0) {
      if (param_1[1] == 0) {
        *(int *)((int)param_1 + 0x39) = local_28;
      }
      else {
        *(int *)((int)param_1 + 0x3d) = local_24;
      }
      (**(code **)(*param_1 + 0x14))();
    }
    else {
      FUN_00426b60();
    }
    local_3c = local_14;
    local_8 = local_18;
  }
  goto LAB_00415686;
}


