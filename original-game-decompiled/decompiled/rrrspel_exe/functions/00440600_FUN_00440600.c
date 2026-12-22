
/* ==== FUN_00440600 @ 00440600 ==== 
 * signature: undefined __fastcall FUN_00440600(int * param_1)
 * body: 00440600-00440604
 */

void __fastcall FUN_00440600(int *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_00481b2b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_00483ba8;
  uStack_4 = 0;
  FUN_0043f800(param_1);
  uStack_4 = 0xffffffff;
  FUN_00440aa0(param_1 + 0x1b);
  ExceptionList = pvStack_c;
  return;
}


