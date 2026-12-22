
/* ==== FUN_00404276 @ 00404276 ==== 
 * signature: undefined __stdcall FUN_00404276(void)
 * body: 00404276-0040439f
 */

void FUN_00404276(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  level_record_t *plVar6;
  uint in_stack_ffffffb0;
  
  uVar4 = 6;
  iVar3 = 0xce;
  uVar2 = 0x1ee;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_004545f8,0x5f7,0x89,0);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,in_stack_ffffffb0);
  FUN_004027d0(0x452214,0xfffffffe,0xfffffffc);
  pbVar5 = &DAT_00454a34;
  iVar3 = 0x5a;
  iVar1 = FUN_004049c0(0xfa,0x18);
  FUN_0041862c(1,0x1fd,iVar1,iVar3,pbVar5);
  pbVar5 = &DAT_0045462c;
  iVar3 = 0x5a;
  iVar1 = FUN_004049c0(0x133,0x18);
  FUN_0041862c(1,0x1fd,iVar1,iVar3,pbVar5);
  FUN_0040122c();
  pbVar5 = &DAT_00454634;
  iVar3 = 0x5a;
  iVar1 = FUN_004049c0(0x16e,0x18);
  FUN_0041862c(1,0x1fc,iVar1,iVar3,pbVar5);
  plVar6 = (level_record_t *)&stack0xffffffb0;
  iVar1 = FUN_004049b0();
  FUN_00406c10(iVar1,plVar6);
  pbVar5 = &DAT_0045463c;
  iVar3 = 0x5a;
  iVar1 = FUN_004049c0(0x1a7,0x18);
  FUN_0041862c(1,0x1fc,iVar1,iVar3,pbVar5);
  FUN_004027d0(0x452214,0,0);
  return;
}


