
/* ==== FUN_00470905 @ 00470905 ==== 
 * signature: undefined __stdcall FUN_00470905(void)
 * body: 00470905-0047090f
 */

void FUN_00470905(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_0047e060;
  pcStack_10 = FUN_00470d64;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_0049d6a4 != (undefined *)0x0) {
    uStack_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_0049d6a4)();
  }
  uStack_8 = 0xffffffff;
  FUN_0047097e();
  ExceptionList = pvStack_14;
  return;
}


