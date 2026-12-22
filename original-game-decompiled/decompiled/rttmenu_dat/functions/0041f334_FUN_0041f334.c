
/* ==== FUN_0041f334 @ 0041f334 ==== 
 * signature: undefined4 * __stdcall FUN_0041f334(void)
 * body: 0041f334-0041f3ae
 */

undefined4 * FUN_0041f334(void)

{
  undefined4 *puVar1;
  undefined4 *local_1c;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a16f;
  local_10 = ExceptionList;
  if (DAT_00473040 == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    puVar1 = operator_new(0x58);
    local_8 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    else {
      local_1c = FUN_0041e87b(puVar1);
    }
    DAT_00473040 = local_1c;
  }
  ExceptionList = local_10;
  return DAT_00473040;
}


