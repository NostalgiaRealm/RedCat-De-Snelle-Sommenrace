
/* ==== FUN_0041bf40 @ 0041bf40 ==== 
 * signature: undefined __cdecl FUN_0041bf40(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0041bf40-0041c013
 */

void __cdecl FUN_0041bf40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (DAT_004a34f0 == 0) {
    FUN_004611f0(s__s___d__Game_Actions_not_initted_00486db4);
  }
  iVar1 = FUN_0041be90(s_D__work_rcracer_program_game_pro_00486dd8,0xcb,param_1);
  if (*(int *)(&DAT_004a342c + iVar1 * 0x10) != 0) {
    iVar1 = FUN_0041be90(s_D__work_rcracer_program_game_pro_00486e08,0xd1,param_1);
    *(undefined4 *)(&DAT_004a3424 + iVar1 * 0x10) = param_3;
    iVar1 = FUN_0041be90(s_D__work_rcracer_program_game_pro_00486e38,0xd2,param_1);
    *(undefined4 *)(&DAT_004a3420 + iVar1 * 0x10) = param_2;
    iVar1 = FUN_0041be90(s_D__work_rcracer_program_game_pro_00486e68,0xd3,param_1);
    *(undefined4 *)(&DAT_004a3428 + iVar1 * 0x10) = param_4;
    FUN_0041be10(param_1);
    iVar1 = FUN_0041be90(s_D__work_rcracer_program_game_pro_00486e98,0xd9,param_1);
    *(undefined4 *)(&DAT_004a342c + iVar1 * 0x10) = 0;
  }
  return;
}


