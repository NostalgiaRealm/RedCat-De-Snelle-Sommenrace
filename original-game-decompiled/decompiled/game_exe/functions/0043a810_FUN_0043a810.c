
/* ==== FUN_0043a810 @ 0043a810 ==== 
 * signature: undefined4 * __fastcall FUN_0043a810(undefined4 * param_1)
 * body: 0043a810-0043a876
 */

undefined4 * __fastcall FUN_0043a810(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0047c54b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0045cf37(param_1 + 0x11);
  local_4 = 0;
  FUN_0045cf37(param_1 + 0x15);
  param_1[0x1a] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  param_1[0x1b] = 0xffffffff;
  *param_1 = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  ExceptionList = local_c;
  return param_1;
}


