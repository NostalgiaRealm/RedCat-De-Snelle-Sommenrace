
/* ==== FUN_00403430 @ 00403430 ==== 
 * signature: undefined __cdecl FUN_00403430(int param_1)
 * body: 00403430-004034bf
 */

void __cdecl FUN_00403430(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int *extraout_ECX;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  pbVar1 = FUN_00418b46();
  FUN_004027d0(0x452214,0xfffffffe,0);
  if (param_1 == 0) {
    FUN_00426200();
  }
  uVar5 = 6;
  iVar4 = 0x18;
  uVar3 = 0xa2;
  iVar2 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_00453f18,0x219,0x6c,0);
  FUN_00427340(param_1,iVar2,uVar3,iVar4,uVar5,(uint)pbVar1);
  FUN_0041862c(param_1,0xa2,0x18,0x11b,pbVar1);
  if (param_1 == 0) {
    FUN_00426260(extraout_ECX);
  }
  FUN_004027d0(0x452214,0,0);
  return;
}


