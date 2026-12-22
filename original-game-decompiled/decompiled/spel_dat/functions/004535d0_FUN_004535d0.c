
/* ==== FUN_004535d0 @ 004535d0 ==== 
 * signature: undefined __stdcall FUN_004535d0(void)
 * body: 004535d0-0045363c
 */

void FUN_004535d0(void)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e10f;
  local_c = ExceptionList;
  if (DAT_00509030 == (undefined4 *)0x0) {
    ExceptionList = &local_c;
    puVar1 = operator_new(0x5b0);
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      DAT_00509030 = FUN_004532c0(puVar1);
      ExceptionList = local_c;
      return;
    }
    DAT_00509030 = (undefined4 *)0x0;
  }
  ExceptionList = local_c;
  return;
}


