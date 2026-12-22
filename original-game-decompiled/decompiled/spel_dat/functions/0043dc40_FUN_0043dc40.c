
/* ==== FUN_0043dc40 @ 0043dc40 ==== 
 * signature: undefined __stdcall FUN_0043dc40(void)
 * body: 0043dc40-0043dca9
 */

void FUN_0043dc40(void)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d9af;
  local_c = ExceptionList;
  if (DAT_00508a5c == (undefined4 *)0x0) {
    ExceptionList = &local_c;
    puVar1 = operator_new(0x19);
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      DAT_00508a5c = FUN_0043dc00(puVar1);
      ExceptionList = local_c;
      return;
    }
    DAT_00508a5c = (undefined4 *)0x0;
  }
  ExceptionList = local_c;
  return;
}


