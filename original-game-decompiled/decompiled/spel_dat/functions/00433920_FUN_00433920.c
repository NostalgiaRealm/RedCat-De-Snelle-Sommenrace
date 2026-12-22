
/* ==== FUN_00433920 @ 00433920 ==== 
 * signature: undefined __fastcall FUN_00433920(undefined4 * param_1)
 * body: 00433920-00433a61
 */

void __fastcall FUN_00433920(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int unaff_EDI;
  
  iVar5 = DAT_0050018e % 5;
  FUN_00483530((byte *)s__s__d____Initializing_music_004b432c);
  iVar2 = FUN_00432960();
  cVar1 = FUN_00432c80(iVar2);
  if (cVar1 == '\0') {
    *param_1 = 0xffffffff;
  }
  else {
    FUN_00483530((byte *)s__s__d____Playing_music_004b437c);
    pcVar3 = *(char **)(&DAT_0050068c + iVar5 * 0x10);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = &DAT_004a054c;
    }
    FUN_00436700(pcVar3,1,unaff_EDI);
    FUN_00483530((byte *)s__s__d____Start_playing_music_004b43c4);
  }
  FUN_00485460(s_settings_ini_004b43e4);
  iVar2 = FUN_004855d0(s_GAME_SETTINGS_004b4400,s_MX_VOLUME_004b43f4);
  FUN_00483530((byte *)s__s__d____Playing_music_read_volu_004b4440);
  if ((iVar2 < 0) || (100 < iVar2)) {
    iVar2 = 0x55;
  }
  FUN_00483530((byte *)s__s__d____Checking_music_on__vol___004b4498);
  iVar5 = FUN_00432960();
  cVar1 = FUN_00432c80(iVar5);
  if (cVar1 != '\0') {
    FUN_00483530((byte *)s__s__d____Setting_volume_004b44ec);
    uVar4 = FUN_004725c0(&DAT_005006f0,(byte *)s_MUSIC_004b4508);
    FUN_00472c40(&DAT_005006f0,uVar4,iVar2);
    FUN_00483530((byte *)s__s__d____Done_setting_volume_004b4540);
  }
  return;
}


