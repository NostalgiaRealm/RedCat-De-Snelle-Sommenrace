
/* ==== FUN_004049f0 @ 004049f0 ==== 
 * signature: undefined __stdcall FUN_004049f0(void)
 * body: 004049f0-00404a58
 */

void FUN_004049f0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_var;
  uint uVar5;
  
  uVar4 = 6;
  iVar3 = 0x33;
  uVar2 = 0x75;
  iVar1 = FUN_00418aca();
  uVar5 = extraout_var;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_0045473c,0x27,0x71,iVar1);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,uVar5);
  FUN_00426cc0(1,0,*(int *)(uVar5 + 9),*(int *)(uVar5 + 0xd),
               *(int *)(uVar5 + 9) + *(int *)(uVar5 + 0x4d),
               *(int *)(uVar5 + 0xd) + *(int *)(uVar5 + 0x51),4);
  return;
}


