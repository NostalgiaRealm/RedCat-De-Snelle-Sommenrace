
/* ==== FUN_0041c020 @ 0041c020 ==== 
 * signature: undefined __cdecl FUN_0041c020(int param_1)
 * body: 0041c020-0041c090
 */

void __cdecl FUN_0041c020(int param_1)

{
  int iVar1;
  
  if (DAT_004a34f0 == 0) {
    FUN_004611f0(s__s___d__Game_Actions_not_initted_00486ef8);
  }
  iVar1 = FUN_0041be90(s_D__work_rcracer_program_game_pro_00486f1c,0xef,param_1);
  if (*(int *)(&DAT_004a342c + iVar1 * 0x10) != 0) {
    FUN_004611f0(s__s___d__Trying_to_delete_a_free_g_00486f7c);
  }
  FUN_0041be50(param_1);
  FUN_0041bd30(param_1);
  return;
}


