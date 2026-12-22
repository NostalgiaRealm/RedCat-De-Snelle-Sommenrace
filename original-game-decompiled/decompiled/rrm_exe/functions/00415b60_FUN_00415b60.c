
/* ==== FUN_00415b60 @ 00415b60 ==== 
 * signature: undefined __stdcall FUN_00415b60(void)
 * body: 00415b60-00415be3
 */

void FUN_00415b60(void)

{
  void *pvVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045936b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s_GetInstance_00465ffc);
  if (DAT_0047623c == 0) {
    FUN_004262e6((byte *)s_Attempt_to_get_new_instance_00463880);
    pvVar1 = operator_new(0x3ae);
    local_4 = 0;
    if (pvVar1 != (void *)0x0) {
      DAT_0047623c = FUN_00415b20((int)pvVar1);
      ExceptionList = local_c;
      return;
    }
    DAT_0047623c = 0;
  }
  ExceptionList = local_c;
  return;
}


