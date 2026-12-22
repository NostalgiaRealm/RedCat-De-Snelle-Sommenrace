
/* ==== FUN_0041d330 @ 0041d330 ==== 
 * signature: undefined __cdecl FUN_0041d330(int param_1)
 * body: 0041d330-0041d381
 */

void __cdecl FUN_0041d330(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041d410(s_D__work_rcracer_program_game_pro_004ab7b4,0x3a,param_1);
  if (*(int *)(&DAT_004cd694 + iVar1 * 0x10) == 0) {
    FUN_00483730((byte *)s__s___d__NULL_pointer_for_command_004ab814);
  }
  iVar1 = FUN_0041d410(s_D__work_rcracer_program_game_pro_004ab848,0x3f,param_1);
  (**(code **)(&DAT_004cd694 + iVar1 * 0x10))();
  return;
}


