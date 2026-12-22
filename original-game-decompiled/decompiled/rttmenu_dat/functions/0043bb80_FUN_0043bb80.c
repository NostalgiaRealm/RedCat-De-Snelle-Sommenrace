
/* ==== FUN_0043bb80 @ 0043bb80 ==== 
 * signature: undefined4 * __fastcall FUN_0043bb80(undefined4 * param_1)
 * body: 0043bb80-0043bbc8
 */

undefined4 * __fastcall FUN_0043bb80(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044b1bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  local_4 = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = &PTR_FUN_0044d3b4;
  FUN_0043bbd0((int)param_1);
  ExceptionList = local_c;
  return param_1;
}


