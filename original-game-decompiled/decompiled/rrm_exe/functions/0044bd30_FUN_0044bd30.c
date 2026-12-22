
/* ==== FUN_0044bd30 @ 0044bd30 ==== 
 * signature: undefined4 * __fastcall FUN_0044bd30(undefined4 * param_1)
 * body: 0044bd30-0044bdc1
 */

undefined4 * __fastcall FUN_0044bd30(undefined4 *param_1)

{
  undefined1 local_11;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0045ad31;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0045c7ec;
  param_1[1] = &PTR_FUN_0045c7d0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 6) = local_11;
  param_1[8] = 0;
  param_1[9] = 0;
  local_4 = 2;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  FUN_0044d1e0(param_1 + 0xe);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *param_1 = &PTR_FUN_0045c79c;
  param_1[1] = &PTR_FUN_0045c780;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x12));
  ExceptionList = local_c;
  return param_1;
}


