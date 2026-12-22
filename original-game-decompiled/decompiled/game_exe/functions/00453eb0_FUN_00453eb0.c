
/* ==== FUN_00453eb0 @ 00453eb0 ==== 
 * signature: undefined4 * __fastcall FUN_00453eb0(undefined4 * param_1)
 * body: 00453eb0-00453f1b
 */

undefined4 * __fastcall FUN_00453eb0(undefined4 *param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047c728;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00454ca0(param_1 + 5);
  local_8 = 0;
  FUN_00454cf0((undefined4 *)((int)param_1 + 0x5a));
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00454f70(param_1 + 0x28);
  *param_1 = 0;
  ExceptionList = local_10;
  return param_1;
}


