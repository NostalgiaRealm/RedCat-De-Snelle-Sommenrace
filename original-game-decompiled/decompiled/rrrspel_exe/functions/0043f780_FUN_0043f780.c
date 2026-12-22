
/* ==== FUN_0043f780 @ 0043f780 ==== 
 * signature: undefined __fastcall FUN_0043f780(int * param_1)
 * body: 0043f780-0043f7cf
 */

void __fastcall FUN_0043f780(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00481b2b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_00483ba8;
  local_4 = 0;
  FUN_0043f800(param_1);
  local_4 = 0xffffffff;
  FUN_00440aa0(param_1 + 0x1b);
  ExceptionList = local_c;
  return;
}


