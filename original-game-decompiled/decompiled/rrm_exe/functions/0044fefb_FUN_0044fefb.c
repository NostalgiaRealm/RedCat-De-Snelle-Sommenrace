
/* ==== FUN_0044fefb @ 0044fefb ==== 
 * signature: undefined4 __cdecl FUN_0044fefb(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 0044fefb-0044ff96
 */

undefined4 __cdecl
FUN_0044fefb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045cd20;
  pcStack_10 = FUN_00450578;
  local_14 = ExceptionList;
  DAT_0047d760 = param_1;
  DAT_0047d764 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_0044d9bf(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_0044ffc1();
  ExceptionList = local_14;
  return uVar1;
}


