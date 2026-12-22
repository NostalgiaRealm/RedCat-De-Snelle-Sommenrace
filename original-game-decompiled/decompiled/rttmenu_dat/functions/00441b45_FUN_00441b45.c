
/* ==== FUN_00441b45 @ 00441b45 ==== 
 * signature: undefined4 __cdecl FUN_00441b45(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 00441b45-00441be0
 */

undefined4 __cdecl
FUN_00441b45(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0044d8b8;
  pcStack_10 = FUN_00442a38;
  local_14 = ExceptionList;
  DAT_004833fc = param_1;
  DAT_00483400 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_0043efa2(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_00441c0b();
  ExceptionList = local_14;
  return uVar1;
}


