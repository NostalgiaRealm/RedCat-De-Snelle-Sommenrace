
/* ==== FUN_00452c9b @ 00452c9b ==== 
 * signature: undefined4 __stdcall FUN_00452c9b(undefined4 param_1, int param_2, undefined4 param_3, int param_4, int param_5, undefined4 * param_6)
 * body: 00452c9b-00452c9f
 */

undefined4
FUN_00452c9b(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 *param_6)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_0048d680(param_2);
  if (iVar1 != 4) {
    FUN_00483530((byte *)s_DrawAreaButtonAnim___only_areabu_004bc9a0);
    return 0xffffffff;
  }
  pcVar2 = s_D__work_rcracer_program_game_pro_004bc9dc;
  iVar1 = FUN_00452770(s_D__work_rcracer_program_game_pro_004bc9dc,0x160,param_4,param_5);
  FUN_00488000(param_2,iVar1,*param_6,param_6[1],6,(uint)pcVar2);
  return 0;
}


