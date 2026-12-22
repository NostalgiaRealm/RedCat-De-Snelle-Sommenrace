
/* ==== FUN_004237b7 @ 004237b7 ==== 
 * signature: undefined __stdcall FUN_004237b7(undefined4 param_1, int * param_2, int param_3, int param_4)
 * body: 004237b7-004237bf
 */

void FUN_004237b7(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uStack00000014;
  int aiStack_c [3];
  
  aiStack_c[0] = 0x40;
  aiStack_c[1] = 0x80;
  aiStack_c[2] = 0x80;
  iVar2 = *(int *)(&DAT_004ae25c + (uint)(DAT_0050018a == 0) * 0x3f0);
  if ((param_4 < 0) || (*(int *)(DAT_005360cc + iVar2 * 0xc) <= param_4)) {
    FUN_00483730((byte *)s__s___d__Illegal_frame_blitting_t_004af288);
  }
  iVar2 = FUN_00422720(s_D__work_rcracer_program_game_pro_004af2c8,0xec,iVar2,param_4);
  iVar2 = iVar2 * 0x20 + DAT_005360e8;
  uVar1 = *(uint *)(iVar2 + 8);
  uStack00000014 = *(uint *)(iVar2 + 0xc);
  iVar3 = (int)uVar1 >> 1;
  if ((uVar1 & 1) != 0) {
    iVar3 = iVar3 + 1;
  }
  iVar4 = (int)uStack00000014 >> 1;
  if ((uStack00000014 & 1) != 0) {
    iVar4 = iVar4 + 1;
  }
  iVar3 = (param_3 - iVar3) + 1;
  iVar4 = (param_4 - iVar4) + 1;
  if ((((3 < iVar3) && (3 < iVar4)) && ((int)(iVar3 + uVar1) <= aiStack_c[DAT_00500186 * 2] + -4))
     && ((int)(iVar4 + uStack00000014) <= aiStack_c[DAT_00500186 * 2 + 1] + -4)) {
    FUN_00488a00(*(int **)(iVar2 + 4),param_2,0,0,uVar1,uStack00000014,(byte)iVar3);
  }
  return;
}


