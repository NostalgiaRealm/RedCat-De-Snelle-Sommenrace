
/* ==== FUN_00428a80 @ 00428a80 ==== 
 * signature: undefined __stdcall FUN_00428a80(void)
 * body: 00428a80-00428c39
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00428a80(void)

{
  uint uVar1;
  CHAR local_420 [32];
  CHAR local_400 [1024];
  
  FUN_00461040(s_Entry_write_player_info_0048ce78);
  FUN_00464330(s_GAME_INI_0048ce94);
  FUN_00464440(s_PLAYER_0048ceac,s_finished_0048cea0,DAT_004d5c14);
  if (DAT_004d5c14 != 0) {
    uVar1 = FUN_0042de90();
    FUN_00464440(s_PLAYER_0048cebc,s_money_0048ceb4,uVar1);
    uVar1 = FUN_0042dfd0();
    FUN_00464440(s_PLAYER_0048cecc,s_damage_0048cec4,uVar1);
    FUN_00464440(s_PLAYER_0048cee0,s_tracktime_0048ced4,DAT_004d5c1c);
    FUN_00464440(s_PLAYER_0048cef4,s_position_0048cee8,DAT_004d5c20);
    FUN_0046d850(local_420,s_DAMAGE_MESH_0048cefc);
    FUN_0046d850(local_400,s__d__d__d__d__d__d__d__d_0048cf08);
    FUN_00464400(s_PLAYER_0048cf20,local_420,local_400);
    FUN_0046d850(local_420,s_DAMAGE_VALUE_0048cf28);
    FUN_0046d850(local_400,s__f__f__f__f__f__f__f__f_0048cf38);
    FUN_00464400(s_PLAYER_0048cf50,local_420,local_400);
  }
  return;
}


