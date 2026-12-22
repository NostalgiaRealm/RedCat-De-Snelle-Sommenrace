
/* ==== FUN_0041a320 @ 0041a320 ==== 
 * signature: undefined __stdcall FUN_0041a320(void)
 * body: 0041a320-0041a3fe
 */

void FUN_0041a320(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_004cd168;
  do {
    puVar1[-10] = 0;
    *puVar1 = 1;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x4cd190);
  FUN_00483530((byte *)s_Calling__init_cameras__004aa6e4);
  FUN_0046c7a0(10);
  FUN_00483530((byte *)s_Calling__init_player_camera__004aa6fc);
  FUN_0041abf0();
  FUN_00483530((byte *)s_Calling__init_start_camera__004aa71c);
  FUN_0041a2e0(1);
  FUN_00483530((byte *)s_Calling__init_temp_camera__004aa73c);
  FUN_0041a400(8);
  FUN_00483530((byte *)s_Calling__init_ai_cockpit_camera__004aa758);
  FUN_0041a500(9);
  FUN_00483530((byte *)s_Calling__init_topview_camera__004aa77c);
  FUN_0041a5a0(3);
  FUN_00483530((byte *)s_Calling__init_tankstation_camera_004aa79c);
  FUN_0041a300(4);
  FUN_00483530((byte *)s_Calling__init_any_camera__004aa7c0);
  FUN_0041a2a0(6);
  FUN_0041a2c0(7);
  FUN_00483530((byte *)s_Calling__add_camera__004aa7dc);
  DAT_004cd154 = FUN_0046c950();
  FUN_00483530((byte *)s_Calling__change_active_camera__004aa7f4);
  FUN_0041a710(0);
  FUN_00483530((byte *)s_Exiting__init_game_cameras__004aa814);
  return;
}


