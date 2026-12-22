
/* ==== FUN_0041c220 @ 0041c220 ==== 
 * signature: undefined __cdecl FUN_0041c220(int param_1)
 * body: 0041c220-0041c29a
 */

void __cdecl FUN_0041c220(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048db64,0x27,param_1);
  *(undefined4 *)(&DAT_004aab64 + iVar1 * 0x10) = 1;
  iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048db94,0x28,param_1);
  *(undefined4 *)(&DAT_004aab5c + iVar1 * 0x10) = 0;
  iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048dbc4,0x29,param_1);
  *(undefined4 *)(&DAT_004aab58 + iVar1 * 0x10) = 0;
  iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048dbf4,0x2a,param_1);
  *(undefined4 *)(&DAT_004aab60 + iVar1 * 0x10) = 0;
  return;
}


