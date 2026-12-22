
/* ==== FUN_00453f1c @ 00453f1c ==== 
 * signature: undefined __fastcall FUN_00453f1c(int * param_1)
 * body: 00453f1c-00453f87
 */

void __fastcall FUN_00453f1c(int *param_1)

{
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_0047c759;
  local_10 = ExceptionList;
  local_8 = 2;
  ExceptionList = &local_10;
  FUN_00453f88(param_1);
  local_8._0_1_ = 1;
  FUN_0045bb50(param_1 + 0x28);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_0045bb50((undefined4 *)((int)param_1 + 0x5a));
  local_8 = 0xffffffff;
  FUN_0045bb50(param_1 + 5);
  ExceptionList = local_10;
  return;
}


