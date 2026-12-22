
/* ==== FUN_0041d5a0 @ 0041d5a0 ==== 
 * signature: undefined __cdecl FUN_0041d5a0(int param_1)
 * body: 0041d5a0-0041d60d
 */

void __cdecl FUN_0041d5a0(int param_1)

{
  int iVar1;
  
  if (DAT_004cd760 == 0) {
    FUN_00483730((byte *)s__s___d__Game_Actions_not_initted_004abbac);
  }
  iVar1 = FUN_0041d410(s_D__work_rcracer_program_game_pro_004abbd0,0x102,param_1);
  if (*(int *)(&DAT_004cd69c + iVar1 * 0x10) != 0) {
    FUN_00483730((byte *)s__s___d__Trying_to_delete_a_free_g_004abc30);
  }
  FUN_0041d3d0(param_1);
  FUN_0041d2b0(param_1);
  return;
}


