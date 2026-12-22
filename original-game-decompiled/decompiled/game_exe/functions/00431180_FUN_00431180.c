
/* ==== FUN_00431180 @ 00431180 ==== 
 * signature: undefined __cdecl FUN_00431180(HINSTANCE param_1, int param_2)
 * body: 00431180-0043127b
 */

void __cdecl FUN_00431180(HINSTANCE param_1,int param_2)

{
  int iVar1;
  
  FUN_004269d0(s_raser_ini_0048f8c8);
  iVar1 = FUN_00426550();
  FUN_00461020(0,(uint)(iVar1 != 0));
  FUN_00431960();
  FUN_00427380();
  FUN_00427760();
  FUN_00461040(s_Initing_2d_skelet_0048f8d4);
  FUN_00426d10(param_1,param_2);
  iVar1 = FUN_004265d0();
  if (iVar1 == 1) {
    iVar1 = 1;
  }
  else {
    if (iVar1 != 2) {
      FUN_004611f0(s__s__d_____init_main____Illegal_r_0048f914);
      goto LAB_00431218;
    }
    iVar1 = 2;
  }
  FUN_0045c022(iVar1,10,10,0x1000);
LAB_00431218:
  FUN_00422300();
  FUN_00461040(s_Initing_game_0048f944);
  FUN_00429b90();
  FUN_00461040(s_Initing_game_timer__0048f954);
  FUN_00441f70((int *)&DAT_004de758);
  FUN_00461040(s_Calling__handle_progress_bar__0048f96c);
  FUN_004223f0();
  FUN_00461040(s_Calling__end_progress_bar__0048f98c);
  FUN_00422330();
  FUN_00461040(s_Calling__start_framecount_timing_0048f9a8);
  FUN_0042b080();
  return;
}


