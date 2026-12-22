
/* ==== FUN_004031a6 @ 004031a6 ==== 
 * signature: undefined __stdcall FUN_004031a6(void)
 * body: 004031a6-00403292
 */

void FUN_004031a6(void)

{
  int iVar1;
  uint unaff_EBP;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  DAT_0046c320 = 0;
  FUN_0041270c(0x4536c0);
  if (DAT_0046c308 == 0) {
    FUN_0040a480((int *)&DAT_00452bb0,1);
    DAT_0046c308 = 1;
  }
  FUN_00426a20(1);
  uVar4 = 6;
  iVar3 = 0;
  uVar2 = 0;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_00453df8,0x352,0x6b,0);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,unaff_EBP);
  uVar4 = 6;
  iVar3 = 0;
  uVar2 = 0;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_00453e28,0x357,0x7e,1);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,unaff_EBP);
  uVar4 = 6;
  iVar3 = 0x56;
  uVar2 = 0;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_00453e58,0x35b,0x7f,0);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,unaff_EBP);
  FUN_0040133d(1,0);
  uVar5 = 0;
  iVar1 = 0;
  uVar2 = FUN_00418ac0();
  FUN_00418c9a(uVar2,iVar1,uVar5);
  FUN_00426ab0(1);
  FUN_00403293();
  return;
}


