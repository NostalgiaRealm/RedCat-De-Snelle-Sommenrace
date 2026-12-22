
/* ==== FUN_004041f1 @ 004041f1 ==== 
 * signature: undefined __stdcall FUN_004041f1(void)
 * body: 004041f1-00404250
 */

void FUN_004041f1(void)

{
  int iVar1;
  uint unaff_EBP;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 6;
  iVar3 = 0x18a;
  uVar2 = 0xca;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_004545c8,0x587,0x88,0);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,unaff_EBP);
  if (DAT_0046c30c != 0) {
    FUN_00418150(1,0xca,0x18a,0x111,*(byte **)(DAT_0046c30c + 0xc));
  }
  return;
}


