
/* ==== FUN_0040a1d0 @ 0040a1d0 ==== 
 * signature: uint __stdcall FUN_0040a1d0(void)
 * body: 0040a1d0-0040a245
 */

uint FUN_0040a1d0(void)

{
  int iVar1;
  void *this;
  undefined1 in_stack_ffffffd0;
  uint *in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  uint uVar2;
  char cVar3;
  undefined1 local_11;
  undefined1 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004585d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_00415b60();
  FUN_004188f0(iVar1);
  FUN_004262e6((byte *)s_RRM__Continue_button_Clicked____00463cc4);
  iVar1 = -4;
  cVar3 = '\0';
  uVar2 = 0;
  local_10 = &stack0xffffffd0;
  FUN_00404530(&stack0xffffffd0,"Click4.wav",&local_11);
  local_4 = 0xffffffff;
  this = (void *)FUN_0041a650();
  uVar2 = FUN_0041ac90(this,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,in_stack_ffffffdc,
                       uVar2,cVar3,iVar1);
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}


