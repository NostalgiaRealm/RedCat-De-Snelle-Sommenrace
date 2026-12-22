
/* ==== FUN_00429b90 @ 00429b90 ==== 
 * signature: undefined __stdcall FUN_00429b90(void)
 * body: 00429b90-0042a053
 */

void FUN_00429b90(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this;
  int iVar5;
  undefined4 *puVar6;
  undefined4 auStack_40 [16];
  
  FUN_00461040(s______Entry_init_game______0048d460);
  FUN_00461040(s_set_game_display_____0048d47c);
  FUN_004298e0();
  FUN_00461040(s_ini_load_all_____0048d494);
  FUN_004273b0();
  FUN_00461040(s_init_3d_library_____0048d4a8);
  FUN_004291a0();
  if (DAT_004d5810 == 0) {
    DAT_004836e0 = 5;
    DAT_004836e4 = 7;
  }
  else {
    DAT_004836e0 = 10;
    DAT_004836e4 = 0xe;
  }
  FUN_00461040(s_set_game_render_states_____0048d4c0);
  FUN_004296f0();
  FUN_00461040(s_set_game_input_____0048d4dc);
  FUN_004292e0();
  puVar1 = FUN_0044ef10(this,auStack_40,10.0,12500.0);
  puVar6 = &DAT_005059e4;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar5 = (**(code **)(*DAT_00505aa4 + 0x68))(DAT_00505aa4,3,&DAT_005059e4);
  if (iVar5 != 0) {
    FUN_004599b0(iVar5);
    FUN_004611f0(s__s__d_____FOG__error_setting_tra_00485cbc);
  }
  FUN_00461040(s_init_game_info___0048d4f0);
  FUN_00429b80();
  FUN_00461040(s_init_2d_graphics_____0048d504);
  FUN_00421820();
  FUN_004223f0();
  FUN_00461040(s_init_color_key_bufferscreen___0048d51c);
  FUN_00429b30();
  FUN_00461040(s_init_ascii_fonts___0048d53c);
  FUN_0041dff0();
  FUN_00461040(s_init_moving_sky____0048d550);
  FUN_00424560();
  FUN_00461040(s_init_game_actions___0048d564);
  FUN_0041bec0();
  FUN_00461040(s_InitSndFxEngine___0048d57c);
  FUN_0042e420();
  FUN_00415810(&DAT_004d5b70,DAT_004d5bec,s_CAR_SND_INI_0048d590);
  FUN_0041aa20();
  FUN_004223f0();
  FUN_00461040(s_init_3d_anim_config_____0048d59c);
  FUN_004292c0();
  FUN_00461040(s_check_texture_copy_____0048d5b8);
  FUN_00429ab0();
  FUN_00461040(s_rceng_init_engine_____0048d5d0);
  if (DAT_004d580c == 0) {
    iVar5 = FUN_00452a4b((uint *)(&DAT_004d4c0e + DAT_004d57d4 * 0x89));
    iVar2 = FUN_00452a4b((uint *)(&DAT_004d4c1c + DAT_004d57d4 * 0x89));
    iVar3 = FUN_00452a4b((uint *)(&DAT_004d4c38 + DAT_004d57d4 * 0x89));
    iVar4 = FUN_00452a4b((uint *)(&DAT_004d4c2a + DAT_004d57d4 * 0x89));
  }
  else {
    iVar5 = FUN_00452969((uint *)(&DAT_004d4c0e + DAT_004d57d4 * 0x89));
    iVar2 = FUN_00452969((uint *)(&DAT_004d4c1c + DAT_004d57d4 * 0x89));
    iVar3 = FUN_00452969((uint *)(&DAT_004d4c38 + DAT_004d57d4 * 0x89));
    iVar4 = FUN_00452969((uint *)(&DAT_004d4c2a + DAT_004d57d4 * 0x89));
  }
  FUN_00442320(0x9c4,iVar5,iVar2,iVar3,iVar4);
  FUN_004223f0();
  FUN_00461040(s_init_track_object_types___0048d5e8);
  FUN_0042eef0();
  FUN_00461040(s_init_all_triggers___0048d604);
  FUN_00430500();
  FUN_00461040(s_clear_car_list_____0048d61c);
  FUN_00414ff0();
  FUN_00461040(s_init_car_shadow_object_____0048d630);
  FUN_00414ca0();
  FUN_00423880();
  FUN_00461040(s_init_ai_states____0048d64c);
  FUN_00406810(0x32);
  FUN_00461040(s_init_cop_ai_states____0048d660);
  FUN_00402950(0x28);
  FUN_00461040(s_rceng_load_etappe_____0048d678);
  FUN_004423f0();
  if (DAT_004d57e8 == 0) {
    DAT_004d57e8 = FUN_00430770();
  }
  FUN_004423d0((uint)(DAT_004d5808 == 0));
  FUN_00461040(s_init_3dfont___0048d690);
  FUN_0041d3f0();
  FUN_00461040(s_init_3d_paths___0048d6a0);
  FUN_004332e0();
  FUN_00461040(s_init_particle_emitters___0048d6b4);
  FUN_00431b00();
  FUN_00461040(s_init_object_lights___0048d6d0);
  FUN_00420d60();
  if (DAT_004d5804 != 0) {
    FUN_00461040(s_init_radar___0048d6e8);
    FUN_00423050();
  }
  FUN_00461040(s_init_sparks___0048d6f8);
  FUN_004250b0();
  FUN_00461040(s_init_clouds___0048d708);
  FUN_00425d70();
  FUN_00461040(s_init_finish_flag___0048d718);
  FUN_00420970();
  FUN_00461040(s_init_skidmarks___0048d72c);
  FUN_00424080();
  FUN_004223f0();
  FUN_00461040(s_init_bkg____0048d740);
  FUN_0041e510();
  FUN_00461040(s_init_game_cars_____0048d750);
  FUN_00414a20();
  FUN_00461040(s_init_etappe_timer___0048d764);
  FUN_00429a10();
  FUN_004223f0();
  FUN_00461040(s_init_game_cameras_____0048d77c);
  FUN_00419380();
  FUN_00461040(s_init_all_config_textures_0048d794);
  FUN_00430ea0();
  return;
}


