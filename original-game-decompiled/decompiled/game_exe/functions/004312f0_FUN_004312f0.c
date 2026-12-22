
/* ==== FUN_004312f0 @ 004312f0 ==== 
 * signature: undefined4 __stdcall FUN_004312f0(HINSTANCE param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004312f0-0043142d
 */

undefined4 FUN_004312f0(HINSTANCE param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_0047c390;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00431180(param_1,param_4);
  FUN_00461040(s__init_main__completed__0048fa38);
  FUN_00461040(s_Calling__start_game__0048fa50);
  FUN_0042aa80();
  FUN_00461040(s_Entering_main_loop_0048fa68);
  while (DAT_004d57d8 != 0) {
    FUN_00461040(s_Calling__handle_game__0048fa7c);
    FUN_0042a760();
    FUN_00461040(s_Calling__handle_framecount_timin_0048fa94);
    FUN_0042b0a0();
    FUN_00461040(s_Calling__my_handle_win_msg__0048fab8);
    iVar1 = FUN_004310b0();
    if (iVar1 != 0) break;
    iVar1 = FUN_00464250(0x11);
    if (iVar1 != 0) {
      iVar1 = FUN_00464250(0x51);
      if (iVar1 != 0) {
        FUN_004611f0(s__s__d_____winmain____Emergency_e_0048fb04);
      }
    }
    iVar1 = FUN_00464250(0x11);
    if (iVar1 != 0) {
      iVar1 = FUN_00464250(0x79);
      if (iVar1 != 0) {
        FUN_00431450();
      }
    }
  }
  FUN_00461040(s_Exiting_main_loop_0048fb3c);
  FUN_00461040(s_Calling__exit_main__0048fb50);
  FUN_00431280();
  ExceptionList = local_10;
  return 0;
}


