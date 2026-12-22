
/* ==== FUN_1000f98a @ 1000f98a ==== 
 * signature: undefined4 __cdecl FUN_1000f98a(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 1000f98a-1000fa25
 */

undefined4 __cdecl
FUN_1000f98a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d3f8;
  pcStack_10 = FUN_1000fe10;
  local_14 = ExceptionList;
  DAT_1002f684 = param_1;
  DAT_1002f688 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_1000dbe3(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_1000fa50();
  ExceptionList = local_14;
  return uVar1;
}


