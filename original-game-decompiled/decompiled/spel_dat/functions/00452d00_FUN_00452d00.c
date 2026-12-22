
/* ==== FUN_00452d00 @ 00452d00 ==== 
 * signature: undefined4 __cdecl FUN_00452d00(undefined4 param_1, int param_2, undefined4 param_3, int param_4, int param_5, int * param_6)
 * body: 00452d00-00452d7b
 */

undefined4 __cdecl
FUN_00452d00(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_0048d680(param_2);
  if (iVar1 != 4) {
    FUN_00483530((byte *)s_DrawAreaButtonAnim___only_areabu_004bca08);
    return 0xffffffff;
  }
  pcVar2 = s_D__work_rcracer_program_game_pro_004bca44;
  iVar1 = FUN_00452770(s_D__work_rcracer_program_game_pro_004bca44,0x178,param_4,param_5);
  FUN_00488000(param_2,iVar1,(param_6[2] - *param_6) / 2 + *param_6,
               (param_6[3] - param_6[1]) / 2 + param_6[1],0,(uint)pcVar2);
  return 0;
}


