
/* ==== FUN_0042a6b0 @ 0042a6b0 ==== 
 * signature: undefined __stdcall FUN_0042a6b0(void)
 * body: 0042a6b0-0042acdd
 */

void FUN_0042a6b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *unaff_EBP;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  undefined4 local_80 [16];
  float local_40 [16];
  
  FUN_00483530((byte *)s______Entry_init_game______004b2880);
  FUN_00483530((byte *)s_set_game_display_____004b289c);
  FUN_0042a1c0();
  FUN_00483530((byte *)s_ini_load_all_____004b28b4);
  FUN_00427f50();
  FUN_00483530((byte *)s_init_3d_library_____004b28c8);
  FUN_00429de0();
  if (DAT_005001ca == 0) {
    DAT_004a8370 = 5;
    DAT_004a8374 = 7;
  }
  else {
    DAT_004a8370 = 10;
    DAT_004a8374 = 0xe;
  }
  FUN_00483530((byte *)s_set_game_render_states_____004b28e0);
  FUN_00429fe0();
  FUN_00483530((byte *)s_set_game_input_____004b28fc);
  FUN_00429f00();
  puVar1 = (undefined4 *)FUN_00475720(local_40,10.0,12500.0,1.4137167);
  puVar9 = local_80;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar9 = puVar9 + 1;
  }
  puVar1 = local_80;
  puVar9 = &DAT_00530a0c;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar9 = puVar9 + 1;
  }
  uVar12 = 3;
  piVar11 = DAT_00530acc;
  iVar6 = (**(code **)(*DAT_00530acc + 0x68))(DAT_00530acc,3,&DAT_00530a0c);
  if (iVar6 != 0) {
    FUN_0047e280(iVar6);
    FUN_00483730((byte *)s__s__d_____FOG__error_setting_tra_004aa924);
  }
  FUN_00483530((byte *)s_init_game_info___004b2910);
  FUN_0042a3e0();
  FUN_00483530((byte *)s_init_2d_graphics_____004b2924);
  FUN_00422560();
  FUN_00483530((byte *)s_init_3d_anim_config_____004b293c);
  FUN_00429ee0();
  FUN_00441e90(&DAT_00508f70);
  FUN_00445270(&DAT_00508f90);
  FUN_004106f0();
  FUN_00423130();
  FUN_00483530((byte *)s_init_color_key_bufferscreen___004b2958);
  FUN_0042a390();
  FUN_00483530((byte *)s_init_ascii_fonts___004b2978);
  FUN_0041f430();
  FUN_00483530((byte *)s_init_moving_sky____004b298c);
  FUN_00425100();
  FUN_00483530((byte *)s_init_game_actions___004b29a0);
  FUN_0041d440();
  FUN_00483530((byte *)s_InitSndFxEngine___004b29b8);
  FUN_00436550();
  FUN_00417520(&DAT_00500530,DAT_005005b4,s_CAR_SND_INI_004b29cc);
  FUN_00423130();
  FUN_00441a40(&DAT_00508b60,s_anmtypes_ini_004b29d8);
  FUN_00483530((byte *)s_check_texture_copy_____004b29e8);
  FUN_0042a380();
  FUN_00483530((byte *)s_rceng_init_engine_____004b2a00);
  if (DAT_005001c6 == 0) {
    pcVar7 = &DAT_004fef2e + DAT_0050018e * 0x8f;
    iVar6 = FUN_00477660(pcVar7,unaff_EBP);
    pcVar8 = &DAT_004fef3c + DAT_0050018e * 0x8f;
    iVar2 = FUN_00477660(pcVar8,pcVar7);
    pcVar7 = &DAT_004fef58 + DAT_0050018e * 0x8f;
    iVar3 = FUN_00477660(pcVar7,pcVar8);
    iVar4 = FUN_00477660(&DAT_004fef4a + DAT_0050018e * 0x8f,pcVar7);
  }
  else {
    pcVar7 = &DAT_004fef2e + DAT_0050018e * 0x8f;
    iVar6 = FUN_00476fa0(pcVar7,unaff_EBP);
    pcVar8 = &DAT_004fef3c + DAT_0050018e * 0x8f;
    iVar2 = FUN_00476fa0(pcVar8,pcVar7);
    pcVar7 = &DAT_004fef58 + DAT_0050018e * 0x8f;
    iVar3 = FUN_00476fa0(pcVar7,pcVar8);
    iVar4 = FUN_00476fa0(&DAT_004fef4a + DAT_0050018e * 0x8f,pcVar7);
  }
  FUN_0042a3f0();
  FUN_00467a00(0x9c4,iVar6,iVar2,iVar3,iVar4);
  FUN_00423130();
  FUN_00483530((byte *)s_init_track_object_types___004b2a18);
  FUN_00437390();
  FUN_00483530((byte *)s_init_all_triggers___004b2a34);
  FUN_00439770();
  FUN_00483530((byte *)s_clear_car_list_____004b2a4c);
  FUN_00415b80();
  FUN_00483530((byte *)s_init_car_shadow_object_____004b2a60);
  FUN_00415820();
  FUN_004246d0();
  FUN_00483530((byte *)s_init_ai_states____004b2a7c);
  FUN_004030c0(0x32);
  FUN_00483530((byte *)s_init_cop_ai_states____004b2a90);
  FUN_00483530((byte *)s_rceng_load_etappe_____004b2aa8);
  FUN_00467ad0();
  if (DAT_005001a2 == 0) {
    DAT_005001a2 = FUN_00439ab0();
  }
  FUN_00415380();
  FUN_0042ace0();
  FUN_00467ab0((uint)(DAT_005001c2 == 0));
  FUN_00483530((byte *)s_init_3d_paths___004b2ac0);
  FUN_0043cdd0();
  FUN_00483530((byte *)s_init_particle_emitters___004b2ad4);
  FUN_0043b260();
  FUN_00483530((byte *)s_init_sparks___004b2af0);
  FUN_00425c70();
  FUN_00483530((byte *)s_init_clouds___004b2b00);
  FUN_004268d0();
  FUN_00483530((byte *)s_init_finish_flag___004b2b10);
  FUN_00421860();
  FUN_00483530((byte *)s_init_skidmarks___004b2b24);
  FUN_00424ea0();
  FUN_00423130();
  FUN_00483530((byte *)s_init_bkg____004b2b38);
  FUN_0041f930();
  FUN_00483530((byte *)s_init_game_cars_____004b2b48);
  iVar6 = 0;
  do {
    iVar2 = FUN_00442610(&DAT_00508f70,iVar6);
    FUN_00444df0(iVar2);
    FUN_00483530((byte *)s__s__d_____d_contestant_has_004b2b8c);
    iVar2 = FUN_00442610(&DAT_00508f70,iVar6);
    iVar2 = FUN_00444df0(iVar2);
    iVar2 = FUN_00410900(iVar2);
    FUN_00483530((byte *)s_ai_id__d_004b2ba8);
    pvVar5 = (void *)FUN_00442610(&DAT_00508f70,iVar6);
    FUN_00444de0(pvVar5,iVar2);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  FUN_00483530((byte *)s_init_etappe_timer___004b2bb4);
  FUN_0042a2f0();
  FUN_00423130();
  FUN_00483530((byte *)s_init_game_cameras_____004b2bcc);
  FUN_0041a320();
  FUN_00483530((byte *)s_init_all_config_textures_004b2be4);
  FUN_0043a120();
  FUN_00485460(s_game_ini_004b2c00);
  FUN_004855d0(s_player_004b2c18,s_TotalRaces_004b2c0c);
  FUN_00490062(&stack0xffffff54,(byte *)s_edu_d_ini_004b2c20);
  FUN_00485460(&stack0xffffff54);
  FUN_004855d0(&DAT_004b2c38,s_MAX_RACE_004b2c2c);
  iVar6 = DAT_005005fc;
  pvVar5 = (void *)FUN_00447e10();
  FUN_00448540(pvVar5,iVar6);
  iVar6 = FUN_0044cb20();
  FUN_0044c740(iVar6);
  iVar6 = DAT_0050018e * 0x8f;
  FUN_004683f0((float)(int)*(short *)((int)&DAT_004fefa1 + iVar6),
               (float)(int)*(short *)((int)&DAT_004fefa3 + iVar6),
               (float)(int)*(short *)((int)&DAT_004fefa5 + iVar6));
  iVar6 = FUN_00450c50();
  FUN_0044e6d0(iVar6);
  iVar6 = FUN_004805f0();
  iVar2 = 0;
  pvVar5 = (void *)FUN_00450c50();
  iVar2 = FUN_004517c0(pvVar5,iVar2);
  iVar3 = 1;
  iVar2 = DAT_004c4d5c - iVar2;
  pvVar5 = (void *)FUN_00450c50();
  iVar3 = FUN_004517c0(pvVar5,iVar3);
  iVar3 = (iVar2 - iVar3) + 1;
  iVar2 = 1;
  uVar10 = DAT_004c4d58;
  pvVar5 = (void *)FUN_00450c50();
  iVar2 = FUN_004517c0(pvVar5,iVar2);
  FUN_00480620(iVar6,0,iVar2 + -1,uVar10,iVar3,(uint)piVar11,uVar12);
  iVar2 = FUN_00480410();
  pvVar5 = (void *)FUN_00450c50();
  FUN_00450c70(pvVar5,iVar2);
  iVar2 = FUN_00480410();
  pvVar5 = (void *)FUN_00450c50();
  FUN_00450cc0(pvVar5,iVar2);
  iVar2 = FUN_00480410();
  pvVar5 = (void *)FUN_00450c50();
  FUN_00450d10(pvVar5,iVar2);
  iVar2 = FUN_00480410();
  pvVar5 = (void *)FUN_00450c50();
  FUN_00450da0(pvVar5,iVar2);
  FUN_00480510(iVar6);
  return;
}


