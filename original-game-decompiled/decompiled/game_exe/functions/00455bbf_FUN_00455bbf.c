
/* ==== FUN_00455bbf @ 00455bbf ==== 
 * signature: undefined4 * __fastcall FUN_00455bbf(undefined4 * param_1)
 * body: 00455bbf-00455cb8
 */

undefined4 * __fastcall FUN_00455bbf(undefined4 *param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047c77c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00457783(param_1 + 3);
  local_8 = 0;
  FUN_0045cf37(param_1 + 0x2a);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0x2e] = 0xffffffff;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  ExceptionList = local_10;
  return param_1;
}


