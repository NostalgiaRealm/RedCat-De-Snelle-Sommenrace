
/* ==== FUN_00424002 @ 00424002 ==== 
 * signature: undefined __stdcall FUN_00424002(void)
 * body: 00424002-0042403e
 */

void FUN_00424002(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0042a408;
  pcStack_10 = FUN_00421580;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_00437474 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_00437474)();
  }
  local_8 = 0xffffffff;
  FUN_00423fac();
  return;
}


