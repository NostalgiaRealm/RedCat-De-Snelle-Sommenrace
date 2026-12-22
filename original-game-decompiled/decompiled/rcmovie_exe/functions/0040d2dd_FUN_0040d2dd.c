
/* ==== FUN_0040d2dd @ 0040d2dd ==== 
 * signature: undefined __cdecl FUN_0040d2dd(int param_1)
 * body: 0040d2dd-0040d59e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040d2dd(int param_1)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = 0;
  local_1c = 0;
  if (DAT_0043d6c4 != 0) {
    local_2c = 0;
    local_24 = 8;
    local_28 = 0;
    local_20 = 8;
    if (param_1 == 0) {
      FUN_00402812(DAT_004383fc);
      for (local_1c = 0; local_1c < _DAT_0042c324; local_1c = local_1c + 8) {
        local_10 = local_1c;
        local_8 = local_1c + 8;
        for (local_18 = 0; local_18 < DAT_0042c320; local_18 = local_18 + 8) {
          local_14 = local_18;
          local_c = local_18 + 8;
          iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                            (DAT_004383fc,&local_14,DAT_0043d6c4,&local_2c,0x1008000,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____help_grid_blitting_erro_00432334);
          }
        }
      }
    }
    else if (param_1 == 1) {
      FUN_00402812(DAT_00438400);
      for (local_1c = 0; local_1c < _DAT_0042c324; local_1c = local_1c + 8) {
        local_10 = local_1c;
        local_8 = local_1c + 8;
        for (local_18 = 0; local_18 < DAT_0042c320; local_18 = local_18 + 8) {
          local_14 = local_18;
          local_c = local_18 + 8;
          iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                            (DAT_00438400,&local_14,DAT_0043d6c4,&local_2c,0x1008000,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____help_grid_blitting_erro_00432364);
          }
        }
      }
    }
    else if (param_1 == 2) {
      FUN_00402812(DAT_004383e0);
      for (local_1c = 0; local_1c < _DAT_0042c324; local_1c = local_1c + 8) {
        local_10 = local_1c;
        local_8 = local_1c + 8;
        for (local_18 = 0; local_18 < DAT_0042c320; local_18 = local_18 + 8) {
          local_14 = local_18;
          local_c = local_18 + 8;
          iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                            (DAT_004383e0,&local_14,DAT_0043d6c4,&local_2c,0x1008000,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____help_grid_blitting_erro_00432394);
          }
        }
      }
    }
  }
  return;
}


