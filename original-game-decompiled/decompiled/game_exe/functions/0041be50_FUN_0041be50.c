
/* ==== FUN_0041be50 @ 0041be50 ==== 
 * signature: undefined __cdecl FUN_0041be50(int param_1)
 * body: 0041be50-0041be8c
 */

void __cdecl FUN_0041be50(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041be90(s_D__work_rcracer_program_game_pro_00486c78,0x62,param_1);
  if (*(int *)(&DAT_004a3428 + iVar1 * 0x10) != 0) {
    iVar1 = FUN_0041be90(s_D__work_rcracer_program_game_pro_00486ca8,100,param_1);
    (**(code **)(&DAT_004a3428 + iVar1 * 0x10))();
  }
  return;
}


