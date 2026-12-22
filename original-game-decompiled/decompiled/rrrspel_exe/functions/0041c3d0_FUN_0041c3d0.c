
/* ==== FUN_0041c3d0 @ 0041c3d0 ==== 
 * signature: undefined __stdcall FUN_0041c3d0(void)
 * body: 0041c3d0-0041c42d
 */

void FUN_0041c3d0(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004aac28 == 0) {
    FUN_00465b80(s__s___d__Game_actions_not_initted_0048de00);
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048de24,0xac,iVar2);
    if (*(int *)(&DAT_004aab64 + iVar1 * 0x10) == 0) {
      FUN_0041c510(iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xd);
  DAT_004aac28 = 0;
  return;
}


