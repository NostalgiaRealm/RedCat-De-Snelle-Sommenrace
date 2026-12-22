
/* ==== FUN_00441f72 @ 00441f72 ==== 
 * signature: undefined __stdcall FUN_00441f72(void)
 * body: 00441f72-00441fae
 */

void FUN_00441f72(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0044d908;
  pcStack_10 = FUN_00442a38;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_0046b494 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_0046b494)();
  }
  local_8 = 0xffffffff;
  FUN_00441f1c();
  return;
}


