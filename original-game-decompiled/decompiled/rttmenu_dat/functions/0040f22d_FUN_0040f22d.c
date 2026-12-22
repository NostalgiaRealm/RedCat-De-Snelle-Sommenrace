
/* ==== FUN_0040f22d @ 0040f22d ==== 
 * signature: undefined __stdcall FUN_0040f22d(void)
 * body: 0040f22d-0040f3f6
 */

void FUN_0040f22d(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint in_stack_fffffff4;
  
  cVar1 = FUN_00407f2c();
  uVar5 = 6;
  iVar4 = 0;
  uVar3 = 0;
  iVar2 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045a710,0x183,0x1c,1);
  FUN_00427340(2,iVar2,uVar3,iVar4,uVar5,in_stack_fffffff4);
  FUN_00426cc0(0,1,0,0,DAT_00463cb8,DAT_00463cbc,6);
  FUN_00426a20(1);
  FUN_00426cc0(2,1,0x87,0x41,0x1db,0x1bd,6);
  uVar5 = CONCAT13(cVar1,(int3)in_stack_fffffff4);
  if (cVar1 == '\0') {
    uVar6 = 6;
    iVar4 = 0x4f;
    uVar3 = 0xbc;
    iVar2 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045a73c,0x193,0x1f,1);
    FUN_00427340(1,iVar2,uVar3,iVar4,uVar6,uVar5);
    FUN_0041862c(1,0x84,0x80,0x159,&DAT_0045a768);
    FUN_0040122c();
    FUN_0041862c(1,0x84,0xee,0x159,&DAT_0045a76c);
  }
  else if (cVar1 == '\x01') {
    uVar6 = 6;
    iVar4 = 0x40;
    uVar3 = 0x89;
    iVar2 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045a770,0x19f,0x1f,0);
    FUN_00427340(1,iVar2,uVar3,iVar4,uVar6,uVar5);
    FUN_0041862c(1,0xb7,0xad,0xd2,&DAT_0045a79c);
    FUN_0041862c(1,0xbd,0xeb,0xd7,&DAT_0045a7a0);
    FUN_0040122c();
    FUN_0041862c(1,0xc3,0x129,0xdc,&DAT_0045a7a4);
  }
  FUN_00426ab0(1);
  FUN_00423d90();
  return;
}


