
/* ==== FUN_0040fd6e @ 0040fd6e ==== 
 * signature: undefined __cdecl FUN_0040fd6e(int param_1)
 * body: 0040fd6e-0040fed6
 */

void __cdecl FUN_0040fd6e(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  level_record_t *plVar6;
  uint uVar7;
  int local_60 [3];
  level_record_t local_54 [76];
  int local_8;
  
  uVar7 = 0x1eb;
  local_60[0] = 0xcd;
  local_60[1] = 0x1eb;
  local_60[2] = 0xcd;
  local_8 = FUN_0040df60(0x46f4a8);
  uVar4 = 6;
  iVar2 = local_60[local_8 * 2];
  uVar3 = *(undefined4 *)(local_54 + local_8 * 8 + -0x10);
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045abe0,0xe5,(local_8 != 0) + 0x3e,0);
  FUN_00427340(1,iVar1,uVar3,iVar2,uVar4,uVar7);
  FUN_004027d0(0x452214,0xfffffffe,0xfffffffc);
  pbVar5 = &DAT_00454a34;
  iVar1 = 0x61;
  iVar2 = FUN_004049c0(0xf9,0x1c);
  FUN_0041862c(param_1,0x1f9,iVar2,iVar1,pbVar5);
  pbVar5 = &DAT_0045ac10;
  iVar1 = 0x61;
  iVar2 = FUN_004049c0(0x133,0x1c);
  FUN_0041862c(param_1,0x1f9,iVar2,iVar1,pbVar5);
  FUN_0040122c();
  pbVar5 = &DAT_0045ac18;
  iVar1 = 0x61;
  iVar2 = FUN_004049c0(0x16c,0x1c);
  FUN_0041862c(param_1,0x1f9,iVar2,iVar1,pbVar5);
  plVar6 = local_54;
  iVar2 = FUN_004049b0();
  FUN_00406c10(iVar2,plVar6);
  pbVar5 = &DAT_0045ac20;
  iVar1 = 0x61;
  iVar2 = FUN_004049c0(0x1a5,0x1c);
  FUN_0041862c(param_1,0x1f9,iVar2,iVar1,pbVar5);
  FUN_004027d0(0x452214,0,0);
  return;
}


