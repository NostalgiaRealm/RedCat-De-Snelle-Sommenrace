
/* ==== FUN_00432960 @ 00432960 ==== 
 * signature: undefined __stdcall FUN_00432960(void)
 * body: 00432960-004329c9
 */

void FUN_00432960(void)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d830;
  local_c = ExceptionList;
  if (DAT_005006ec == (undefined4 *)0x0) {
    ExceptionList = &local_c;
    puVar1 = operator_new(0xe);
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      DAT_005006ec = FUN_00432790(puVar1);
      ExceptionList = local_c;
      return;
    }
    DAT_005006ec = (undefined4 *)0x0;
  }
  ExceptionList = local_c;
  return;
}


