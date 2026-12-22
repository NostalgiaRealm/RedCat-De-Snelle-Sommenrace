
/* ==== FUN_0045a70f @ 0045a70f ==== 
 * signature: undefined4 * __fastcall FUN_0045a70f(undefined4 * param_1)
 * body: 0045a70f-0045a808
 */

undefined4 * __fastcall FUN_0045a70f(undefined4 *param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00481ccc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0045c2d3(param_1 + 3);
  local_8 = 0;
  FUN_004618b7(param_1 + 0x2a);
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


