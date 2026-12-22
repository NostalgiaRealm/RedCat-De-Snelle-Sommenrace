
/* ==== FUN_0041c0a0 @ 0041c0a0 ==== 
 * signature: undefined __stdcall FUN_0041c0a0(void)
 * body: 0041c0a0-0041c100
 */

void FUN_0041c0a0(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004a34f0 == 0) {
    FUN_004611f0(s__s___d__Game_actions_not_initted_00486fe8);
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_0041be90(s_D__work_rcracer_program_game_pro_0048700c,0x113,iVar2);
    if (*(int *)(&DAT_004a342c + iVar1 * 0x10) == 0) {
      iVar1 = FUN_0041bdb0(iVar2);
      if (iVar1 != 0) {
        FUN_0041c020(iVar2);
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xd);
  return;
}


