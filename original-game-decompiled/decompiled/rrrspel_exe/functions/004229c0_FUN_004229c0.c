
/* ==== FUN_004229c0 @ 004229c0 ==== 
 * signature: undefined __cdecl FUN_004229c0(int param_1)
 * body: 004229c0-00422a9b
 */

void __cdecl FUN_004229c0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = (uint)(DAT_004dcf08 == 0) * 0x3f0;
  uVar1 = *(undefined4 *)(&DAT_0049014c + iVar3);
  iVar3 = FUN_00421f20(s_D__work_rc_racer_program_game_pr_00490ed8,0x116,
                       *(int *)(&DAT_00490148 + iVar3),0);
  iVar4 = iVar3 * 0x20 + DAT_005129d0;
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
  FUN_00421dd0((int *)0x1,DAT_004dcf0c);
  if (0 < param_1) {
    FUN_0046a960(piVar2,DAT_0050d660,0,0,iVar5,iVar4 + -1,(byte)uVar1);
  }
  FUN_00465c20();
  return;
}


