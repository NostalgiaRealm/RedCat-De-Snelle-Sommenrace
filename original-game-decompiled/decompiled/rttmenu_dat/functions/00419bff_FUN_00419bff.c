
/* ==== FUN_00419bff @ 00419bff ==== 
 * signature: undefined4 * __stdcall FUN_00419bff(void)
 * body: 00419bff-00419c7c
 */

undefined4 * FUN_00419bff(void)

{
  undefined4 *puVar1;
  undefined4 *local_1c;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449c7b;
  local_10 = ExceptionList;
  if (DAT_00472f9c == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    puVar1 = operator_new(0x52e);
    local_8 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    else {
      local_1c = FUN_00419ba0(puVar1);
    }
    DAT_00472f9c = local_1c;
  }
  ExceptionList = local_10;
  return DAT_00472f9c;
}


