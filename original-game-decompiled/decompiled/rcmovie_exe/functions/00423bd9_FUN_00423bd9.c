
/* ==== FUN_00423bd9 @ 00423bd9 ==== 
 * signature: undefined4 __cdecl FUN_00423bd9(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 00423bd9-00423c74
 */

undefined4 __cdecl
FUN_00423bd9(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0042a3b8;
  pcStack_10 = FUN_00421580;
  local_14 = ExceptionList;
  DAT_0043e420 = param_1;
  DAT_0043e424 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_0041ffa3(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_00423c9f();
  ExceptionList = local_14;
  return uVar1;
}


