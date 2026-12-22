
/* ==== FUN_00404055 @ 00404055 ==== 
 * signature: undefined __stdcall FUN_00404055(void)
 * body: 00404055-00404130
 */

void FUN_00404055(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint in_stack_ffffffec;
  int local_10;
  int local_c;
  int local_8;
  
  uVar4 = 6;
  iVar3 = 0x42;
  uVar2 = 0x87;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_00454538,0x544,0x85,0);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,in_stack_ffffffec);
  if (DAT_0046c30c != (undefined4 *)0x0) {
    FUN_004027d0(0x45233c,0xfffffffe,0xfffffffc);
    FUN_00418872(&local_10,(int *)&stack0xffffffec,0x154,(char *)*DAT_0046c30c);
    local_c = (int)(0xaa - in_stack_ffffffec) / 2 + 0x42;
    local_8 = (0x154 - local_10) / 2 + 0x87;
    FUN_00418150(1,local_8,local_c,0x154,(byte *)*DAT_0046c30c);
    FUN_004027d0(0x45233c,0,0);
    FUN_004027d0(0x452214,0xfffffffe,0xfffffffc);
  }
  return;
}


