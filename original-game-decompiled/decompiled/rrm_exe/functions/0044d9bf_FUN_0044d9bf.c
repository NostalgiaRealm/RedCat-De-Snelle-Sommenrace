
/* ==== FUN_0044d9bf @ 0044d9bf ==== 
 * signature: undefined4 __cdecl FUN_0044d9bf(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 0044d9bf-0044da12
 */

undefined4 __cdecl
FUN_0044d9bf(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  void *local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = param_2;
  local_14 = FUN_0044da13;
  local_8 = param_4 + 1;
  local_c = param_1;
  local_18 = ExceptionList;
  ExceptionList = &local_18;
  uVar1 = __CallSettingFrame_12(param_3,param_1,param_5);
  ExceptionList = local_18;
  return uVar1;
}


