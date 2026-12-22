
/* ==== FUN_004296a0 @ 004296a0 ==== 
 * signature: undefined __stdcall FUN_004296a0(void)
 * body: 004296a0-00429852
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004296a0(void)

{
  LPCSTR pCVar1;
  char *pcVar2;
  char *pcVar3;
  uint in_stack_fffffbd8;
  CHAR local_408 [1028];
  
  FUN_00483530((byte *)s_Entry_write_player_info_004b22b8);
  pcVar3 = s_GAME_INI_004b22d4;
  FUN_00485460(s_GAME_INI_004b22d4);
  FUN_00485570(s_PLAYER_004b22ec,s_finished_004b22e0,DAT_005005dc,(uint)pcVar3);
  if (DAT_005005dc != (LPCSTR)0x0) {
    pCVar1 = (LPCSTR)FUN_00430260();
    pcVar2 = s_PLAYER_004b22fc;
    FUN_00485570(s_PLAYER_004b22fc,s_money_004b22f4,pCVar1,in_stack_fffffbd8);
    pcVar3 = s_PLAYER_004b230c;
    FUN_00485570(s_PLAYER_004b230c,&DAT_004b2304,DAT_00500650,(uint)pcVar2);
    pCVar1 = (LPCSTR)FUN_004303a0();
    pcVar2 = s_PLAYER_004b231c;
    FUN_00485570(s_PLAYER_004b231c,s_damage_004b2314,pCVar1,(uint)pcVar3);
    pcVar3 = s_PLAYER_004b2330;
    FUN_00485570(s_PLAYER_004b2330,s_tracktime_004b2324,DAT_005005e4,(uint)pcVar2);
    FUN_00485570(s_PLAYER_004b2344,s_position_004b2338,DAT_005005e8,(uint)pcVar3);
    FUN_00490062(&stack0xfffffbd8,(byte *)s_DAMAGE_MESH_004b234c);
    FUN_00490062(local_408,(byte *)s__d__d__d__d__d__d__d__d_004b2358);
    FUN_00485530(s_PLAYER_004b2370,&stack0xfffffbd8,local_408);
    FUN_00490062(&stack0xfffffbd8,(byte *)s_DAMAGE_VALUE_004b2378);
    FUN_00490062(local_408,(byte *)s__f__f__f__f__f__f__f__f_004b2388);
    FUN_00485530(s_PLAYER_004b23a0,&stack0xfffffbd8,local_408);
  }
  return;
}


