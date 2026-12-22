
/* ==== FUN_0041bdb0 @ 0041bdb0 ==== 
 * signature: undefined __cdecl FUN_0041bdb0(int param_1)
 * body: 0041bdb0-0041be01
 */

void __cdecl FUN_0041bdb0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041be90(s_D__work_rcracer_program_game_pro_00486b54,0x3a,param_1);
  if (*(int *)(&DAT_004a3424 + iVar1 * 0x10) == 0) {
    FUN_004611f0(s__s___d__NULL_pointer_for_command_00486bb4);
  }
  iVar1 = FUN_0041be90(s_D__work_rcracer_program_game_pro_00486be8,0x3f,param_1);
  (**(code **)(&DAT_004a3424 + iVar1 * 0x10))();
  return;
}


