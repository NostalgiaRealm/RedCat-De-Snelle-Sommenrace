
/* ==== FUN_0041e87b @ 0041e87b ==== 
 * signature: undefined4 * __fastcall FUN_0041e87b(undefined4 * param_1)
 * body: 0041e87b-0041e928
 */

undefined4 * __fastcall FUN_0041e87b(undefined4 *param_1)

{
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a094;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  FUN_00408460(param_1 + 1,local_14);
  local_8 = 0;
  FUN_0041b310(param_1 + 5);
  local_8._0_1_ = 1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_00420060(param_1 + 0xc,local_18);
  local_8 = CONCAT31(local_8._1_3_,2);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_00420060(param_1 + 0x12,local_1c);
  ExceptionList = local_10;
  return param_1;
}


