
/* ==== FUN_0043e420 @ 0043e420 ==== 
 * signature: undefined __fastcall FUN_0043e420(int param_1)
 * body: 0043e420-0043e467
 */

void __fastcall FUN_0043e420(int param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00481ac0;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00461958((undefined4 *)(param_1 + 0x54));
  local_4 = 0xffffffff;
  FUN_00461958((undefined4 *)(param_1 + 0x44));
  ExceptionList = local_c;
  return;
}


