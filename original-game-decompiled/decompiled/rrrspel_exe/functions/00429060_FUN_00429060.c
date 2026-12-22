
/* ==== FUN_00429060 @ 00429060 ==== 
 * signature: undefined __stdcall FUN_00429060(void)
 * body: 00429060-00429219
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429060(void)

{
  uint uVar1;
  CHAR local_420 [32];
  CHAR local_400 [1024];
  
  FUN_004659d0(s_Entry_write_player_info_00493f5c);
  FUN_00468cc0(s_GAME_INI_00493f78);
  FUN_00468dd0(s_PLAYER_00493f90,s_finished_00493f84,DAT_004dd34c);
  if (DAT_004dd34c != 0) {
    uVar1 = FUN_0042e650();
    FUN_00468dd0(s_PLAYER_00493fa0,s_money_00493f98,uVar1);
    uVar1 = FUN_0042e790();
    FUN_00468dd0(s_PLAYER_00493fb0,s_damage_00493fa8,uVar1);
    FUN_00468dd0(s_PLAYER_00493fc4,s_tracktime_00493fb8,DAT_004dd354);
    FUN_00468dd0(s_PLAYER_00493fd8,s_position_00493fcc,DAT_004dd358);
    FUN_004721c0(local_420,s_DAMAGE_MESH_00493fe0);
    FUN_004721c0(local_400,s__d__d__d__d__d__d__d__d_00493fec);
    FUN_00468d90(s_PLAYER_00494004,local_420,local_400);
    FUN_004721c0(local_420,s_DAMAGE_VALUE_0049400c);
    FUN_004721c0(local_400,s__f__f__f__f__f__f__f__f_0049401c);
    FUN_00468d90(s_PLAYER_00494034,local_420,local_400);
  }
  return;
}


