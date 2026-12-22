
/* ==== FUN_0041d3d0 @ 0041d3d0 ==== 
 * signature: undefined __cdecl FUN_0041d3d0(int param_1)
 * body: 0041d3d0-0041d40c
 */

void __cdecl FUN_0041d3d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041d410(s_D__work_rcracer_program_game_pro_004ab8d8,0x6e,param_1);
  if (*(int *)(&DAT_004cd698 + iVar1 * 0x10) != 0) {
    iVar1 = FUN_0041d410(s_D__work_rcracer_program_game_pro_004ab908,0x70,param_1);
    (**(code **)(&DAT_004cd698 + iVar1 * 0x10))();
  }
  return;
}


