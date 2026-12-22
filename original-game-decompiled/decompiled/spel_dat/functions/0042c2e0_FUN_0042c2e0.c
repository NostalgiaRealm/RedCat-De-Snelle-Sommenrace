
/* ==== FUN_0042c2e0 @ 0042c2e0 ==== 
 * signature: undefined __stdcall FUN_0042c2e0(void)
 * body: 0042c2e0-0042c469
 */

void FUN_0042c2e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  
  FUN_00483530((byte *)s_handle_game___004b2e94);
  FUN_00483530((byte *)s_calling__>_gt_update_timer___004b2ea4);
  FUN_004649f0((int *)&DAT_00509578);
  FUN_00426ce0();
  puVar1 = FUN_0044dca0();
  FUN_0044e130((int)puVar1);
  FUN_00483530((byte *)s_calling__>_rceng_handle_objects__004b2ec4);
  FUN_00466890(*(int *)(DAT_00509728 + 0x1c + DAT_005005b0 * 0xc4),(float)(DAT_005001a6 * 2),
               DAT_005005b0);
  FUN_00483530((byte *)s_calling__>_ai_check_cars_outside_004b2ee8);
  FUN_00410bf0(DAT_005005b0);
  FUN_00483530((byte *)s_calling__>_handle_game_cameras___004b2f1c);
  FUN_0041a960();
  FUN_00436760();
  iVar2 = FUN_00432960();
  FUN_004335c0(iVar2);
  FUN_0042d500();
  FUN_00424d30(DAT_005005b0,DAT_004cb844);
  FUN_00483530((byte *)s_calling__>_render_game___004b2f40);
  puVar1 = (undefined4 *)FUN_00450c50();
  FUN_00450590(puVar1);
  FUN_0042c7d0();
  iVar2 = FUN_00450c50();
  FUN_004517e0(iVar2);
  FUN_00483530((byte *)s_calling__>_check_game_keys___004b2f5c);
  FUN_0042c650();
  pvVar3 = (void *)FUN_0044cb20();
  FUN_0044c860(pvVar3);
  FUN_0043d8b0();
  FUN_0043d870();
  FUN_00483530((byte *)s_calling__>_handle_game_actions___004b2f7c);
  FUN_0041d610();
  FUN_00483530((byte *)s_calling__>_check_player_time___004b2fa0);
  FUN_0042c020();
  FUN_00483530((byte *)s_calling__>_check_player_damage___004b2fc0);
  FUN_0042c0b0();
  iVar2 = FUN_00447e10();
  FUN_00448120(iVar2);
  FUN_00483530((byte *)s_calling__>_update_game_screen___004b2fe4);
  FUN_0042ca40();
  FUN_0042c290();
  if (DAT_005001ce != 0) {
    FUN_0042c200();
    DAT_005001ce = 0;
  }
  DAT_005001d2 = DAT_005001d2 + 1;
  FUN_00483530((byte *)s_end_of_handle_game___004b3008);
  return;
}


