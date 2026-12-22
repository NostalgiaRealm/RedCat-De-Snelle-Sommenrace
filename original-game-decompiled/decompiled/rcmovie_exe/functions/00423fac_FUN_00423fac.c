
/* ==== FUN_00423fac @ 00423fac ==== 
 * signature: undefined __stdcall FUN_00423fac(void)
 * body: 00423fac-00423fe8
 */

void FUN_00423fac(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0042a3f0;
  pcStack_10 = FUN_00421580;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_0043e42c != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_0043e42c)();
  }
  local_8 = 0xffffffff;
  FUN_00426004();
  return;
}


