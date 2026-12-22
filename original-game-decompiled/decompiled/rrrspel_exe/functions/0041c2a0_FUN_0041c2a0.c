
/* ==== FUN_0041c2a0 @ 0041c2a0 ==== 
 * signature: undefined __cdecl FUN_0041c2a0(int param_1)
 * body: 0041c2a0-0041c2f1
 */

void __cdecl FUN_0041c2a0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048dc24,0x3a,param_1);
  if (*(int *)(&DAT_004aab5c + iVar1 * 0x10) == 0) {
    FUN_00465b80(s__s___d__NULL_pointer_for_command_0048dc84);
  }
  iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048dcb8,0x3f,param_1);
  (**(code **)(&DAT_004aab5c + iVar1 * 0x10))();
  return;
}


