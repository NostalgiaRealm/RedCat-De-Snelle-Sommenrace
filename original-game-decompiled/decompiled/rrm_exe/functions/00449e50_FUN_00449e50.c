
/* ==== FUN_00449e50 @ 00449e50 ==== 
 * signature: undefined4 * __fastcall FUN_00449e50(undefined4 * param_1)
 * body: 00449e50-00449e98
 */

undefined4 * __fastcall FUN_00449e50(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0045aabb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  local_4 = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = &PTR_FUN_0045c384;
  FUN_00449ea0((int)param_1);
  ExceptionList = local_c;
  return param_1;
}


