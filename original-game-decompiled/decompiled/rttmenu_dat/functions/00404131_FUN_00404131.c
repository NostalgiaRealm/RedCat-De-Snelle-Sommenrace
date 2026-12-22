
/* ==== FUN_00404131 @ 00404131 ==== 
 * signature: undefined __stdcall FUN_00404131(void)
 * body: 00404131-00404190
 */

void FUN_00404131(void)

{
  int iVar1;
  uint unaff_EBP;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 6;
  iVar3 = 0x104;
  uVar2 = 0xca;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_00454568,0x55f,0x86,0);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,unaff_EBP);
  if (DAT_0046c30c != 0) {
    FUN_00418150(1,0xca,0x104,0x111,*(byte **)(DAT_0046c30c + 4));
  }
  return;
}


