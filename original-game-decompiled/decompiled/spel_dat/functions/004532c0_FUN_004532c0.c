
/* ==== FUN_004532c0 @ 004532c0 ==== 
 * signature: undefined4 * __fastcall FUN_004532c0(undefined4 * param_1)
 * body: 004532c0-00453317
 */

undefined4 * __fastcall FUN_004532c0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e0d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0048feec(param_1 + 0x3c,0x10,0xc,FUN_00454550);
  local_4 = 0;
  FUN_00453340(param_1);
  ExceptionList = local_c;
  return param_1;
}


