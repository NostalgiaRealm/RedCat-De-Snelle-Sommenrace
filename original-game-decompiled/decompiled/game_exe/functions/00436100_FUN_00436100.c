
/* ==== FUN_00436100 @ 00436100 ==== 
 * signature: undefined4 * __fastcall FUN_00436100(undefined4 * param_1)
 * body: 00436100-00436185
 */

undefined4 * __fastcall FUN_00436100(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0047c3e7;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00435ac0(param_1);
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
  FUN_00435e20(param_1,3);
  ExceptionList = local_c;
  return param_1;
}


