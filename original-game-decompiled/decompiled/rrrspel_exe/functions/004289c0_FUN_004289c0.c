
/* ==== FUN_004289c0 @ 004289c0 ==== 
 * signature: undefined __stdcall FUN_004289c0(void)
 * body: 004289c0-00428c42
 */

void FUN_004289c0(void)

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
  
  FUN_004659d0(s_Entry_load_player_info_00493954);
  FUN_00468cc0(s_GAME_INI_0049396c);
  uVar2 = FUN_00468e30(s_PLAYER_00493980,s_money_00493978);
  FUN_0042e660(uVar2);
  FUN_004659d0(s_set_game_playercar_00493988);
  DAT_004dd324 = FUN_00468e30(s_PLAYER_004939a0,&DAT_0049399c);
  if ((DAT_004dd324 < 0) || (7 < DAT_004dd324)) {
    FUN_00465b80(s__set_player_info___s__d____Inval_004939d8);
  }
  DAT_004dd36c = FUN_00468e30(s_PLAYER_00493a0c,s_group_00493a04);
  DAT_004dd308 = FUN_00468e30(s_PLAYER_00493a1c,s_copland_00493a14);
  DAT_004dd358 = FUN_00468e30(s_PLAYER_00493a30,s_position_00493a24);
  uVar2 = FUN_00468e30(s_PLAYER_00493a40,s_DAMAGE_00493a38);
  FUN_0042e7a0(uVar2);
  FUN_004721c0(local_e8,s_DAMAGE_MESH_00493a48);
  FUN_00468e70(s_PLAYER_00493a54,local_e8,(LPSTR)local_c8,199);
  FUN_004659d0(s_Buffer_read___s__00493a5c);
  iVar4 = -1;
  pbVar6 = local_c8;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  if (iVar4 == -2) {
    FUN_00465b80(s__load_player_info___s__d____No_v_00493aa0);
  }
  iVar4 = FUN_00468ec0(local_c8,(uint *)0x0);
  if (iVar4 != 8) {
    FUN_00465b80(s__load_player_info___s__d____Inva_00493b10);
  }
  iVar4 = 0;
  puVar5 = &DAT_004dd390;
  do {
    uVar2 = FUN_00469020(iVar4);
    *puVar5 = uVar2;
    FUN_00469020(iVar4);
    FUN_004659d0(s_Region__d__value__d__00493b5c);
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + 1;
  } while ((int)puVar5 < 0x4dd3b0);
  FUN_004721c0(local_e8,s_DAMAGE_VALUE_00493b74);
  FUN_00468e70(s_PLAYER_00493b84,local_e8,(LPSTR)local_c8,199);
  FUN_004659d0(s_Buffer_read___s__00493b8c);
  iVar4 = -1;
  pbVar6 = local_c8;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  if (iVar4 == -2) {
    FUN_00465b80(s__load_player_info___s__d____No_v_00493bd0);
  }
  iVar4 = FUN_00468ec0(local_c8,(uint *)0x0);
  if (iVar4 != 8) {
    FUN_00465b80(s__load_player_info___s__d____Inva_00493c40);
  }
  iVar4 = 0;
  pfVar7 = (float *)&DAT_004dd370;
  do {
    iVar3 = FUN_00469020(iVar4);
    *pfVar7 = (float)iVar3;
    FUN_00469020(iVar4);
    FUN_004659d0(s_Region__d__value__f__00493c8c);
    pfVar7 = pfVar7 + 1;
    iVar4 = iVar4 + 1;
  } while ((int)pfVar7 < 0x4dd390);
  return;
}


