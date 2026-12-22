
/* ==== FUN_0043bbe0 @ 0043bbe0 ==== 
 * signature: undefined __fastcall FUN_0043bbe0(int * param_1)
 * body: 0043bbe0-0043bc2f
 */

void __fastcall FUN_0043bbe0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0047c5cb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_0047db90;
  local_4 = 0;
  FUN_0043bc60(param_1);
  local_4 = 0xffffffff;
  FUN_0043cf00(param_1 + 0x1b);
  ExceptionList = local_c;
  return;
}


