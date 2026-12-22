
/* ==== FUN_004224a0 @ 004224a0 ==== 
 * signature: undefined __cdecl FUN_004224a0(int param_1)
 * body: 004224a0-0042257b
 */

void __cdecl FUN_004224a0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = (uint)(DAT_004d57d0 == 0) * 0x3f0;
  uVar1 = *(undefined4 *)(&DAT_0048907c + iVar3);
  iVar3 = FUN_00421a00(s_D__work_rcracer_program_game_pro_00489e08,0x116,
                       *(int *)(&DAT_00489078 + iVar3),0);
  iVar4 = iVar3 * 0x20 + DAT_0050b058;
  iVar3 = *(int *)(iVar4 + 8);
  piVar2 = *(int **)(iVar4 + 4);
  iVar4 = *(int *)(iVar4 + 0xc);
  iVar5 = (iVar3 * param_1) / 100;
  if (iVar5 < 2) {
    iVar5 = 2;
  }
  if (iVar3 < iVar5) {
    iVar5 = iVar3;
  }
  FUN_004218b0((int *)0x1,DAT_004d57d4);
  if (0 < param_1) {
    FUN_00465fd0(piVar2,DAT_00505ce8,0,0,iVar5,iVar4 + -1,(byte)uVar1);
  }
  FUN_00461290();
  return;
}


