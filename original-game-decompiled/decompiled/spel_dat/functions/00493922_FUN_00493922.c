
/* ==== FUN_00493922 @ 00493922 ==== 
 * signature: undefined __stdcall FUN_00493922(void)
 * body: 00493922-0049395e
 */

void FUN_00493922(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004a1020;
  pcStack_10 = FUN_004937f4;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_004c8bac != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_004c8bac)();
  }
  local_8 = 0xffffffff;
  FUN_004938cc();
  return;
}


