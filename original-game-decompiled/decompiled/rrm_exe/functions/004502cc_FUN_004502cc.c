
/* ==== FUN_004502cc @ 004502cc ==== 
 * signature: undefined __stdcall FUN_004502cc(void)
 * body: 004502cc-00450308
 */

void FUN_004502cc(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045cd58;
  pcStack_10 = FUN_00450578;
  pvStack_14 = ExceptionList;
  if (DAT_0047d76c != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_0047d76c)();
    FUN_00450310();
    return;
  }
  local_8 = 0xffffffff;
  ExceptionList = &pvStack_14;
  FUN_00453e22();
  return;
}


