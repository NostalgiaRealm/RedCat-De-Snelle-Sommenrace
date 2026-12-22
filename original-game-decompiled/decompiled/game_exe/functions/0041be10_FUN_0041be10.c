
/* ==== FUN_0041be10 @ 0041be10 ==== 
 * signature: undefined __cdecl FUN_0041be10(int param_1)
 * body: 0041be10-0041be4c
 */

void __cdecl FUN_0041be10(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041be90(s_D__work_rcracer_program_game_pro_00486c18,0x4f,param_1);
  if (*(int *)(&DAT_004a3420 + iVar1 * 0x10) != 0) {
    iVar1 = FUN_0041be90(s_D__work_rcracer_program_game_pro_00486c48,0x51,param_1);
    (**(code **)(&DAT_004a3420 + iVar1 * 0x10))();
  }
  return;
}


