
/* ==== FUN_00407f36 @ 00407f36 ==== 
 * signature: undefined __cdecl FUN_00407f36(char param_1)
 * body: 00407f36-00408157
 */

void __cdecl FUN_00407f36(char param_1)

{
  int iVar1;
  uint in_stack_fffffe78;
  char local_184 [73];
  LPCSTR local_13b;
  int local_137;
  LPCSTR local_133;
  uint local_108 [65];
  
  iVar1 = FUN_0043dfc0((uint)DAT_0045b0c8,(speler_record_t *)&stack0xfffffe78);
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__d____MP3_shell_could_not_loa_00455370);
  }
  iVar1 = __strcmpi(local_184,&DAT_00471d80 + (int)DAT_0045b0c8 * 0x4d);
  if (((iVar1 != 0) || (local_133 != DAT_0045b0c8)) ||
     (local_137 != *(int *)(&DAT_00471dc1 + (int)DAT_0045b0c8 * 0x4d))) {
    FUN_00423d00((byte *)s__s__d____MP3_shell__player_error_004553d4);
  }
  FUN_00408158(local_108,0x104);
  FUN_00423b10((byte *)s_settings_path___s_00455448);
  FUN_0042be20((char *)local_108);
  FUN_0042bec0(s_GAME_SETTINGS_00455464,s_SLOTNR_0045545c,DAT_0045b0c8,in_stack_fffffe78);
  FUN_0042bec0(s_GAME_SETTINGS_0045547c,s_GROEP_00455474,
               *(LPCSTR *)(&DAT_00471dc1 + (int)DAT_0045b0c8 * 0x4d),in_stack_fffffe78);
  FUN_00409ab6((char *)local_108,s_GAME_SETTINGS_00455494,&DAT_0045548c);
  FUN_0042bec0(s_GAME_SETTINGS_004554ac,s_CONTROL_004554a4,
               *(LPCSTR *)(&DAT_0046fa28 + DAT_00472088 * 0x110),in_stack_fffffe78);
  FUN_0042bec0(s_GAME_SETTINGS_004554c4,s_MUSIC_004554bc,DAT_0045b0cc,in_stack_fffffe78);
  FUN_0042bec0(s_GAME_SETTINGS_004554dc,s_EFFECTS_004554d4,DAT_0045b0d0,in_stack_fffffe78);
  FUN_0042bec0(s_GAME_SETTINGS_004554f0,&DAT_004554ec,(LPCSTR)(uint)(param_1 != '\0'),
               in_stack_fffffe78);
  FUN_0042be80(s_GAME_SETTINGS_0045550c,s_PLAYER_NAME_00455500,
               &DAT_00471d80 + (int)DAT_0045b0c8 * 0x4d);
  FUN_0042bec0(s_GAME_SETTINGS_00455528,s_SAVEGAME_0045551c,local_13b,in_stack_fffffe78);
  return;
}


