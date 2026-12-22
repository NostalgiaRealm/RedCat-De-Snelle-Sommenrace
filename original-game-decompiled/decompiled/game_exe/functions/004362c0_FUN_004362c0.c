
/* ==== FUN_004362c0 @ 004362c0 ==== 
 * signature: undefined4 * __fastcall FUN_004362c0(undefined4 * param_1)
 * body: 004362c0-0043635d
 */

undefined4 * __fastcall FUN_004362c0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0047c41d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00435ac0(param_1);
  param_1[0x17] = 30000;
  param_1[0x19] = 30000;
  local_4 = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x5d] = 10000;
  param_1[0x14] = param_1 + 0x5d;
  param_1[2] = 1;
  param_1[0x15] = 0x14;
  param_1[0x60] = 1000000;
  param_1[9] = 0x12;
  param_1[0x12] = param_1 + 0x15;
  param_1[0x13] = 0x10;
  param_1[10] = 1000000;
  FUN_00435e20(param_1,3);
  ExceptionList = local_c;
  return param_1;
}


