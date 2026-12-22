
/* ==== FUN_0041e929 @ 0041e929 ==== 
 * signature: undefined __fastcall FUN_0041e929(int param_1)
 * body: 0041e929-0041e994
 */

void __fastcall FUN_0041e929(int param_1)

{
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_0044a0c2;
  local_10 = ExceptionList;
  local_8 = 2;
  ExceptionList = &local_10;
  FUN_004200a0(param_1 + 0x48);
  local_8._0_1_ = 1;
  FUN_004200a0(param_1 + 0x30);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_0041ad90(param_1 + 0x14);
  local_8 = 0xffffffff;
  FUN_00408490((void *)(param_1 + 4));
  ExceptionList = local_10;
  return;
}


