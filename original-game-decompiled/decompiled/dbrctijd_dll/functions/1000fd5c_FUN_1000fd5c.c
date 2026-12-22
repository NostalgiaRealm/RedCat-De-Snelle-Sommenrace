
/* ==== FUN_1000fd5c @ 1000fd5c ==== 
 * signature: undefined __stdcall FUN_1000fd5c(void)
 * body: 1000fd5c-1000fd98
 */

void FUN_1000fd5c(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d430;
  pcStack_10 = FUN_1000fe10;
  pvStack_14 = ExceptionList;
  if (DAT_1002f690 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_1002f690)();
    FUN_1000fda0();
    return;
  }
  local_8 = 0xffffffff;
  ExceptionList = &pvStack_14;
  FUN_100131f4();
  return;
}


