
/* ==== FUN_00402481 @ 00402481 ==== 
 * signature: undefined4 __cdecl FUN_00402481(int param_1, undefined4 * param_2)
 * body: 00402481-00402580
 */

undefined4 __cdecl FUN_00402481(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *local_78;
  undefined4 local_70 [4];
  undefined4 local_60;
  undefined4 local_4c;
  
  if (param_1 == 0) {
    if (DAT_0043840c == 0) {
      return 0;
    }
    local_78 = DAT_004383fc;
  }
  else if (param_1 == 1) {
    if (DAT_00438410 == 0) {
      return 0;
    }
    local_78 = DAT_00438400;
  }
  else if (param_1 == 2) {
    if (DAT_00438414 == 0) {
      return 0;
    }
    local_78 = DAT_004383e0;
  }
  else {
    FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_0042cf54);
  }
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_00402812(local_78);
  iVar1 = (**(code **)(*local_78 + 100))(local_78,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_lock_surface___0042cf8c);
  }
  *param_2 = local_60;
  return local_4c;
}


