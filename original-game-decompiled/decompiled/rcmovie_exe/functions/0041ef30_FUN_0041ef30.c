
/* ==== FUN_0041ef30 @ 0041ef30 ==== 
 * signature: undefined4 * __fastcall FUN_0041ef30(undefined4 * param_1)
 * body: 0041ef30-0041ef7a
 */

undefined4 * __fastcall FUN_0041ef30(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00427e78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0041e880(param_1);
  local_4 = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  FUN_0041f1a0((undefined4 *)((int)param_1 + 0x36));
  *param_1 = &PTR_FUN_00429f48;
  ExceptionList = local_c;
  return param_1;
}


