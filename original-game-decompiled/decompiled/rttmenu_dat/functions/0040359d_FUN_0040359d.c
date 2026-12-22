
/* ==== FUN_0040359d @ 0040359d ==== 
 * signature: undefined __stdcall FUN_0040359d(void)
 * body: 0040359d-00403652
 */

void FUN_0040359d(void)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
  pcVar5 = s_tekto14_fnt_00452214;
  FUN_00426200();
  uVar4 = 6;
  iVar3 = 0xff;
  uVar2 = 0x83;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_00453f78,0x253,0x6f,0);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,(uint)pcVar5);
  FUN_004027d0((int)pcVar5,0xfffffffe,0xfffffff9);
  FUN_00418db2((int)&DAT_00452bb0);
  FUN_00418150(1,0x82,0xfa,0x1dd,&DAT_00453fa8);
  FUN_00426cc0(1,0,0x83,0xff,0x259,0x1a0,4);
  FUN_00426260(extraout_ECX);
  FUN_004027d0((int)pcVar5,0,0);
  return;
}


