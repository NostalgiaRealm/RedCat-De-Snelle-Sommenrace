
/* ==== FUN_00431cd0 @ 00431cd0 ==== 
 * signature: undefined4 __stdcall FUN_00431cd0(HINSTANCE param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00431cd0-00431e31
 */

undefined4 FUN_00431cd0(HINSTANCE param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_004817b0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00431b60(param_1,param_4);
  FUN_004659d0(s__init_main__completed__00496b20);
  FUN_004659d0(s_Calling__start_game__00496b38);
  FUN_0042b110();
  FUN_004668c0(0,0);
  FUN_004668c0(1,0);
  FUN_004668c0(2,0);
  FUN_004659d0(s_Entering_main_loop_00496b50);
  while (DAT_004dcf10 != 0) {
    FUN_004659d0(s_Calling__handle_game__00496b64);
    FUN_0042ade0();
    FUN_004659d0(s_Calling__handle_framecount_timin_00496b7c);
    FUN_0042b760();
    FUN_004659d0(s_Calling__my_handle_win_msg__00496ba0);
    iVar1 = FUN_00431a90();
    if (iVar1 != 0) break;
    iVar1 = FUN_00468be0(0x11);
    if (iVar1 != 0) {
      iVar1 = FUN_00468be0(0x51);
      if (iVar1 != 0) {
        FUN_00465b80(s__s__d_____winmain____Emergency_e_00496bec);
      }
    }
    iVar1 = FUN_00468be0(0x11);
    if (iVar1 != 0) {
      iVar1 = FUN_00468be0(0x79);
      if (iVar1 != 0) {
        FUN_00431e50();
      }
    }
  }
  FUN_004659d0(s_Exiting_main_loop_00496c24);
  FUN_004659d0(s_Calling__exit_main__00496c38);
  FUN_00431c60();
  ExceptionList = local_10;
  return 0;
}


