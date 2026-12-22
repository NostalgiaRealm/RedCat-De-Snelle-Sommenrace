
/* ==== FUN_004066f0 @ 004066f0 ==== 
 * signature: uint __stdcall FUN_004066f0(void)
 * body: 004066f0-00406783
 */

uint FUN_004066f0(void)

{
  void *this;
  int *piVar1;
  undefined1 in_stack_ffffffd0;
  uint *in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined1 local_11;
  undefined1 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00458098;
  local_c = ExceptionList;
  uVar2 = 0x40671c;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s__s__d___EraseOn_CLick_Start_00464254);
  iVar5 = -4;
  cVar4 = '\0';
  uVar3 = 0;
  local_10 = &stack0xffffffd0;
  FUN_00404530(&stack0xffffffd0,"Click4.wav",&local_11);
  local_4 = 0xffffffff;
  this = (void *)FUN_0041a650();
  FUN_0041ac90(this,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,uVar2,uVar3,cVar4,iVar5);
  piVar1 = (int *)FUN_00410e40();
  FUN_00410900(piVar1);
  uVar3 = FUN_004262e6((byte *)s__s__d___EraseOn_CLick_End_00464238);
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}


