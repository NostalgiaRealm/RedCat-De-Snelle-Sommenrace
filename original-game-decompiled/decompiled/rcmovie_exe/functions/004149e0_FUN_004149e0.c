
/* ==== FUN_004149e0 @ 004149e0 ==== 
 * signature: undefined __cdecl FUN_004149e0(int param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 004149e0-00414bab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004149e0(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (_DAT_0042c324 <= param_4) {
    param_4 = _DAT_0042c324;
  }
  if (param_1 == 0) {
    local_10 = DAT_0043837c;
    local_14 = DAT_004383fc;
  }
  else if (param_1 == 1) {
    local_10 = DAT_004383e8;
    local_14 = DAT_00438400;
  }
  else if (param_1 == 2) {
    local_10 = DAT_004383f8;
    local_14 = DAT_004383e0;
  }
  else {
    FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_004351a4);
  }
  FUN_00402812(local_14);
  if (DAT_0043d71c == 0) {
    local_8 = FUN_0040238c(param_1);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00414dd0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00402677(param_1,local_8);
  }
  else if (DAT_0043d71c == 1) {
    local_8 = FUN_0040238c(param_1);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00414bb0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00402677(param_1,local_8);
  }
  else if (DAT_0043d71c == 2) {
    local_8 = FUN_0040238c(param_1);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00414cb0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00402677(param_1,local_8);
  }
  return;
}


