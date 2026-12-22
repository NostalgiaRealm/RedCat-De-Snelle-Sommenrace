
/* ==== FUN_00439ca0 @ 00439ca0 ==== 
 * signature: undefined4 * __fastcall FUN_00439ca0(undefined4 * param_1)
 * body: 00439ca0-00439d25
 */

undefined4 * __fastcall FUN_00439ca0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00481947;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00439660(param_1);
  local_4 = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x14] = param_1 + 0x5d;
  param_1[0x5d] = 10000;
  param_1[2] = 2;
  param_1[0x15] = 0x14;
  param_1[9] = 0x12;
  param_1[0x12] = param_1 + 0x15;
  param_1[0x13] = 4;
  param_1[10] = 1000000;
  FUN_004399c0(param_1,3);
  ExceptionList = local_c;
  return param_1;
}


