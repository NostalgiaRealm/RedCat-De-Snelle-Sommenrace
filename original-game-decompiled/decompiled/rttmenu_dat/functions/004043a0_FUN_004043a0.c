
/* ==== FUN_004043a0 @ 004043a0 ==== 
 * signature: undefined __stdcall FUN_004043a0(void)
 * body: 004043a0-004044ab
 */

void FUN_004043a0(void)

{
  int iVar1;
  int *extraout_ECX;
  uint unaff_EBP;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  FUN_0041270c(0x453900);
  DAT_0046c320 = 1;
  FUN_00426200();
  uVar4 = 6;
  iVar3 = 0;
  uVar2 = 0;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_00454644,0x647,0x6b,1);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,unaff_EBP);
  uVar4 = 6;
  iVar3 = 0;
  uVar2 = 0;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_00454674,0x64a,0x80,0);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,unaff_EBP);
  uVar4 = 6;
  iVar3 = 0x56;
  uVar2 = 0;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_004546a4,0x64e,0x81,1);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,unaff_EBP);
  FUN_0040132a(0x46c310);
  FUN_004012d2(&DAT_0046c310,0x453b00,'\0');
  FUN_0040132a(0x46c310);
  FUN_0040133d(1,0);
  FUN_00404276();
  FUN_00411f54(0x453aa8);
  FUN_00423d90();
  FUN_00426260(extraout_ECX);
  uVar5 = 0;
  iVar1 = 0;
  uVar2 = FUN_00418ac0();
  FUN_00418c9a(uVar2,iVar1,uVar5);
  FUN_00403788('\0');
  FUN_004044ac();
  return;
}


