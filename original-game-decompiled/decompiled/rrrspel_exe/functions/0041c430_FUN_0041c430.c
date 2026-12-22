
/* ==== FUN_0041c430 @ 0041c430 ==== 
 * signature: undefined __cdecl FUN_0041c430(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0041c430-0041c503
 */

void __cdecl FUN_0041c430(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (DAT_004aac28 == 0) {
    FUN_00465b80(s__s___d__Game_Actions_not_initted_0048de84);
  }
  iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048dea8,0xcb,param_1);
  if (*(int *)(&DAT_004aab64 + iVar1 * 0x10) != 0) {
    iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048ded8,0xd1,param_1);
    *(undefined4 *)(&DAT_004aab5c + iVar1 * 0x10) = param_3;
    iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048df08,0xd2,param_1);
    *(undefined4 *)(&DAT_004aab58 + iVar1 * 0x10) = param_2;
    iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048df38,0xd3,param_1);
    *(undefined4 *)(&DAT_004aab60 + iVar1 * 0x10) = param_4;
    FUN_0041c300(param_1);
    iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048df68,0xd9,param_1);
    *(undefined4 *)(&DAT_004aab64 + iVar1 * 0x10) = 0;
  }
  return;
}


