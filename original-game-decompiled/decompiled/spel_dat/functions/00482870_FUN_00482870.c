
/* ==== FUN_00482870 @ 00482870 ==== 
 * signature: undefined4 * __fastcall FUN_00482870(undefined4 * param_1)
 * body: 00482870-004828d8
 */

undefined4 * __fastcall FUN_00482870(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049ef96;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00482030(param_1);
  local_4 = 0;
  FUN_00480970(param_1 + 0x6b);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00480970(param_1 + 0x6f);
  param_1[0x74] = 0;
  param_1[0x73] = 0;
  param_1[0x75] = 0;
  ExceptionList = local_c;
  return param_1;
}


