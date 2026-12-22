
/* ==== FUN_0041be60 @ 0041be60 ==== 
 * signature: undefined __fastcall FUN_0041be60(uint * param_1)
 * body: 0041be60-0041c02c
 */

void __fastcall FUN_0041be60(uint *param_1)

{
  char cVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  CHAR local_100 [256];
  
  cVar1 = FUN_0041c320((int)param_1);
  iVar4 = 0;
  if (cVar1 == '\0') {
    *(undefined4 *)((int)param_1 + 0x2b) = 0;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x2b) = 1;
  }
  FUN_00429520((uint *)"game.ini");
  FUN_00429647(s_player_00463660,&DAT_00466b44,*param_1);
  FUN_00429647(s_player_00463660,s_TotalRaces_00466b38,param_1[1]);
  FUN_00429647(s_player_00463660,s_League_00466b80,param_1[2]);
  iVar5 = 0;
  pvVar2 = (void *)FUN_00415b60();
  iVar5 = FUN_004189d0(pvVar2,iVar5);
  uVar3 = FUN_00415a40(iVar5);
  FUN_00429647(s_player_00463660,&DAT_00466b7c,uVar3);
  FUN_00429647(s_player_00463660,s_Group_00466b74,param_1[6]);
  FUN_00429647(s_Etappe_00466a00,s_Etappe_00466a00,param_1[7]);
  FUN_00429647(s_General_004650d4,s_CurrentTrack_00466b04,param_1[8]);
  FUN_00429647(s_General_004650d4,s_Color_00466b6c,param_1[3]);
  FUN_00429647(s_General_004650d4,s_Upgrade_00466b64,param_1[4]);
  FUN_00429647(s_General_004650d4,s_LeagueShown_00466b14,param_1[5]);
  FUN_00429647(s_general_004634a4,s_UpgradeReceived_00466ae4,*(uint *)((int)param_1 + 0x2b));
  FUN_00429647(s_options_00466af4,s_nrlaps_00466afc,param_1[9]);
  do {
    FUN_00429520((uint *)"game.ini");
    iVar5 = iVar4;
    pvVar2 = (void *)FUN_00415b60();
    iVar5 = FUN_004189d0(pvVar2,iVar5);
    FUN_0044e295(local_100,0x100,(byte *)s_Racer_d_00465cc0);
    uVar3 = FUN_00415a40(iVar5);
    FUN_00429647(local_100,s_CarType_00466adc,uVar3);
    uVar3 = FUN_0041dfe0(iVar5);
    FUN_00429647(local_100,s_Points_00466ad4,uVar3);
    uVar3 = FUN_00415a70(iVar5);
    FUN_00429647(local_100,s_Position_00463ed8,uVar3);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xb);
  FUN_0041b7f0();
  FUN_0041b3b0((int)param_1);
  return;
}


