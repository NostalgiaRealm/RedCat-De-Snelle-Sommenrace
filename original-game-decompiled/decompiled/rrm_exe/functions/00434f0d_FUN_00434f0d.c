
/* ==== FUN_00434f0d @ 00434f0d ==== 
 * signature: undefined __cdecl FUN_00434f0d(int param_1)
 * body: 00434f0d-004351ce
 */

void __cdecl FUN_00434f0d(int param_1)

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
  if (DAT_0047cb3c != 0) {
    local_2c = 0;
    local_24 = 8;
    local_28 = 0;
    local_20 = 8;
    if (param_1 == 0) {
      FUN_00427602(DAT_004778a4);
      for (local_1c = 0; local_1c < DAT_00468984; local_1c = local_1c + 8) {
        local_10 = local_1c;
        local_8 = local_1c + 8;
        for (local_18 = 0; local_18 < DAT_00468980; local_18 = local_18 + 8) {
          local_14 = local_18;
          local_c = local_18 + 8;
          iVar1 = (**(code **)(*DAT_004778a4 + 0x14))
                            (DAT_004778a4,&local_14,DAT_0047cb3c,&local_2c,0x1008000,0);
          if (iVar1 != 0) {
            FUN_00426ca1(iVar1);
            FUN_004265ba((byte *)s__s__d____help_grid_blitting_erro_0046f9e4);
          }
        }
      }
    }
    else if (param_1 == 1) {
      FUN_00427602(DAT_004778a8);
      for (local_1c = 0; local_1c < DAT_00468984; local_1c = local_1c + 8) {
        local_10 = local_1c;
        local_8 = local_1c + 8;
        for (local_18 = 0; local_18 < DAT_00468980; local_18 = local_18 + 8) {
          local_14 = local_18;
          local_c = local_18 + 8;
          iVar1 = (**(code **)(*DAT_004778a8 + 0x14))
                            (DAT_004778a8,&local_14,DAT_0047cb3c,&local_2c,0x1008000,0);
          if (iVar1 != 0) {
            FUN_00426ca1(iVar1);
            FUN_004265ba((byte *)s__s__d____help_grid_blitting_erro_0046fa14);
          }
        }
      }
    }
    else if (param_1 == 2) {
      FUN_00427602(DAT_00477888);
      for (local_1c = 0; local_1c < DAT_00468984; local_1c = local_1c + 8) {
        local_10 = local_1c;
        local_8 = local_1c + 8;
        for (local_18 = 0; local_18 < DAT_00468980; local_18 = local_18 + 8) {
          local_14 = local_18;
          local_c = local_18 + 8;
          iVar1 = (**(code **)(*DAT_00477888 + 0x14))
                            (DAT_00477888,&local_14,DAT_0047cb3c,&local_2c,0x1008000,0);
          if (iVar1 != 0) {
            FUN_00426ca1(iVar1);
            FUN_004265ba((byte *)s__s__d____help_grid_blitting_erro_0046fa44);
          }
        }
      }
    }
  }
  return;
}


