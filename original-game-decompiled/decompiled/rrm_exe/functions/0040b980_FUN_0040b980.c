
/* ==== FUN_0040b980 @ 0040b980 ==== 
 * signature: undefined __stdcall FUN_0040b980(void)
 * body: 0040b980-0040ba08
 */

void FUN_0040b980(void)

{
  void *this;
  undefined1 in_stack_ffffffb0;
  uint *in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  undefined4 in_stack_ffffffbc;
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined1 local_31;
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  pcStack_8 = FUN_004588a8;
  local_c = ExceptionList;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  iVar3 = -4;
  cVar2 = '\0';
  uVar1 = 0;
  local_30 = &stack0xffffffb0;
  local_4 = 1;
  uStack_3 = 0;
  ExceptionList = &local_c;
  FUN_00404530(&stack0xffffffb0,"Click4.wav",&local_31);
  _local_4 = CONCAT31(uStack_3,1);
  this = (void *)FUN_0041a650();
  FUN_0041ac90(this,in_stack_ffffffb0,in_stack_ffffffb4,in_stack_ffffffb8,in_stack_ffffffbc,uVar1,
               cVar2,iVar3);
  ExceptionList = local_c;
  return;
}


