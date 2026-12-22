
/* ==== FUN_004049c0 @ 004049c0 ==== 
 * signature: undefined __stdcall FUN_004049c0(void)
 * body: 004049c0-00404a33
 */

void FUN_004049c0(void)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00457e6b;
  local_c = ExceptionList;
  if (DAT_00476100 == (undefined4 *)0x0) {
    ExceptionList = &local_c;
    FUN_004262e6((byte *)s_Attempt_to_get_new_instance_00463880);
    puVar1 = operator_new(8);
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      DAT_00476100 = FUN_00404990(puVar1);
      ExceptionList = local_c;
      return;
    }
    DAT_00476100 = (undefined4 *)0x0;
  }
  ExceptionList = local_c;
  return;
}


