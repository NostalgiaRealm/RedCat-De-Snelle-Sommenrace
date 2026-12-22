
/* ==== FUN_00437b20 @ 00437b20 ==== 
 * signature: undefined __cdecl FUN_00437b20(int param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 00437b20-00437ceb
 */

void __cdecl FUN_00437b20(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (DAT_00468984 <= param_4) {
    param_4 = DAT_00468984;
  }
  if (param_1 == 0) {
    local_10 = DAT_00477824;
    local_14 = DAT_004778a4;
  }
  else if (param_1 == 1) {
    local_10 = DAT_00477890;
    local_14 = DAT_004778a8;
  }
  else if (param_1 == 2) {
    local_10 = DAT_004778a0;
    local_14 = DAT_00477888;
  }
  else {
    FUN_004265ba((byte *)s__s__d____unidentified_focus_erro_00470ae8);
  }
  FUN_00427602(local_14);
  if (DAT_0047c89c == 0) {
    local_8 = FUN_0042717c(param_1);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00437f10(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00427467(param_1,local_8);
  }
  else if (DAT_0047c89c == 1) {
    local_8 = FUN_0042717c(param_1);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00437cf0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00427467(param_1,local_8);
  }
  else if (DAT_0047c89c == 2) {
    local_8 = FUN_0042717c(param_1);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00437df0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00427467(param_1,local_8);
  }
  return;
}


