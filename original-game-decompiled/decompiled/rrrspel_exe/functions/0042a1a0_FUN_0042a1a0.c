
/* ==== FUN_0042a1a0 @ 0042a1a0 ==== 
 * signature: undefined __stdcall FUN_0042a1a0(void)
 * body: 0042a1a0-0042a6a3
 */

void FUN_0042a1a0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this;
  void *this_00;
  int iVar5;
  undefined4 *puVar6;
  undefined4 auStack_40 [16];
  
  FUN_004659d0(s______Entry_init_game______00494548);
  FUN_004659d0(s_set_game_display_____00494564);
  FUN_00429ef0();
  FUN_004659d0(s_ini_load_all_____0049457c);
  FUN_00427970();
  FUN_004659d0(s_init_3d_library_____00494590);
  FUN_004297b0();
  if (DAT_004dcf48 == 0) {
    DAT_0048a770 = 5;
    DAT_0048a774 = 7;
  }
  else {
    DAT_0048a770 = 10;
    DAT_0048a774 = 0xe;
  }
  FUN_004659d0(s_set_game_render_states_____004945a8);
  FUN_00429d00();
  FUN_004659d0(s_set_game_input_____004945c4);
  FUN_004298f0();
  puVar1 = FUN_004536c0(this_00,auStack_40,10.0,12500.0);
  puVar6 = &DAT_0050d35c;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar5 = (**(code **)(*DAT_0050d41c + 0x68))(DAT_0050d41c,3,&DAT_0050d35c);
  if (iVar5 != 0) {
    FUN_0045e410(iVar5);
    FUN_00465b80(s__s__d_____FOG__error_setting_tra_0048cd8c);
  }
  FUN_004659d0(s_init_game_info___004945d8);
  FUN_0042a190();
  FUN_004659d0(s_init_2d_graphics_____004945ec);
  FUN_00421d40();
  FUN_00422910();
  FUN_004659d0(s_init_color_key_bufferscreen___00494604);
  FUN_0042a140();
  FUN_004659d0(s_init_ascii_fonts___00494624);
  FUN_0041e4e0();
  FUN_004659d0(s_init_moving_sky____00494638);
  FUN_00424af0();
  FUN_004659d0(s_init_game_actions___0049464c);
  FUN_0041c3b0();
  FUN_004659d0(s_InitSndFxEngine___00494664);
  FUN_0042ec40();
  FUN_00415c90(&DAT_004dd2a8,DAT_004dd324,s_CAR_SND_INI_00494678);
  FUN_0041af10();
  FUN_00422910();
  FUN_004659d0(s_init_3d_anim_config_____00494684);
  FUN_004298d0();
  FUN_004659d0(s_check_texture_copy_____004946a0);
  FUN_0042a0c0();
  FUN_004659d0(s_rceng_init_engine_____004946b8);
  FUN_00435de0(&DAT_004e5ee8);
  iVar5 = FUN_00461125();
  FUN_0046114c(iVar5,0,0x1e,0x280,0x168);
  if (DAT_004dcf44 == 0) {
    iVar5 = FUN_004573cf((uint *)(&DAT_004dc346 + DAT_004dcf0c * 0x89));
    iVar2 = FUN_004573cf((uint *)(&DAT_004dc354 + DAT_004dcf0c * 0x89));
    iVar3 = FUN_004573cf((uint *)(&DAT_004dc370 + DAT_004dcf0c * 0x89));
    iVar4 = FUN_004573cf((uint *)(&DAT_004dc362 + DAT_004dcf0c * 0x89));
  }
  else {
    iVar5 = FUN_0045721a((uint *)(&DAT_004dc346 + DAT_004dcf0c * 0x89));
    iVar2 = FUN_0045721a((uint *)(&DAT_004dc354 + DAT_004dcf0c * 0x89));
    iVar3 = FUN_0045721a((uint *)(&DAT_004dc370 + DAT_004dcf0c * 0x89));
    iVar4 = FUN_0045721a((uint *)(&DAT_004dc362 + DAT_004dcf0c * 0x89));
  }
  FUN_00445fb0(0x9c4,iVar5,iVar2,iVar3,iVar4);
  FUN_00422910();
  FUN_004659d0(s_init_track_object_types___004946d0);
  FUN_0042f720();
  FUN_004659d0(s_init_all_triggers___004946ec);
  FUN_00430e30();
  FUN_004659d0(s_clear_car_list_____00494704);
  FUN_00415310();
  FUN_004659d0(s_init_car_shadow_object_____00494718);
  FUN_00414fc0();
  FUN_00423de0();
  FUN_004659d0(s_init_ai_states____00494734);
  FUN_004068d0(0x32);
  FUN_004659d0(s_init_cop_ai_states____00494748);
  FUN_004029d0(0x28);
  FUN_004659d0(s_rceng_load_etappe_____00494760);
  FUN_00446080();
  if (DAT_004dcf20 == 0) {
    DAT_004dcf20 = FUN_004310b0();
  }
  FUN_00446060((uint)(DAT_004dcf40 == 0));
  FUN_004659d0(s_init_3dfont___00494778);
  FUN_0041d8e0();
  FUN_004659d0(s_init_3d_paths___00494788);
  FUN_00433ce0();
  FUN_004659d0(s_init_particle_emitters___0049479c);
  FUN_00432500();
  FUN_004659d0(s_init_object_lights___004947b8);
  FUN_00421280();
  if (DAT_004dcf3c != 0) {
    FUN_004659d0(s_init_radar___004947d0);
    FUN_00423570();
  }
  FUN_004659d0(s_init_sparks___004947e0);
  FUN_00425640();
  FUN_004659d0(s_init_clouds___004947f0);
  FUN_00426300();
  FUN_004659d0(s_init_finish_flag___00494800);
  FUN_00420ea0();
  FUN_004659d0(s_init_skidmarks___00494814);
  FUN_004245e0();
  FUN_00422910();
  FUN_004659d0(s_init_bkg____00494828);
  FUN_0041ea00();
  FUN_004659d0(s_init_game_cars_____00494838);
  FUN_00414d50();
  FUN_004659d0(s_init_etappe_timer___0049484c);
  FUN_0042a020();
  FUN_00422910();
  FUN_004659d0(s_init_game_cameras_____00494864);
  FUN_00419a60();
  FUN_004659d0(s_init_all_config_textures_0049487c);
  FUN_00431850();
  iVar2 = DAT_004dcf0c + 1;
  iVar5 = DAT_004dd36c;
  this = (void *)FUN_004387a0();
  FUN_00438d90(this,iVar5,iVar2);
  return;
}


