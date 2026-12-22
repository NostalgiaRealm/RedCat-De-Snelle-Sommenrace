
/* ==== FUN_0043a880 @ 0043a880 ==== 
 * signature: undefined __fastcall FUN_0043a880(int param_1)
 * body: 0043a880-0043a8c7
 */

void __fastcall FUN_0043a880(int param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0047c560;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0045cfd8((undefined4 *)(param_1 + 0x54));
  local_4 = 0xffffffff;
  FUN_0045cfd8((undefined4 *)(param_1 + 0x44));
  ExceptionList = local_c;
  return;
}


