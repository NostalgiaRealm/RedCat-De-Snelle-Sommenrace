
/* ==== FUN_00419a60 @ 00419a60 ==== 
 * signature: undefined __stdcall FUN_00419a60(void)
 * body: 00419a60-00419b68
 */

void FUN_00419a60(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_004aa630;
  do {
    puVar1[-10] = 0;
    *puVar1 = 1;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x4aa658);
  FUN_004659d0(s_Calling__init_cameras__0048cb4c);
  FUN_0044ad60(10);
  FUN_004659d0(s_Calling__init_player_camera__0048cb64);
  FUN_0041a3c0();
  FUN_004659d0(s_Calling__init_start_camera__0048cb84);
  FUN_00419a20(1);
  FUN_004659d0(s_Calling__init_temp_camera__0048cba4);
  FUN_00419b70(7);
  FUN_004659d0(s_Calling__init_ai_cockpit_camera__0048cbc0);
  FUN_00419c70(8);
  FUN_004659d0(s_Calling__init_topview_camera__0048cbe4);
  FUN_00419d10(3);
  FUN_004659d0(s_Calling__init_tankstation_camera_0048cc04);
  FUN_00419a40(4);
  FUN_004659d0(s_Calling__init_any_camera__0048cc28);
  FUN_00419a00(6);
  FUN_004659d0(s_Calling__add_camera__0048cc44);
  DAT_004aa61c = FUN_0044af10();
  FUN_004659d0(s_Calling__change_active_camera__0048cc5c);
  FUN_00419e90(3);
  FUN_004659d0(s_Exiting__init_game_cameras__0048cc7c);
  return;
}


