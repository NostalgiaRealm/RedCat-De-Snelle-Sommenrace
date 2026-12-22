
/* ==== FUN_00493dd8 @ 00493dd8 ==== 
 * signature: undefined4 __cdecl FUN_00493dd8(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 00493dd8-00493e73
 */

undefined4 __cdecl
FUN_00493dd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004a1048;
  pcStack_10 = FUN_004937f4;
  local_14 = ExceptionList;
  DAT_00540ba8 = param_1;
  DAT_00540bac = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_0049017b(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_00493e9e();
  ExceptionList = local_14;
  return uVar1;
}


