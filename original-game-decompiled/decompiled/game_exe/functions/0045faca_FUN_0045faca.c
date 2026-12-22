
/* ==== FUN_0045faca @ 0045faca ==== 
 * signature: undefined __fastcall FUN_0045faca(int param_1)
 * body: 0045faca-0045fb29
 */

void __fastcall FUN_0045faca(int param_1)

{
  void *local_10;
  code *pcStack_c;
  uint local_8;
  
  pcStack_c = FUN_0047c9fa;
  local_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &local_10;
  FUN_0045cfd8((undefined4 *)(param_1 + 0x1bc));
  local_8 = local_8 & 0xffffff00;
  FUN_0045cfd8((undefined4 *)(param_1 + 0x1ac));
  local_8 = 0xffffffff;
  FUN_0045f0a4();
  ExceptionList = local_10;
  return;
}


