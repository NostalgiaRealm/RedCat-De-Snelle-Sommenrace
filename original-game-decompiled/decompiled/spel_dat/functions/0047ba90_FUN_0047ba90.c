
/* ==== FUN_0047ba90 @ 0047ba90 ==== 
 * signature: undefined4 * __fastcall FUN_0047ba90(undefined4 * param_1)
 * body: 0047ba90-0047bb21
 */

undefined4 * __fastcall FUN_0047ba90(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049ee3b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0047d930(param_1 + 3);
  local_4 = 0;
  FUN_00480970(param_1 + 0x2a);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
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
  param_1[0x2e] = 0xffffffff;
  ExceptionList = local_c;
  return param_1;
}


