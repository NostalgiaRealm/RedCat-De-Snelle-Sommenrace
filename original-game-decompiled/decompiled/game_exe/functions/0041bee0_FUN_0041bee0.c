
/* ==== FUN_0041bee0 @ 0041bee0 ==== 
 * signature: undefined __stdcall FUN_0041bee0(void)
 * body: 0041bee0-0041bf3d
 */

void FUN_0041bee0(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004a34f0 == 0) {
    FUN_004611f0(s__s___d__Game_actions_not_initted_00486d30);
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_0041be90(s_D__work_rcracer_program_game_pro_00486d54,0xac,iVar2);
    if (*(int *)(&DAT_004a342c + iVar1 * 0x10) == 0) {
      FUN_0041c020(iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xd);
  DAT_004a34f0 = 0;
  return;
}


