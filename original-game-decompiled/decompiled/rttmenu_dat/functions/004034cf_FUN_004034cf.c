
/* ==== FUN_004034cf @ 004034cf ==== 
 * signature: undefined __stdcall FUN_004034cf(void)
 * body: 004034cf-0040359c
 */

void FUN_004034cf(void)

{
  byte *pbVar1;
  int iVar2;
  int *extraout_ECX;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint in_stack_fffffff0;
  
  pbVar1 = (byte *)FUN_00404910((int)&DAT_00452bb0);
  FUN_00426200();
  uVar5 = 6;
  iVar4 = 200;
  uVar3 = 0x83;
  iVar2 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_00453f48,0x231,0x6e,0);
  FUN_00427340(1,iVar2,uVar3,iVar4,uVar5,in_stack_fffffff0);
  if (pbVar1 != (byte *)0x0) {
    iVar2 = FUN_00426060();
    FUN_004027d0(0x45233c,0,0);
    FUN_00418485(1,0x83,0xde - iVar2 / 2,0x159,pbVar1);
  }
  FUN_00426cc0(1,0,0x83,200,0x1dc,0xf4,4);
  FUN_00426260(extraout_ECX);
  return;
}


