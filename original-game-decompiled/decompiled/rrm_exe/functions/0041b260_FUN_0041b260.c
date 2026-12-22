
/* ==== FUN_0041b260 @ 0041b260 ==== 
 * signature: undefined __fastcall FUN_0041b260(int param_1)
 * body: 0041b260-0041b3af
 */

void __fastcall FUN_0041b260(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar4;
  speler_record_t *psVar5;
  uint local_48;
  CHAR local_44 [68];
  
  FUN_00429520((uint *)"settings.ini");
  FUN_0042969a(s_GAME_SETTINGS_004650f4,&DAT_00466968);
  uVar2 = FUN_0042969a(s_GAME_SETTINGS_004650f4,s_SaveGame_0046695c);
  iVar3 = FUN_0042969a(s_GAME_SETTINGS_004650f4,s_groep_00466954);
  FUN_004296d4(s_GAME_SETTING_00466938,s_player_name_00466948,local_44,0x40);
  FUN_004262e6((byte *)s__s__d____player___s____s__slot___004668cc);
  psVar5 = (speler_record_t *)(param_1 + 0x2f);
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)psVar5 = 0;
    psVar5 = psVar5 + 4;
  }
  *psVar5 = (speler_record_t)0x0;
  bVar1 = FUN_00425790(uVar2,&local_48);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_004262e6((byte *)s__s__d____Player_does_not_exist__C_0046689c);
    iVar3 = FUN_00425840(uVar2,local_44,iVar3);
    if ((iVar3 == 0) ||
       (bVar1 = FUN_00425790(uVar2,&local_48), CONCAT31(extraout_var_00,bVar1) == 0)) {
      FUN_004265ba((byte *)s__s__d____Couldn_t_create_player_0046687c);
      return;
    }
  }
  FUN_004262e6((byte *)s__s__d____Loading_player_informat_00466854);
  iVar3 = FUN_00425920(local_48,(speler_record_t *)(param_1 + 0x2f));
  if (iVar3 == 0) {
    FUN_004265ba((byte *)s__s__d____Error_loading_player_re_0046682c);
    return;
  }
  FUN_004262e6((byte *)s__s__d____Loaded_database_data_0046680c);
  return;
}


