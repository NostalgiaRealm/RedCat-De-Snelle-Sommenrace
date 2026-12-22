
/* ==== FUN_004938cc @ 004938cc ==== 
 * signature: undefined __stdcall FUN_004938cc(void)
 * body: 004938cc-00493908
 */

void FUN_004938cc(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004a1008;
  pcStack_10 = FUN_004937f4;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_00540ba4 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_00540ba4)();
  }
  local_8 = 0xffffffff;
  FUN_00498e75();
  return;
}


