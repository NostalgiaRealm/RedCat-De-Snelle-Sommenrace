
/* ==== FUN_004625a0 @ 004625a0 ==== 
 * signature: undefined __stdcall FUN_004625a0(void)
 * body: 004625a0-0046260c
 */

void FUN_004625a0(void)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049eb55;
  local_c = ExceptionList;
  if (DAT_005094c8 == (undefined4 *)0x0) {
    ExceptionList = &local_c;
    puVar1 = operator_new(0x98);
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      DAT_005094c8 = FUN_00462330(puVar1);
      ExceptionList = local_c;
      return;
    }
    DAT_005094c8 = (undefined4 *)0x0;
  }
  ExceptionList = local_c;
  return;
}


