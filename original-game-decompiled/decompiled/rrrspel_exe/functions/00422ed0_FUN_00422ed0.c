
/* ==== FUN_00422ed0 @ 00422ed0 ==== 
 * signature: undefined __cdecl FUN_00422ed0(int * param_1, int param_2, int param_3, int param_4)
 * body: 00422ed0-00422fe5
 */

void __cdecl FUN_00422ed0(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_10 [4];
  
  local_10[0] = 0x40;
  local_10[1] = 0x40;
  local_10[2] = 0x80;
  local_10[3] = 0x80;
  iVar3 = *(int *)(&DAT_00490154 + (uint)(DAT_004dcf08 == 0) * 0x3f0);
  if ((param_4 < 0) || (*(int *)(DAT_005129b4 + iVar3 * 0xc) <= param_4)) {
    FUN_00465b80(s__s___d__Illegal_frame_blitting_t_00491000);
  }
  iVar3 = FUN_00421f20(s_D__work_rc_racer_program_game_pr_00491040,0xec,iVar3,param_4);
  iVar3 = iVar3 * 0x20 + DAT_005129d0;
  uVar1 = *(uint *)(iVar3 + 0xc);
  uVar2 = *(uint *)(iVar3 + 8);
  iVar4 = (int)uVar2 >> 1;
  if ((uVar2 & 1) != 0) {
    iVar4 = iVar4 + 1;
  }
  iVar5 = (int)uVar1 >> 1;
  if ((uVar1 & 1) != 0) {
    iVar5 = iVar5 + 1;
  }
  iVar4 = (param_2 - iVar4) + 1;
  iVar5 = (param_3 - iVar5) + 1;
  if ((((3 < iVar4) && (3 < iVar5)) && ((int)(iVar4 + uVar2) <= local_10[DAT_004dcf04 * 2] + -4)) &&
     ((int)(iVar5 + uVar1) <= local_10[DAT_004dcf04 * 2 + 1] + -4)) {
    FUN_0046a960(*(int **)(iVar3 + 4),param_1,0,0,uVar2,uVar1,(byte)iVar4);
  }
  return;
}


