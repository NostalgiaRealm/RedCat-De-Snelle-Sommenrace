
/* ==== FUN_0041a650 @ 0041a650 ==== 
 * signature: undefined __stdcall FUN_0041a650(void)
 * body: 0041a650-0041a6d0
 */

void FUN_0041a650(void)

{
  void *pvVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004598bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s_GetInstance_00465ffc);
  if (DAT_00476240 == 0) {
    FUN_004262e6((byte *)s_Attempt_to_get_new_instance_00463880);
    pvVar1 = operator_new(0xe);
    local_4 = 0;
    if (pvVar1 != (void *)0x0) {
      DAT_00476240 = FUN_0041a6e0((int)pvVar1);
      ExceptionList = local_c;
      return;
    }
    DAT_00476240 = 0;
  }
  ExceptionList = local_c;
  return;
}


