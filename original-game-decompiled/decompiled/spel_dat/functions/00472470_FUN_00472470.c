
/* ==== FUN_00472470 @ 00472470 ==== 
 * signature: undefined __fastcall FUN_00472470(undefined4 * param_1)
 * body: 00472470-0047250c
 */

void __fastcall FUN_00472470(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_0049ecfc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004a0714;
  local_4 = 2;
  FUN_00483530((byte *)s_____Exitting_CSndEngine______004c26b8);
  FUN_004725a0((int)param_1);
  DAT_005304e0 = DAT_005304e0 + -1;
  FUN_00483530((byte *)s_____CSndEngine_Exit_done_____004c2698);
  local_4._0_1_ = 1;
  FUN_0048ff6e(param_1 + 8,0x10,0x20,FUN_0040b1d0);
  local_4 = (uint)local_4._1_3_ << 8;
  thunk_FUN_00472eb0(param_1 + 5);
  local_4 = 0xffffffff;
  thunk_FUN_00471f80(param_1 + 1);
  ExceptionList = local_c;
  return;
}


