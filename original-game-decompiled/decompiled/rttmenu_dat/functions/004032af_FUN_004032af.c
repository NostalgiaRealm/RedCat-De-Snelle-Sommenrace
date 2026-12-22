
/* ==== FUN_004032af @ 004032af ==== 
 * signature: undefined __stdcall FUN_004032af(void)
 * body: 004032af-0040342f
 */

void FUN_004032af(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint in_stack_fffffff4;
  undefined *puVar6;
  
  FUN_0040aa76((int)&DAT_00452bb0,0);
  iVar1 = FUN_00418b5b((int)&DAT_00452bb0);
  FUN_00426a20(1);
  uVar5 = 6;
  iVar4 = 0;
  uVar3 = 0;
  iVar2 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_00453e88,700,0x6b,0);
  FUN_00427340(1,iVar2,uVar3,iVar4,uVar5,in_stack_fffffff4);
  uVar5 = 6;
  iVar4 = 0;
  uVar3 = 0;
  iVar2 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_00453eb8,0x2c1,0x7e,1);
  FUN_00427340(1,iVar2,uVar3,iVar4,uVar5,in_stack_fffffff4);
  uVar5 = 6;
  iVar4 = 0x56;
  uVar3 = 0;
  iVar2 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_00453ee8,0x2c5,0x7f,0);
  FUN_00427340(1,iVar2,uVar3,iVar4,uVar5,in_stack_fffffff4);
  FUN_0040133d(1,0);
  FUN_00403430(1);
  FUN_00403084();
  FUN_0040a5dc((int)&DAT_00452bb0);
  if (DAT_0046c320 == 0) {
    puVar6 = &DAT_00453880;
  }
  else {
    puVar6 = &DAT_00453aa8;
  }
  FUN_00411f54((int)puVar6);
  FUN_00426ab0(1);
  FUN_00423d90();
  FUN_004034c0();
  FUN_00404820((int *)&DAT_0046c2b0);
  iVar2 = FUN_0040abc9((int)&DAT_00452bb0);
  FUN_0041592c(&DAT_0046c2b0,iVar2);
  FUN_004158bc(&DAT_0046c2b0,0);
  if (iVar1 < 1) {
    FUN_004158f4(&DAT_0046c2b0,0);
  }
  else {
    FUN_004158f4(&DAT_0046c2b0,iVar1 + -1);
  }
  FUN_0041586a(&DAT_0046c2b0,0);
  FUN_0040a946((int)&DAT_00452bb0,0);
  return;
}


