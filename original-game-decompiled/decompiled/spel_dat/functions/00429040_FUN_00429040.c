
/* ==== FUN_00429040 @ 00429040 ==== 
 * signature: undefined __stdcall FUN_00429040(void)
 * body: 00429040-004292bd
 */

void FUN_00429040(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  float *pfVar7;
  CHAR aCStack_e4 [32];
  byte abStack_c4 [196];
  
  FUN_00485460(s_settings_ini_004b1c88);
  DAT_005005fc = FUN_004855d0(s_GAME_SETTINGS_004b1ca0,s_groep_004b1c98);
  FUN_00483530((byte *)s_Entry_load_player_info_004b1cb0);
  FUN_00485460(s_GAME_INI_004b1cc8);
  uVar2 = FUN_004855d0(s_PLAYER_004b1cdc,s_money_004b1cd4);
  DAT_00500650 = FUN_004855d0(s_PLAYER_004b1cec,&DAT_004b1ce4);
  FUN_00430270(uVar2);
  FUN_00483530((byte *)s_set_game_playercar_004b1cf4);
  DAT_005005b4 = FUN_004855d0(s_PLAYER_004b1d0c,(LPCSTR)&PTR_DAT_004b1d08);
  if (DAT_005005b4 < 7) {
    if ((DAT_005005b4 < 0) || (9 < DAT_005005b4)) {
      FUN_00483730((byte *)s__set_player_info___s__d____Inval_004b1d44);
    }
  }
  else {
    DAT_005005b4 = 6;
  }
  DAT_00500594 = FUN_004855d0(s_PLAYER_004b1d78,s_copland_004b1d70);
  DAT_005005e8 = FUN_004855d0(s_PLAYER_004b1d8c,s_position_004b1d80);
  uVar2 = FUN_004855d0(s_PLAYER_004b1d9c,s_DAMAGE_004b1d94);
  FUN_004303b0(uVar2);
  FUN_00490062(aCStack_e4,(byte *)s_DAMAGE_MESH_004b1da4);
  FUN_00485610(s_PLAYER_004b1db0,aCStack_e4,(LPSTR)abStack_c4,199);
  FUN_00483530((byte *)s_Buffer_read___s__004b1db8);
  iVar4 = -1;
  pbVar6 = abStack_c4;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  if (iVar4 == -2) {
    FUN_00483730((byte *)s__load_player_info___s__d____No_v_004b1dfc);
  }
  iVar4 = FUN_00485660(abStack_c4,(uint *)0x0);
  if (iVar4 != 8) {
    FUN_00483730((byte *)s__load_player_info___s__d____Inva_004b1e6c);
  }
  iVar4 = 0;
  puVar5 = &DAT_00500620;
  do {
    uVar2 = FUN_004857c0(iVar4);
    *puVar5 = uVar2;
    FUN_004857c0(iVar4);
    FUN_00483530((byte *)s_Region__d__value__d__004b1eb8);
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + 1;
  } while ((int)puVar5 < 0x500640);
  FUN_00490062(aCStack_e4,(byte *)s_DAMAGE_VALUE_004b1ed0);
  FUN_00485610(s_PLAYER_004b1ee0,aCStack_e4,(LPSTR)abStack_c4,199);
  FUN_00483530((byte *)s_Buffer_read___s__004b1ee8);
  iVar4 = -1;
  pbVar6 = abStack_c4;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  if (iVar4 == -2) {
    FUN_00483730((byte *)s__load_player_info___s__d____No_v_004b1f2c);
  }
  iVar4 = FUN_00485660(abStack_c4,(uint *)0x0);
  if (iVar4 != 8) {
    FUN_00483730((byte *)s__load_player_info___s__d____Inva_004b1f9c);
  }
  iVar4 = 0;
  pfVar7 = (float *)&DAT_00500600;
  do {
    iVar3 = FUN_004857c0(iVar4);
    *pfVar7 = (float)iVar3;
    FUN_004857c0(iVar4);
    FUN_00483530((byte *)s_Region__d__value__f__004b1fe8);
    pfVar7 = pfVar7 + 1;
    iVar4 = iVar4 + 1;
  } while ((int)pfVar7 < 0x500620);
  return;
}


