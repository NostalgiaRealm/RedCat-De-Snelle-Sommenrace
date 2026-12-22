
/* ==== FUN_00431b60 @ 00431b60 ==== 
 * signature: undefined __cdecl FUN_00431b60(HINSTANCE param_1, int param_2)
 * body: 00431b60-00431c5b
 */

void __cdecl FUN_00431b60(HINSTANCE param_1,int param_2)

{
  int iVar1;
  
  FUN_00426f60(s_raser_ini_004969b0);
  iVar1 = FUN_00426ae0();
  FUN_004659b0(0,(uint)(iVar1 != 0));
  FUN_00432360();
  FUN_00427940();
  FUN_00427d20();
  FUN_004659d0(s_Initing_2d_skelet_004969bc);
  FUN_004272a0(param_1,param_2);
  iVar1 = FUN_00426b60();
  if (iVar1 == 1) {
    iVar1 = 1;
  }
  else {
    if (iVar1 != 2) {
      FUN_00465b80(s__s__d_____init_main____Illegal_r_004969fc);
      goto LAB_00431bf8;
    }
    iVar1 = 2;
  }
  FUN_004609a2(iVar1,10,10,0x1000);
LAB_00431bf8:
  FUN_00422820();
  FUN_004659d0(s_Initing_game_00496a2c);
  FUN_0042a1a0();
  FUN_004659d0(s_Initing_game_timer__00496a3c);
  FUN_00445c00((int *)&DAT_004e60c0);
  FUN_004659d0(s_Calling__handle_progress_bar__00496a54);
  FUN_00422910();
  FUN_004659d0(s_Calling__end_progress_bar__00496a74);
  FUN_00422850();
  FUN_004659d0(s_Calling__start_framecount_timing_00496a90);
  FUN_0042b740();
  return;
}


