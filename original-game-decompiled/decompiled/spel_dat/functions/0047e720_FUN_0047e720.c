
/* ==== FUN_0047e720 @ 0047e720 ==== 
 * signature: undefined __fastcall FUN_0047e720(int param_1)
 * body: 0047e720-0047e768
 */

void __fastcall FUN_0047e720(int param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049eec8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0047ef50(param_1);
  local_4 = 0xffffffff;
  FUN_004749b0();
  ExceptionList = local_c;
  return;
}


