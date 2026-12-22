
/* ==== FUN_0041d610 @ 0041d610 ==== 
 * signature: undefined __stdcall FUN_0041d610(void)
 * body: 0041d610-0041d670
 */

void FUN_0041d610(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004cd760 == 0) {
    FUN_00483730((byte *)s__s___d__Game_actions_not_initted_004abc9c);
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_0041d410(s_D__work_rcracer_program_game_pro_004abcc0,0x126,iVar2);
    if (*(int *)(&DAT_004cd69c + iVar1 * 0x10) == 0) {
      iVar1 = FUN_0041d330(iVar2);
      if (iVar1 != 0) {
        FUN_0041d5a0(iVar2);
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xd);
  return;
}


