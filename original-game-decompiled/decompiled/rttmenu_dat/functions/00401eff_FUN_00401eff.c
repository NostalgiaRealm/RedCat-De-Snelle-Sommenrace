
/* ==== FUN_00401eff @ 00401eff ==== 
 * signature: undefined __cdecl FUN_00401eff(char param_1)
 * body: 00401eff-00401fb0
 */

void __cdecl FUN_00401eff(char param_1)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint in_stack_fffffff4;
  undefined *puVar5;
  
  DAT_0046c290 = param_1;
  FUN_0041270c(0x4526f8);
  FUN_00426200();
  uVar4 = 6;
  iVar3 = 0;
  uVar2 = 0;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_00452968,0x228,0x99,0);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,in_stack_fffffff4);
  if (DAT_0046c290 == '\0') {
    puVar5 = &DAT_00452810;
  }
  else {
    puVar5 = &DAT_00452840;
  }
  FUN_00411f54((int)puVar5);
  FUN_00423d90();
  FUN_004248f0();
  FUN_00426260(extraout_ECX);
  FUN_00423b10((byte *)s_Open_form_DONE____d__00452994);
  return;
}


