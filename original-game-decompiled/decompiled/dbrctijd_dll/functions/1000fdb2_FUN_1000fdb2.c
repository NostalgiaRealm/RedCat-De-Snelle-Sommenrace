
/* ==== FUN_1000fdb2 @ 1000fdb2 ==== 
 * signature: undefined __stdcall FUN_1000fdb2(void)
 * body: 1000fdb2-1000fdee
 */

void FUN_1000fdb2(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d448;
  pcStack_10 = FUN_1000fe10;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_1002c0b4 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_1002c0b4)();
  }
  local_8 = 0xffffffff;
  FUN_1000fd5c();
  return;
}


