
/* ==== FUN_0040efe0 @ 0040efe0 ==== 
 * signature: undefined __stdcall FUN_0040efe0(void)
 * body: 0040efe0-0040f056
 */

void FUN_0040efe0(void)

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
  pcStack_8 = FUN_00458c98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s_RRM__Trying_to_install_ContinueO_00464f8c);
  FUN_00426a33();
  FUN_004262e6((byte *)s_RRM__Outro_Events_installed_corr_00464f64);
  iVar3 = -4;
  cVar2 = '\0';
  uVar1 = 0;
  local_10 = &stack0xffffffd0;
  FUN_00404530(&stack0xffffffd0,"rr1.wav",&local_11);
  local_4 = 0xffffffff;
  this = (void *)FUN_0041a650();
  FUN_0041ac90(this,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,in_stack_ffffffdc,uVar1,
               cVar2,iVar3);
  ExceptionList = local_c;
  return;
}


