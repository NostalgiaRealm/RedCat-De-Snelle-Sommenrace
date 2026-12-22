
/* ==== FUN_0044af60 @ 0044af60 ==== 
 * signature: undefined __fastcall FUN_0044af60(undefined4 * param_1)
 * body: 0044af60-0044afe3
 */

void __fastcall FUN_0044af60(undefined4 *param_1)

{
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_0045abc3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0045c6fc;
  param_1[8] = &PTR_FUN_0045c6d8;
  param_1[9] = &PTR_FUN_0045c690;
  param_1[10] = &PTR_FUN_0045c668;
  param_1[0xb] = &PTR_FUN_0045c62c;
  param_1[0xc] = &PTR_FUN_0045c610;
  param_1[0xd] = &PTR_FUN_0045c5c8;
  local_4 = 1;
  FUN_004262e6((byte *)s___DESTRUCTOR_CControlSite___00474980);
  piVar1 = (int *)param_1[0xf];
  local_4 = local_4 & 0xffffff00;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  ExceptionList = local_c;
  return;
}


