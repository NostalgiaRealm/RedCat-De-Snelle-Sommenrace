
/* ==== FUN_004222cf @ 004222cf ==== 
 * signature: undefined1 * __stdcall FUN_004222cf(void)
 * body: 004222cf-00422349
 */

undefined1 * FUN_004222cf(void)

{
  undefined1 *puVar1;
  undefined1 *local_1c;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a339;
  local_10 = ExceptionList;
  if (DAT_00473418 == (undefined1 *)0x0) {
    ExceptionList = &local_10;
    puVar1 = operator_new(0x2c);
    local_8 = 0;
    if (puVar1 == (undefined1 *)0x0) {
      local_1c = (undefined1 *)0x0;
    }
    else {
      local_1c = FUN_00422237(puVar1);
    }
    DAT_00473418 = local_1c;
  }
  ExceptionList = local_10;
  return DAT_00473418;
}


