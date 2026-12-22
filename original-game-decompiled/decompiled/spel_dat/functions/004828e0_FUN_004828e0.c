
/* ==== FUN_004828e0 @ 004828e0 ==== 
 * signature: undefined __fastcall FUN_004828e0(int param_1)
 * body: 004828e0-0048293e
 */

void __fastcall FUN_004828e0(int param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_0049efb6;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_00480980((undefined4 *)(param_1 + 0x1bc));
  local_4 = local_4 & 0xffffff00;
  FUN_00480980((undefined4 *)(param_1 + 0x1ac));
  local_4 = 0xffffffff;
  FUN_004749b0();
  ExceptionList = local_c;
  return;
}


