
/* ==== FUN_00441f1c @ 00441f1c ==== 
 * signature: undefined __stdcall FUN_00441f1c(void)
 * body: 00441f1c-00441f58
 */

void FUN_00441f1c(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0044d8f0;
  pcStack_10 = FUN_00442a38;
  pvStack_14 = ExceptionList;
  if (DAT_00483408 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_00483408)();
    FUN_00441f60();
    return;
  }
  local_8 = 0xffffffff;
  ExceptionList = &pvStack_14;
  FUN_00445a7d();
  return;
}


