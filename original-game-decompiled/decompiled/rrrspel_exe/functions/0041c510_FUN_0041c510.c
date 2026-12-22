
/* ==== FUN_0041c510 @ 0041c510 ==== 
 * signature: undefined __cdecl FUN_0041c510(int param_1)
 * body: 0041c510-0041c580
 */

void __cdecl FUN_0041c510(int param_1)

{
  int iVar1;
  
  if (DAT_004aac28 == 0) {
    FUN_00465b80(s__s___d__Game_Actions_not_initted_0048dfc8);
  }
  iVar1 = FUN_0041c380(s_D__work_rc_racer_program_game_pr_0048dfec,0xef,param_1);
  if (*(int *)(&DAT_004aab64 + iVar1 * 0x10) != 0) {
    FUN_00465b80(s__s___d__Trying_to_delete_a_free_g_0048e04c);
  }
  FUN_0041c340(param_1);
  FUN_0041c220(param_1);
  return;
}


