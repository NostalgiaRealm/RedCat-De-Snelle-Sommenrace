
/* ==== FUN_00414e90 @ 00414e90 ==== 
 * signature: undefined __cdecl FUN_00414e90(int * param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 00414e90-00414fe4
 */

void __cdecl FUN_00414e90(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00402812(param_1);
  if (DAT_0043d71c == 0) {
    local_8 = FUN_00402581(param_1,&local_10);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00414dd0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00402749(param_1,local_8);
  }
  else if (DAT_0043d71c == 1) {
    local_8 = FUN_00402581(param_1,&local_10);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00414bb0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00402749(param_1,local_8);
  }
  else if (DAT_0043d71c == 2) {
    local_8 = FUN_00402581(param_1,&local_10);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00414cb0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00402749(param_1,local_8);
  }
  return;
}


