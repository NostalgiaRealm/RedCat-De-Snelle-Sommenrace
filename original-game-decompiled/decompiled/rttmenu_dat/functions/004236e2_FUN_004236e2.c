
/* ==== FUN_004236e2 @ 004236e2 ==== 
 * signature: undefined4 * __stdcall FUN_004236e2(void)
 * body: 004236e2-0042375c
 */

undefined4 * FUN_004236e2(void)

{
  undefined4 *puVar1;
  undefined4 *local_1c;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a42b;
  local_10 = ExceptionList;
  if (DAT_00473420 == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    puVar1 = operator_new(4);
    local_8 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    else {
      local_1c = FUN_004236c0(puVar1);
    }
    DAT_00473420 = local_1c;
  }
  ExceptionList = local_10;
  return DAT_00473420;
}


