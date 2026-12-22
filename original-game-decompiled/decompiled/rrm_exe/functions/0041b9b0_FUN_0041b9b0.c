
/* ==== FUN_0041b9b0 @ 0041b9b0 ==== 
 * signature: undefined __fastcall FUN_0041b9b0(undefined4 * param_1)
 * body: 0041b9b0-0041be5f
 */

void __fastcall FUN_0041b9b0(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 uVar7;
  int iVar8;
  undefined1 local_1b4 [4];
  int local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined1 local_1a4 [4];
  int local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined1 local_194 [4];
  int local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined1 local_184 [4];
  int local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 *local_174;
  CHAR local_170 [100];
  CHAR local_10c [256];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459a3c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_174 = param_1;
  cVar1 = FUN_0041c170((int)param_1);
  if (cVar1 == '\0') {
    cVar1 = FUN_0041c290((int)param_1);
    if (cVar1 != '\0') goto LAB_0041b9f0;
  }
  FUN_0041b5b0((int)param_1);
LAB_0041b9f0:
  FUN_00429520((uint *)s_Settings_ini_0046510c);
  uVar2 = FUN_0042969a(s_Game_Settings_00466b4c,s_Groep_00466b5c);
  param_1[6] = uVar2;
  FUN_00429520((uint *)"game.ini");
  uVar2 = FUN_0042969a(s_Player_00463ed0,&DAT_00466b44);
  *param_1 = uVar2;
  uVar2 = FUN_0042969a(s_Player_00463ed0,s_TotalRaces_00466b38);
  param_1[1] = uVar2;
  uVar2 = FUN_0042969a(s_Player_00463ed0,s_league_00466b30);
  param_1[2] = uVar2;
  uVar2 = FUN_0042969a(s_General_004650d4,s_color_00466b28);
  param_1[3] = uVar2;
  uVar2 = FUN_0042969a(s_General_004650d4,s_upgrade_00466b20);
  param_1[4] = uVar2;
  uVar2 = FUN_0042969a(s_General_004650d4,s_LeagueShown_00466b14);
  param_1[5] = uVar2;
  uVar2 = FUN_0042969a(s_Etappe_00466a00,s_etappe_00466a08);
  param_1[7] = uVar2;
  uVar2 = FUN_0042969a(s_General_004650d4,s_CurrentTrack_00466b04);
  param_1[8] = uVar2;
  uVar2 = FUN_0042969a(s_options_00466af4,s_nrlaps_00466afc);
  param_1[9] = uVar2;
  iVar3 = FUN_0042969a(s_general_004634a4,s_UpgradeReceived_00466ae4);
  *(int *)((int)param_1 + 0x2b) = iVar3;
  if ((iVar3 == 0) && ((int)param_1[4] < 2)) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  FUN_0041c310(param_1,uVar7);
  iVar3 = 0;
  do {
    iVar8 = iVar3;
    pvVar4 = (void *)FUN_00415b60();
    pvVar4 = (void *)FUN_004189d0(pvVar4,iVar8);
    FUN_00429520((uint *)"game.ini");
    FUN_0044e2e6(local_10c,(byte *)s_Racer_d_00465cc0);
    uVar2 = FUN_0042969a(local_10c,s_CarType_00466adc);
    FUN_00415a30(pvVar4,uVar2);
    uVar2 = FUN_0042969a(local_10c,s_Points_00466ad4);
    FUN_00415a50(pvVar4,uVar2);
    uVar2 = FUN_0042969a(local_10c,s_Position_00463ed8);
    FUN_00415a60(pvVar4,uVar2);
    FUN_00415a80(pvVar4,iVar3);
    FUN_00429520((uint *)"rrm.ini");
    FUN_004296d4(local_10c,&DAT_00465cb8,local_170,100);
    uVar5 = 0xffffffff;
    pcVar6 = local_170;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_180 = 0;
    local_17c = 0;
    local_178 = 0;
    FUN_00401d40(local_184,(undefined4 *)local_170,~uVar5 - 1);
    local_4 = 0;
    FUN_00415510(pvVar4,local_184);
    local_4 = 0xffffffff;
    if (local_180 != 0) {
      cVar1 = *(char *)(local_180 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0044d596((char *)(local_180 + -1));
      }
      else {
        *(char *)(local_180 + -1) = cVar1 + -1;
      }
    }
    local_180 = 0;
    local_17c = 0;
    local_178 = 0;
    FUN_004296d4(local_10c,s_Country_00466074,local_170,100);
    uVar5 = 0xffffffff;
    pcVar6 = local_170;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_1b0 = 0;
    local_1ac = 0;
    local_1a8 = 0;
    FUN_00401d40(local_1b4,(undefined4 *)local_170,~uVar5 - 1);
    local_4 = 1;
    FUN_00415640(pvVar4,local_1b4);
    local_4 = 0xffffffff;
    if (local_1b0 != 0) {
      cVar1 = *(char *)(local_1b0 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0044d596((char *)(local_1b0 + -1));
      }
      else {
        *(char *)(local_1b0 + -1) = cVar1 + -1;
      }
    }
    local_1b0 = 0;
    local_1ac = 0;
    local_1a8 = 0;
    FUN_004296d4(local_10c,s_Image_0046606c,local_170,100);
    uVar5 = 0xffffffff;
    pcVar6 = local_170;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_1a0 = 0;
    local_19c = 0;
    local_198 = 0;
    FUN_00401d40(local_1a4,(undefined4 *)local_170,~uVar5 - 1);
    local_4 = 2;
    FUN_00415790(pvVar4,local_1a4);
    local_4 = 0xffffffff;
    if (local_1a0 != 0) {
      cVar1 = *(char *)(local_1a0 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0044d596((char *)(local_1a0 + -1));
      }
      else {
        *(char *)(local_1a0 + -1) = cVar1 + -1;
      }
    }
    local_1a0 = 0;
    local_19c = 0;
    local_198 = 0;
    FUN_004296d4(local_10c,s_WinImage_00466060,local_170,100);
    uVar5 = 0xffffffff;
    pcVar6 = local_170;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_190 = 0;
    local_18c = 0;
    local_188 = 0;
    FUN_00401d40(local_194,(undefined4 *)local_170,~uVar5 - 1);
    local_4 = 3;
    FUN_004158e0(pvVar4,local_194);
    local_4 = 0xffffffff;
    if (local_190 != 0) {
      cVar1 = *(char *)(local_190 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0044d596((char *)(local_190 + -1));
      }
      else {
        *(char *)(local_190 + -1) = cVar1 + -1;
      }
    }
    iVar3 = iVar3 + 1;
    local_190 = 0;
    local_18c = 0;
    local_188 = 0;
    if (10 < iVar3) {
      iVar3 = FUN_00415b60();
      FUN_00418940(iVar3);
      FUN_004262e6((byte *)s_LOADING____Upgrade___d__00466ab8);
      iVar3 = 0;
      pvVar4 = (void *)FUN_00415b60();
      iVar3 = FUN_004189d0(pvVar4,iVar3);
      FUN_00415a40(iVar3);
      FUN_004262e6((byte *)s_LOADING____Cart___d__00466a9c);
      ExceptionList = local_c;
      return;
    }
  } while( true );
}


