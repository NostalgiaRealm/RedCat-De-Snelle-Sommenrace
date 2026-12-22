
/* ==== FUN_0043a650 @ 0043a650 ==== 
 * signature: undefined __cdecl FUN_0043a650(HINSTANCE param_1, int param_2)
 * body: 0043a650-0043a7ab
 */

void __cdecl FUN_0043a650(HINSTANCE param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  char *pcVar5;
  
  FUN_00427540(s_raser_ini_004b5bb4);
  pcVar5 = s_RASER_INI_004b5bc0;
  FUN_00485460(s_RASER_INI_004b5bc0);
  FUN_00485570(s_PROGRAM_004b5bd4,s_RESTART_004b5bcc,(LPCSTR)0x0,(uint)pcVar5);
  pcVar5 = FUN_00456340();
  iVar1 = FUN_00456430(pcVar5);
  if (iVar1 == 1) {
    puVar2 = FUN_00456340();
    FUN_004565e0(puVar2);
    FUN_00483530((byte *)s__s__d____Recovering_to_safe_scre_004b5c08);
  }
  puVar3 = (undefined4 *)FUN_0045ae90();
  FUN_0045aee0(puVar3);
  pvVar4 = (void *)FUN_00458130();
  FUN_00459280(pvVar4);
  FUN_0043a630();
  iVar1 = FUN_00427130();
  FUN_00483510(0,(uint)(iVar1 != 0));
  FUN_0043b0c0();
  FUN_00427f30();
  FUN_004283f0();
  FUN_00483530((byte *)s_Initing_2d_skelet_004b5c34);
  FUN_00427830(param_1,param_2);
  iVar1 = FUN_004271b0();
  if (iVar1 == 1) {
    iVar1 = 1;
  }
  else {
    if (iVar1 != 2) {
      FUN_00483730((byte *)s__s__d_____init_main____Illegal_r_004b5c74);
      goto LAB_0043a751;
    }
    iVar1 = 2;
  }
  FUN_0047fc90(iVar1,10,10,0x1000);
LAB_0043a751:
  FUN_00423030();
  FUN_00483530((byte *)s_Initing_game_004b5ca4);
  FUN_0042a6b0();
  FUN_00483530((byte *)s_Initing_game_timer__004b5cb4);
  FUN_004648d0((int *)&DAT_00509578);
  FUN_00483530((byte *)s_Calling__handle_progress_bar__004b5ccc);
  FUN_00423130();
  FUN_00483530((byte *)s_Calling__end_progress_bar__004b5cec);
  FUN_00423060();
  FUN_00483530((byte *)s_Calling__start_framecount_timing_004b5d08);
  FUN_0042cc10();
  return;
}


