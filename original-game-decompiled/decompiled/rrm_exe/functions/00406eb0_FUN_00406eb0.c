
/* ==== FUN_00406eb0 @ 00406eb0 ==== 
 * signature: undefined __stdcall FUN_00406eb0(void)
 * body: 00406eb0-00406f30
 */

void FUN_00406eb0(void)

{
  void *this;
  undefined1 in_stack_ffffffd0;
  uint *in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined1 local_11;
  undefined1 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00458218;
  local_c = ExceptionList;
  uVar1 = 0x406edc;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s__s__d___Onbutton_Mouse_down_004645c8);
  iVar4 = -4;
  cVar3 = '\0';
  uVar2 = 0;
  local_10 = &stack0xffffffd0;
  FUN_00404530(&stack0xffffffd0,"Click4.wav",&local_11);
  local_4 = 0xffffffff;
  this = (void *)FUN_0041a650();
  FUN_0041ac90(this,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,uVar1,uVar2,cVar3,iVar4);
  FUN_004262e6((byte *)s_____OnMouseButtonDown__Edu___s_004645a4);
  ExceptionList = local_c;
  return;
}


