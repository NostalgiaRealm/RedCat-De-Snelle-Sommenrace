
/* ==== FUN_0041c300 @ 0041c300 ==== 
 * signature: undefined __cdecl FUN_0041c300(int param_1)
 * body: 0041c300-0041c33c
 */

void __cdecl FUN_0041c300(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048dce8,0x4f,param_1);
  if (*(int *)(&DAT_004aab58 + iVar1 * 0x10) != 0) {
    iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048dd18,0x51,param_1);
    (**(code **)(&DAT_004aab58 + iVar1 * 0x10))();
  }
  return;
}


