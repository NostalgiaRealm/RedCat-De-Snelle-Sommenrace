
/* ==== FUN_0042f3e9 @ 0042f3e9 ==== 
 * signature: undefined4 __cdecl FUN_0042f3e9(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 0042f3e9-0042f546
 */

undefined4 __cdecl FUN_0042f3e9(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 local_2c;
  short local_2a;
  int local_28;
  int local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  int local_8;
  
  _memset(&local_2c,0,0x10);
  local_2c = 1;
  local_2a = (param_4 != 0) + 1;
  local_28 = param_1;
  local_20 = (undefined2)param_3;
  local_24 = param_3 * param_1;
  local_1e = param_2;
  _memset(&local_1c,0,0x14);
  local_1c = 0x14;
  local_18 = 0x11;
  local_14 = 0;
  local_c = 0;
  local_8 = (**(code **)(*DAT_0047c99c + 0xc))(DAT_0047c99c,&local_1c,&DAT_0047c9a4,0);
  if (local_8 == 0) {
    local_8 = (**(code **)(*DAT_0047c9a4 + 0x38))(DAT_0047c9a4,&local_2c);
    if (local_8 == 0) {
      local_8 = (**(code **)(*DAT_0047c9a4 + 0x30))(DAT_0047c9a4,0,0,1);
      if (local_8 != 0) {
        FUN_0042ef30(local_8);
        FUN_004265ba((byte *)s__s__d____error_starting_primary_s_0046d0f8);
      }
      uVar1 = 0;
    }
    else {
      FUN_0042ef30(local_8);
      FUN_004262e6((byte *)s__s__d____error_setting_format____0046d0c4);
      uVar1 = 0x2afa;
    }
  }
  else {
    FUN_0042ef30(local_8);
    FUN_004262e6((byte *)s__s__d____error_creating_sound_bu_0046d08c);
    uVar1 = 0x2afa;
  }
  return uVar1;
}


