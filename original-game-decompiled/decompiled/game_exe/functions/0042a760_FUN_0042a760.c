
/* ==== FUN_0042a760 @ 0042a760 ==== 
 * signature: undefined __stdcall FUN_0042a760(void)
 * body: 0042a760-0042a8e4
 */

void FUN_0042a760(void)

{
  FUN_00461040(s_handle_game___0048d990);
  FUN_00461040(s_calling__>_gt_update_timer___0048d9a0);
  FUN_00442090((int *)&DAT_004de758);
  FUN_00461040(s_calling__>_rceng_handle_objects__0048d9c0);
  FUN_00440db0(*(int *)(DAT_004d5be8 * 0xb0 + 0x18 + DAT_004de6c8),(float)(DAT_004d57ec * 2));
  FUN_00461040(s_calling__>_ai_check_cars_outside_0048d9e4);
  FUN_0040e0e0(DAT_004d5be8);
  FUN_00461040(s_calling__>_handle_game_cameras___0048da18);
  FUN_004199d0();
  FUN_0042e640();
  FUN_0042b7b0();
  FUN_00423f10(DAT_004d5be8,DAT_004a2144);
  FUN_00461040(s_calling__>_render_game___0048da3c);
  FUN_0042ac70();
  FUN_00461040(s_calling__>_check_game_keys___0048da58);
  FUN_0042aab0();
  FUN_00433bf0();
  FUN_00433bb0();
  FUN_00461040(s_calling__>_handle_game_actions___0048da78);
  FUN_0041c0a0();
  FUN_00461040(s_calling__>_check_player_time___0048da9c);
  FUN_0042a4a0();
  FUN_00461040(s_calling__>_check_player_damage___0048dabc);
  FUN_0042a530();
  if (DAT_004d5870 == 0) {
    FUN_00403760();
    FUN_0040a070();
  }
  if (DAT_004d585c == 0) {
    FUN_00461040(s_calling__>_draw_2d_display___0048dae0);
    thunk_FUN_004202f0();
  }
  FUN_00461040(s_calling__>_update_game_screen___0048db00);
  FUN_0042ae90();
  FUN_0042a710();
  if (DAT_004d5814 != 0) {
    FUN_0042a650();
    DAT_004d5814 = 0;
  }
  DAT_004d5818 = DAT_004d5818 + 1;
  FUN_00461040(s_end_of_handle_game___0048db24);
  return;
}


