
/* ==== FUN_00428400 @ 00428400 ==== 
 * signature: undefined __stdcall FUN_00428400(void)
 * body: 00428400-0042866b
 */

void FUN_00428400(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  float *pfVar7;
  CHAR local_e8 [32];
  byte local_c8 [200];
  
  FUN_00461040(s_Entry_load_player_info_0048c880);
  FUN_00464330(s_GAME_INI_0048c898);
  uVar2 = FUN_004644a0(s_PLAYER_0048c8ac,s_money_0048c8a4);
  FUN_0042dea0(uVar2);
  FUN_00461040(s_set_game_playercar_0048c8b4);
  DAT_004d5bec = FUN_004644a0(s_PLAYER_0048c8cc,&DAT_0048c8c8);
  if ((DAT_004d5bec < 0) || (7 < DAT_004d5bec)) {
    FUN_004611f0(s__set_player_info___s__d____Inval_0048c904);
  }
  DAT_004d5bd0 = FUN_004644a0(s_PLAYER_0048c938,s_copland_0048c930);
  DAT_004d5c20 = FUN_004644a0(s_PLAYER_0048c94c,s_position_0048c940);
  uVar2 = FUN_004644a0(s_PLAYER_0048c95c,s_DAMAGE_0048c954);
  FUN_0042dfe0(uVar2);
  FUN_0046d850(local_e8,s_DAMAGE_MESH_0048c964);
  FUN_004644e0(s_PLAYER_0048c970,local_e8,(LPSTR)local_c8,199);
  FUN_00461040(s_Buffer_read___s__0048c978);
  iVar4 = -1;
  pbVar6 = local_c8;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  if (iVar4 == -2) {
    FUN_004611f0(s__load_player_info___s__d____No_v_0048c9bc);
  }
  iVar4 = FUN_00464530(local_c8,(uint *)0x0);
  if (iVar4 != 8) {
    FUN_004611f0(s__load_player_info___s__d____Inva_0048ca2c);
  }
  iVar4 = 0;
  puVar5 = &DAT_004d5c54;
  do {
    uVar2 = FUN_00464690(iVar4);
    *puVar5 = uVar2;
    FUN_00464690(iVar4);
    FUN_00461040(s_Region__d__value__d__0048ca78);
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + 1;
  } while ((int)puVar5 < 0x4d5c74);
  FUN_0046d850(local_e8,s_DAMAGE_VALUE_0048ca90);
  FUN_004644e0(s_PLAYER_0048caa0,local_e8,(LPSTR)local_c8,199);
  FUN_00461040(s_Buffer_read___s__0048caa8);
  iVar4 = -1;
  pbVar6 = local_c8;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  if (iVar4 == -2) {
    FUN_004611f0(s__load_player_info___s__d____No_v_0048caec);
  }
  iVar4 = FUN_00464530(local_c8,(uint *)0x0);
  if (iVar4 != 8) {
    FUN_004611f0(s__load_player_info___s__d____Inva_0048cb5c);
  }
  iVar4 = 0;
  pfVar7 = (float *)&DAT_004d5c34;
  do {
    iVar3 = FUN_00464690(iVar4);
    *pfVar7 = (float)iVar3;
    FUN_00464690(iVar4);
    FUN_00461040(s_Region__d__value__f__0048cba8);
    pfVar7 = pfVar7 + 1;
    iVar4 = iVar4 + 1;
  } while ((int)pfVar7 < 0x4d5c54);
  return;
}


