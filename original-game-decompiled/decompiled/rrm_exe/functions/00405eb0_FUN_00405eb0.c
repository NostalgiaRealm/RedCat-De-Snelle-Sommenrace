
/* ==== FUN_00405eb0 @ 00405eb0 ==== 
 * signature: uint __stdcall FUN_00405eb0(void)
 * body: 00405eb0-00405f22
 */

uint FUN_00405eb0(void)

{
  void *this;
  undefined1 in_stack_ffffffd0;
  uint *in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined1 local_11;
  undefined1 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00457fd8;
  local_c = ExceptionList;
  iVar3 = -4;
  cVar2 = '\0';
  uVar1 = 0;
  local_10 = &stack0xffffffd0;
  ExceptionList = &local_c;
  FUN_00404530(&stack0xffffffd0,"Click4.wav",&local_11);
  local_4 = 0xffffffff;
  this = (void *)FUN_0041a650();
  FUN_0041ac90(this,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,in_stack_ffffffdc,uVar1,
               cVar2,iVar3);
  iVar3 = FUN_00415b60();
  FUN_004188f0(iVar3);
  uVar1 = FUN_004262e6((byte *)s_RRM__Continue_button_Clicked____00463cc4);
  ExceptionList = local_c;
  return uVar1 & 0xffffff00;
}


