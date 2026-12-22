
/* ==== FUN_004240b2 @ 004240b2 ==== 
 * signature: undefined __stdcall FUN_004240b2(void)
 * body: 004240b2-004240ee
 */

void FUN_004240b2(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0042a408;
  pcStack_10 = FUN_00421630;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_004374a4 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_004374a4)();
  }
  local_8 = 0xffffffff;
  FUN_0042405c();
  return;
}


