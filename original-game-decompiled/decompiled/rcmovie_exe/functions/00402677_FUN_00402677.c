
/* ==== FUN_00402677 @ 00402677 ==== 
 * signature: undefined __cdecl FUN_00402677(int param_1, undefined4 param_2)
 * body: 00402677-00402748
 */

void __cdecl FUN_00402677(int param_1,undefined4 param_2)

{
  int iVar1;
  int *local_c;
  
  if (param_1 == 0) {
    if (DAT_0043840c == 0) {
      return;
    }
    local_c = DAT_004383fc;
  }
  else if (param_1 == 1) {
    if (DAT_00438410 == 0) {
      return;
    }
    local_c = DAT_00438400;
  }
  else if (param_1 == 2) {
    if (DAT_00438414 == 0) {
      return;
    }
    local_c = DAT_004383e0;
  }
  else {
    FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_0042d028);
  }
  FUN_00402812(local_c);
  iVar1 = (**(code **)(*local_c + 0x80))(local_c,param_2);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_unlock_surfac_0042d060);
  }
  return;
}


