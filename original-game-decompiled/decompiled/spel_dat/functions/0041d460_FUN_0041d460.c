
/* ==== FUN_0041d460 @ 0041d460 ==== 
 * signature: undefined __stdcall FUN_0041d460(void)
 * body: 0041d460-0041d4bd
 */

void FUN_0041d460(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004cd760 == 0) {
    FUN_00483730((byte *)s__s___d__Game_actions_not_initted_004ab990);
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_0041d410(s_D__work_rcracer_program_game_pro_004ab9b4,0xb8,iVar2);
    if (*(int *)(&DAT_004cd69c + iVar1 * 0x10) == 0) {
      FUN_0041d5a0(iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xd);
  DAT_004cd760 = 0;
  return;
}


