
/* ==== FUN_0043a900 @ 0043a900 ==== 
 * signature: undefined4 __stdcall FUN_0043a900(HINSTANCE param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0043a900-0043aa6f
 */

undefined4 FUN_0043a900(HINSTANCE param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_0049d950;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_0043a650(param_1,param_4);
  FUN_00483530((byte *)s__init_main__completed__004b5e64);
  FUN_00483530((byte *)s_Calling__start_game__004b5e7c);
  FUN_0042c600();
  FUN_00483530((byte *)s_Entering_main_loop_004b5f18);
  DVar2 = GetTickCount();
  while (DAT_00500192 != 0) {
    do {
      DVar3 = GetTickCount();
    } while (DVar3 - DVar2 < 0x19);
    DVar2 = GetTickCount();
    FUN_00483530((byte *)s_Calling__handle_game__004b5f2c);
    FUN_0042c2e0();
    pcVar4 = FUN_00456340();
    FUN_00456430(pcVar4);
    FUN_00483530((byte *)s_Calling__handle_framecount_timin_004b5f44);
    FUN_0042cc30();
    FUN_00483530((byte *)s_Calling__my_handle_win_msg__004b5f68);
    iVar5 = FUN_0043a510();
    if (iVar5 != 0) break;
    iVar5 = FUN_00486eb0(0x11);
    if (iVar5 != 0) {
      iVar5 = FUN_00486eb0(0x51);
      if (iVar5 != 0) {
        FUN_00483730((byte *)s__s__d_____winmain____Emergency_e_004b5fb4);
      }
    }
    iVar5 = FUN_00486eb0(8);
    if (iVar5 != 0) {
      FUN_0043aa90();
    }
  }
  FUN_00483530((byte *)s_Exiting_main_loop_004b5fec);
  FUN_00483530((byte *)s_Calling__exit_main__004b6000);
  FUN_0043a7b0();
  local_8 = 0xffffffff;
  piVar6 = (int *)FUN_0045ae90();
  FUN_0045af80(piVar6);
  bVar1 = FUN_0043a810();
  if (bVar1) {
    FUN_0043a840();
  }
  ExceptionList = local_10;
  return 0;
}


