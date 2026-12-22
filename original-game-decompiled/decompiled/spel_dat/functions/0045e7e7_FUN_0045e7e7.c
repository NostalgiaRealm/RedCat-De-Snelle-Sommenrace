
/* ==== FUN_0045e7e7 @ 0045e7e7 ==== 
 * signature: undefined __stdcall FUN_0045e7e7(void)
 * body: 0045e7e7-0045e93f
 */

void FUN_0045e7e7(void)

{
  LPCSTR pCVar1;
  char *pcVar2;
  void *pvVar3;
  uint unaff_ESI;
  char *pcVar4;
  LPCSTR pCVar5;
  undefined *puVar6;
  
  FUN_00483530((byte *)s__s__d____Writing_sound_settings__004beef0);
  pcVar2 = DAT_0050938c;
  if (DAT_0050938c == (char *)0x0) {
    pcVar2 = &DAT_004a054c;
  }
  FUN_00485460(pcVar2);
  pCVar1 = (LPCSTR)(DAT_005093f0 * 0x19);
  FUN_00483530((byte *)s__s__d____Setting_FX_volume_to__d_004bef44);
  pCVar5 = pCVar1;
  pvVar3 = (void *)FUN_00432960();
  FUN_004338b0(pvVar3,(int)pCVar5);
  FUN_00483530((byte *)s__s__d____Done_setting_FX_volume_t_004bef98);
  if (pCVar1 != (LPCSTR)0x0) {
    pcVar4 = s_effects_004befd8;
    pcVar2 = s_game_settings_004befe0;
  }
  else {
    pcVar4 = s_effects_004befc0;
    pcVar2 = s_game_settings_004befc8;
  }
  FUN_00485570(pcVar2,pcVar4,(LPCSTR)(uint)(pCVar1 != (LPCSTR)0x0),unaff_ESI);
  FUN_00485570(s_game_settings_004beffc,s_fx_volume_004beff0,pCVar1,unaff_ESI);
  pCVar1 = (LPCSTR)(DAT_00509398 * 0x19);
  FUN_00483530((byte *)s__s__d____Setting_MX_volume_to__d_004bf03c);
  pCVar5 = pCVar1;
  pvVar3 = (void *)FUN_00432960();
  FUN_00433a70(pvVar3,(int)pCVar5);
  FUN_00483530((byte *)s__s__d____Done_setting_MX_volume_t_004bf090);
  if (pCVar1 != (LPCSTR)0x0) {
    pcVar4 = s_music_004bf0d0;
    pcVar2 = s_game_settings_004bf0d8;
  }
  else {
    pcVar4 = s_music_004bf0b8;
    pcVar2 = s_game_settings_004bf0c0;
  }
  FUN_00485570(pcVar2,pcVar4,(LPCSTR)(uint)(pCVar1 != (LPCSTR)0x0),unaff_ESI);
  FUN_00485570(s_game_settings_004bf0f4,s_mx_volume_004bf0e8,pCVar1,unaff_ESI);
  FUN_00483530((byte *)s__s__d____Done_writing_sound_sett_004bf134);
  puVar6 = &DAT_00509500;
  pvVar3 = (void *)FUN_004625a0();
  FUN_00462880(pvVar3,puVar6);
  return;
}


