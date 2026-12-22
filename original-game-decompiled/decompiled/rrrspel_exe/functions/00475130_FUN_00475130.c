
/* ==== FUN_00475130 @ 00475130 ==== 
 * signature: undefined4 __cdecl FUN_00475130(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 00475130-004751d8
 */

undefined4 __cdecl
FUN_00475130(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00484028;
  pcStack_10 = FUN_00475aa4;
  local_14 = ExceptionList;
  DAT_0051d604 = param_1;
  DAT_0051d608 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_004719b0(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_0047521a();
  ExceptionList = local_14;
  return uVar1;
}


