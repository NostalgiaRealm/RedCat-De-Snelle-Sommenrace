
/* ==== FUN_0043a060 @ 0043a060 ==== 
 * signature: undefined4 * __fastcall FUN_0043a060(undefined4 * param_1)
 * body: 0043a060-0043a0c0
 */

undefined4 * __fastcall FUN_0043a060(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004819a1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00439660(param_1);
  local_4 = 0;
  param_1[2] = 6;
  param_1[9] = 0x12;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[10] = 1000000;
  FUN_004399c0(param_1,3);
  ExceptionList = local_c;
  return param_1;
}


