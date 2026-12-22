
/* ==== FUN_00419380 @ 00419380 ==== 
 * signature: undefined __stdcall FUN_00419380(void)
 * body: 00419380-00419489
 */

void FUN_00419380(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_004a2ef8;
  do {
    puVar1[-10] = 0;
    *puVar1 = 1;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x4a2f20);
  FUN_00461040(s_Calling__init_cameras__00485a7c);
  FUN_00446700(10);
  FUN_00461040(s_Calling__init_player_camera__00485a94);
  FUN_00419d10();
  FUN_00461040(s_Calling__init_start_camera__00485ab4);
  FUN_00419340(1);
  FUN_00461040(s_Calling__init_temp_camera__00485ad4);
  FUN_00419490(7);
  FUN_00461040(s_Calling__init_ai_cockpit_camera__00485af0);
  FUN_00419590(8);
  FUN_00461040(s_Calling__init_topview_camera__00485b14);
  FUN_00419630(3);
  FUN_00461040(s_Calling__init_tankstation_camera_00485b34);
  FUN_00419360(4);
  FUN_00461040(s_Calling__init_any_camera__00485b58);
  FUN_00419320(6);
  FUN_00461040(s_Calling__add_camera__00485b74);
  DAT_004a2ee4 = FUN_004468b0();
  FUN_00461040(s_Calling__change_active_camera__00485b8c);
  FUN_004197b0(0);
  FUN_00461040(s_Exiting__init_game_cameras__00485bac);
  return;
}


