
/* ==== FUN_0047bb30 @ 0047bb30 ==== 
 * signature: undefined __fastcall FUN_0047bb30(int param_1)
 * body: 0047bb30-0047bb90
 */

void __fastcall FUN_0047bb30(int param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_0049ee69;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_0047bd20(param_1);
  FUN_0047bda0(param_1);
  local_4 = local_4 & 0xffffff00;
  FUN_00480980((undefined4 *)(param_1 + 0xa8));
  local_4 = 0xffffffff;
  FUN_004749b0();
  ExceptionList = local_c;
  return;
}


