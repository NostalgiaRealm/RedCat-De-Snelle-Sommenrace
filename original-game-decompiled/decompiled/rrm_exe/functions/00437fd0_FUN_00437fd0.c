
/* ==== FUN_00437fd0 @ 00437fd0 ==== 
 * signature: undefined __cdecl FUN_00437fd0(int * param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 00437fd0-00438124
 */

void __cdecl FUN_00437fd0(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00427602(param_1);
  if (DAT_0047c89c == 0) {
    local_8 = FUN_00427371(param_1,&local_10);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00437f10(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00427539(param_1,local_8);
  }
  else if (DAT_0047c89c == 1) {
    local_8 = FUN_00427371(param_1,&local_10);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00437cf0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00427539(param_1,local_8);
  }
  else if (DAT_0047c89c == 2) {
    local_8 = FUN_00427371(param_1,&local_10);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00437df0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00427539(param_1,local_8);
  }
  return;
}


