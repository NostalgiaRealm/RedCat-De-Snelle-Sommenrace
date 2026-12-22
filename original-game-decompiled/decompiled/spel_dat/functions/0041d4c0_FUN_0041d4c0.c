
/* ==== FUN_0041d4c0 @ 0041d4c0 ==== 
 * signature: undefined __cdecl FUN_0041d4c0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0041d4c0-0041d59f
 */

void __cdecl
FUN_0041d4c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  
  if (0xc < param_1) {
    FUN_00483730((byte *)s__s__d____Too_many_game_actions_004aba14);
  }
  if (DAT_004cd760 == 0) {
    FUN_00483730((byte *)s__s___d__Game_Actions_not_initted_004aba68);
  }
  iVar1 = FUN_0041d410(s_D__work_rcracer_program_game_pro_004aba8c,0xdc,param_1);
  if (*(int *)(&DAT_004cd69c + iVar1 * 0x10) != 0) {
    iVar1 = FUN_0041d410(s_D__work_rcracer_program_game_pro_004ababc,0xe2,param_1);
    *(undefined4 *)(&DAT_004cd694 + iVar1 * 0x10) = param_4;
    iVar1 = FUN_0041d410(s_D__work_rcracer_program_game_pro_004abaec,0xe3,param_1);
    *(undefined4 *)(&DAT_004cd690 + iVar1 * 0x10) = param_3;
    iVar1 = FUN_0041d410(s_D__work_rcracer_program_game_pro_004abb1c,0xe4,param_1);
    *(undefined4 *)(&DAT_004cd698 + iVar1 * 0x10) = param_5;
    FUN_0041d390(param_1);
    iVar1 = FUN_0041d410(s_D__work_rcracer_program_game_pro_004abb4c,0xea,param_1);
    *(undefined4 *)(&DAT_004cd69c + iVar1 * 0x10) = 0;
  }
  return;
}


