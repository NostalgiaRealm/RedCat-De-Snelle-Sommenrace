
/* ==== FUN_00404e23 @ 00404e23 ==== 
 * signature: undefined __cdecl FUN_00404e23(int param_1)
 * body: 00404e23-00405126
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00404e23(int param_1)

{
  int iVar1;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_28 = *(int *)(*(int *)(DAT_0043d820 + 8 + DAT_0042df6c * 0xc) + 4 + DAT_0042df70 * 8);
  local_20 = DAT_00438448;
  local_24 = DAT_0043844c;
  local_18 = DAT_00438448 + *(int *)(DAT_0043d6b0 + 8 + local_28 * 0x20);
  local_1c = DAT_0043844c + *(int *)(DAT_0043d6b0 + 0xc + local_28 * 0x20);
  if ((((-1 < local_18) && (DAT_00438448 <= DAT_0042c320)) && (-1 < local_1c)) &&
     (DAT_0043844c <= _DAT_0042c324)) {
    if (DAT_00438448 < 0) {
      local_20 = 0;
    }
    if (DAT_0043844c < 0) {
      local_24 = 0;
    }
    if (_DAT_0042c324 < local_1c) {
      local_1c = _DAT_0042c324;
    }
    if (DAT_0042c320 < local_18) {
      local_18 = DAT_0042c320;
    }
    if ((local_20 < local_18) && (local_24 < local_1c)) {
      local_38 = local_20;
      local_34 = local_24;
      local_30 = local_18;
      local_2c = local_1c;
      local_14 = 0;
      local_10 = 0;
      local_c = local_18 - local_20;
      local_8 = local_1c - local_24;
      if (param_1 == 0) {
        FUN_00402812(DAT_004383fc);
        iVar1 = (**(code **)(*DAT_00438474 + 0x14))
                          (DAT_00438474,&local_14,DAT_004383fc,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_00401eb1(iVar1);
          FUN_004017ca((byte *)s__s__d_____store_mouse_button__bl_0042e5e0);
        }
      }
      else if (param_1 == 1) {
        FUN_00402812(DAT_00438400);
        iVar1 = (**(code **)(*DAT_00438474 + 0x14))
                          (DAT_00438474,&local_14,DAT_00438400,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_00401eb1(iVar1);
          FUN_004017ca((byte *)s__s__d_____store_mouse_button__bl_0042e670);
        }
      }
      else if (param_1 == 2) {
        FUN_00402812(DAT_004383e0);
        iVar1 = (**(code **)(*DAT_00438474 + 0x14))
                          (DAT_00438474,&local_14,DAT_004383e0,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_00401eb1(iVar1);
          FUN_004017ca((byte *)s__s__d_____store_mouse_button__bl_0042e700);
        }
      }
      _DAT_0042df58 = DAT_0042df50;
      _DAT_0042df5c = DAT_0042df54;
      DAT_0042df50 = DAT_00438448;
      DAT_0042df54 = DAT_0043844c;
    }
  }
  return;
}


