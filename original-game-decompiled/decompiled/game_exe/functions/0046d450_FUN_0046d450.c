
/* ==== FUN_0046d450 @ 0046d450 ==== 
 * signature: undefined __stdcall FUN_0046d450(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 0046d450-0046d4be
 */

void FUN_0046d450(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  int iVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0047df68;
  pcStack_10 = FUN_00470d64;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    (*(code *)param_4)();
  }
  local_8 = 0xffffffff;
  FUN_0046d4c8();
  ExceptionList = local_14;
  return;
}


