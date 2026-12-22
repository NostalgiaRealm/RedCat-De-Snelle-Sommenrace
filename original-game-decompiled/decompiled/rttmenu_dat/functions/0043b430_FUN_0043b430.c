
/* ==== FUN_0043b430 @ 0043b430 ==== 
 * signature: undefined __fastcall FUN_0043b430(undefined4 * param_1)
 * body: 0043b430-0043b4b3
 */

void __fastcall FUN_0043b430(undefined4 *param_1)

{
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_0044b163;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0044d360;
  param_1[8] = &PTR_FUN_0044d33c;
  param_1[9] = &PTR_FUN_0044d2f4;
  param_1[10] = &PTR_FUN_0044d2cc;
  param_1[0xb] = &PTR_FUN_0044d290;
  param_1[0xc] = &PTR_FUN_0044d274;
  param_1[0xd] = &PTR_FUN_0044d22c;
  local_4 = 1;
  FUN_00423b10((byte *)s___DESTRUCTOR_CControlSite___004698dc);
  piVar1 = (int *)param_1[0xf];
  local_4 = local_4 & 0xffffff00;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  ExceptionList = local_c;
  return;
}


