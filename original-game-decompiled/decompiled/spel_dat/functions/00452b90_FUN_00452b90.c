
/* ==== FUN_00452b90 @ 00452b90 ==== 
 * signature: undefined4 __cdecl FUN_00452b90(undefined4 param_1, int * param_2, undefined4 param_3, int param_4, int param_5)
 * body: 00452b90-00452bff
 */

undefined4 __cdecl
FUN_00452b90(undefined4 param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  undefined4 uStack_c;
  int iStack_8;
  
  iVar1 = FUN_0048d680((int)param_2);
  if (iVar1 != 4) {
    FUN_00483530((byte *)s_DrawAreaButtonAnim___only_areabu_004bc8d0);
    return 0xffffffff;
  }
  FUN_00452af0(&uStack_c,param_2);
  pcVar2 = s_D__work_rcracer_program_game_pro_004bc90c;
  iVar1 = FUN_00452770(s_D__work_rcracer_program_game_pro_004bc90c,299,param_4,param_5);
  FUN_00488000((int)param_2,iVar1,uStack_c,iStack_8,6,(uint)pcVar2);
  return 0;
}


