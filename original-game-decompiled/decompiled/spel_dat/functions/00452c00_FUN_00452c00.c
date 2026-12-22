
/* ==== FUN_00452c00 @ 00452c00 ==== 
 * signature: undefined4 __cdecl FUN_00452c00(undefined4 param_1, int * param_2, undefined4 param_3, int param_4, int param_5)
 * body: 00452c00-00452c9a
 */

undefined4 __cdecl
FUN_00452c00(undefined4 param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_retaddr;
  char *pcVar4;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar1 = FUN_0048d680((int)param_2);
  if (iVar1 != 4) {
    FUN_00483530((byte *)s_DrawAreaButtonAnim___only_areabu_004bc938);
    return 0xffffffff;
  }
  FUN_00452af0(&iStack_c,param_2);
  iVar2 = iStack_4 - iStack_c;
  iVar3 = unaff_retaddr - iStack_8;
  pcVar4 = s_D__work_rcracer_program_game_pro_004bc974;
  iVar1 = FUN_00452770(s_D__work_rcracer_program_game_pro_004bc974,0x148,param_4,param_5);
  FUN_00488000((int)param_2,iVar1,iVar2 / 2 + iStack_c,iVar3 / 2 + iStack_8,0,(uint)pcVar4);
  return 0;
}


