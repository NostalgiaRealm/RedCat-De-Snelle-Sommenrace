
/* ==== FUN_0042ade0 @ 0042ade0 ==== 
 * signature: undefined __stdcall FUN_0042ade0(void)
 * body: 0042ade0-0042af70
 */

void FUN_0042ade0(void)

{
  int iVar1;
  
  FUN_004659d0(s_handle_game___00494a78);
  FUN_004659d0(s_calling__>_gt_update_timer___00494a88);
  FUN_00445d20((int *)&DAT_004e60c0);
  FUN_004659d0(s_calling__>_rceng_handle_objects__00494aa8);
  FUN_004449b0(*(int *)(DAT_004dd320 * 0xb0 + 0x18 + DAT_004e6030),(float)(DAT_004dcf24 * 2));
  FUN_004659d0(s_calling__>_ai_check_cars_outside_00494acc);
  FUN_0040e240(DAT_004dd320);
  FUN_004659d0(s_calling__>_handle_game_cameras___00494b00);
  FUN_0041a0b0();
  FUN_0042ee60();
  FUN_0042bf80();
  FUN_00424470(DAT_004dd320,DAT_004a9884);
  FUN_004659d0(s_calling__>_render_game___00494b24);
  FUN_0042b300();
  FUN_004659d0(s_calling__>_check_game_keys___00494b40);
  FUN_0042b140();
  FUN_004345f0();
  FUN_004345b0();
  FUN_004659d0(s_calling__>_handle_game_actions___00494b60);
  FUN_0041c590();
  FUN_004659d0(s_calling__>_check_player_time___00494b84);
  FUN_0042ab20();
  FUN_004659d0(s_calling__>_check_player_damage___00494ba4);
  FUN_0042abb0();
  if (DAT_004dcfa8 == 0) {
    FUN_004037e0();
    FUN_0040a140();
  }
  if (DAT_004dcf94 == 0) {
    FUN_004659d0(s_calling__>_draw_2d_display___00494bc8);
    thunk_FUN_004207f0();
  }
  iVar1 = FUN_004387a0();
  FUN_00438a60(iVar1);
  FUN_004659d0(s_calling__>_update_game_screen___00494be8);
  FUN_0042b520();
  FUN_0042ad90();
  if (DAT_004dcf4c != 0) {
    FUN_0042acd0();
    DAT_004dcf4c = 0;
  }
  DAT_004dcf50 = DAT_004dcf50 + 1;
  FUN_004659d0(s_end_of_handle_game___00494c0c);
  return;
}


