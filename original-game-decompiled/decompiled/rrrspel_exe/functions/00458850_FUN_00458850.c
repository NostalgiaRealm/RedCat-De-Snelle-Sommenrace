
/* ==== FUN_00458850 @ 00458850 ==== 
 * signature: undefined4 * __fastcall FUN_00458850(undefined4 * param_1)
 * body: 00458850-004588bb
 */

undefined4 * __fastcall FUN_00458850(undefined4 *param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00481c88;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004596c0(param_1 + 5);
  local_8 = 0;
  FUN_004598b0((undefined4 *)((int)param_1 + 0x5a));
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00459920(param_1 + 0x28);
  *param_1 = 0;
  ExceptionList = local_10;
  return param_1;
}


