
/* ==== FUN_00405127 @ 00405127 ==== 
 * signature: undefined __cdecl FUN_00405127(int param_1)
 * body: 00405127-004053fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00405127(int param_1)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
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
  
  local_28 = *(int *)(*(int *)(DAT_0043d820 + 8 + DAT_0042df6c * 0xc) + 4 + DAT_0042df70 * 8);
  local_20 = DAT_0042df50;
  local_24 = DAT_0042df54;
  local_18 = DAT_0042df50 + *(int *)(DAT_0043d6b0 + 8 + local_28 * 0x20);
  local_1c = DAT_0042df54 + *(int *)(DAT_0043d6b0 + 0xc + local_28 * 0x20);
  if ((((-1 < local_18) && (DAT_0042df50 <= DAT_0042c320)) && (-1 < local_1c)) &&
     (DAT_0042df54 <= _DAT_0042c324)) {
    if (DAT_0042df50 < 0) {
      local_20 = 0;
    }
    if (DAT_0042df54 < 0) {
      local_24 = 0;
    }
    if (_DAT_0042c324 < local_1c) {
      local_1c = _DAT_0042c324;
    }
    if (DAT_0042c320 < local_18) {
      local_18 = DAT_0042c320;
    }
    if ((local_20 < local_18) && (local_24 < local_1c)) {
      local_38 = 0;
      local_34 = 0;
      local_30 = local_18 - local_20;
      local_2c = local_1c - local_24;
      local_14 = local_20;
      local_10 = local_24;
      local_c = local_18;
      local_8 = local_1c;
      if (param_1 == 0) {
        FUN_00402812(DAT_004383fc);
        iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                          (DAT_004383fc,&local_14,DAT_00438474,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_00401eb1(iVar1);
          FUN_004017ca((byte *)s__s__d_____restore_mouse_button__b_0042e790);
        }
      }
      else if (param_1 == 1) {
        FUN_00402812(DAT_00438400);
        iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                          (DAT_00438400,&local_14,DAT_00438474,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_00401eb1(iVar1);
          FUN_004017ca((byte *)s__s__d_____restore_mouse_button__b_0042e820);
        }
      }
      else if (param_1 == 2) {
        FUN_00402812(DAT_004383e0);
        iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                          (DAT_004383e0,&local_14,DAT_00438474,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_00401eb1(iVar1);
          FUN_004017ca((byte *)s__s__d_____restore_mouse_button__b_0042e8b0);
        }
      }
    }
  }
  return;
}


