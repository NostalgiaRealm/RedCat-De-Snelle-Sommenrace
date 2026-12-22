
/* ==== FUN_00450322 @ 00450322 ==== 
 * signature: undefined __stdcall FUN_00450322(void)
 * body: 00450322-0045035e
 */

void FUN_00450322(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045cd70;
  pcStack_10 = FUN_00450578;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_00475404 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_00475404)();
  }
  local_8 = 0xffffffff;
  FUN_004502cc();
  return;
}


