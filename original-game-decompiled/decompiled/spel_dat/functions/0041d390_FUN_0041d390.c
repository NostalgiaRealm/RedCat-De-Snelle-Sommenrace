
/* ==== FUN_0041d390 @ 0041d390 ==== 
 * signature: undefined __cdecl FUN_0041d390(int param_1)
 * body: 0041d390-0041d3cc
 */

void __cdecl FUN_0041d390(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041d410(s_D__work_rcracer_program_game_pro_004ab878,0x54,param_1);
  if (*(int *)(&DAT_004cd690 + iVar1 * 0x10) != 0) {
    iVar1 = FUN_0041d410(s_D__work_rcracer_program_game_pro_004ab8a8,0x57,param_1);
    (**(code **)(&DAT_004cd690 + iVar1 * 0x10))();
  }
  return;
}


