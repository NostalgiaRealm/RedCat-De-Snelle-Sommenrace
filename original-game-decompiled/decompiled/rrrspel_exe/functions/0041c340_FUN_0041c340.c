
/* ==== FUN_0041c340 @ 0041c340 ==== 
 * signature: undefined __cdecl FUN_0041c340(int param_1)
 * body: 0041c340-0041c37c
 */

void __cdecl FUN_0041c340(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048dd48,0x62,param_1);
  if (*(int *)(&DAT_004aab60 + iVar1 * 0x10) != 0) {
    iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048dd78,100,param_1);
    (**(code **)(&DAT_004aab60 + iVar1 * 0x10))();
  }
  return;
}


