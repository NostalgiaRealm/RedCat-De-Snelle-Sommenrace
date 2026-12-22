
/* ==== FUN_0043ca60 @ 0043ca60 ==== 
 * signature: undefined __fastcall FUN_0043ca60(int * param_1)
 * body: 0043ca60-0043ca64
 */

void __fastcall FUN_0043ca60(int *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_0047c5cb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_0047db90;
  uStack_4 = 0;
  FUN_0043bc60(param_1);
  uStack_4 = 0xffffffff;
  FUN_0043cf00(param_1 + 0x1b);
  ExceptionList = pvStack_c;
  return;
}


