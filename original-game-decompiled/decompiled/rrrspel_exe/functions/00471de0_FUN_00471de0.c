
/* ==== FUN_00471de0 @ 00471de0 ==== 
 * signature: undefined __stdcall FUN_00471de0(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 00471de0-00471e4e
 */

void FUN_00471de0(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  int iVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00483f80;
  pcStack_10 = FUN_00475aa4;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    (*(code *)param_4)();
  }
  local_8 = 0xffffffff;
  FUN_00471e58();
  ExceptionList = local_14;
  return;
}


