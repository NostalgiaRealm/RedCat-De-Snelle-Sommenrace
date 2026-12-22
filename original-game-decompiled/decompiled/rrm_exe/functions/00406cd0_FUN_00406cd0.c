
/* ==== FUN_00406cd0 @ 00406cd0 ==== 
 * signature: uint __stdcall FUN_00406cd0(void)
 * body: 00406cd0-00406d65
 */

uint FUN_00406cd0(void)

{
  void *pvVar1;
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
  pcStack_8 = FUN_004581b8;
  local_c = ExceptionList;
  uVar2 = 0x406cfc;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s__s__d___Onbutton_7_OnCLick_Start_004644f8);
  iVar5 = -4;
  cVar4 = '\0';
  uVar3 = 0;
  local_10 = &stack0xffffffd0;
  FUN_00404530(&stack0xffffffd0,"Click4.wav",&local_11);
  local_4 = 0xffffffff;
  pvVar1 = (void *)FUN_0041a650();
  FUN_0041ac90(pvVar1,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,uVar2,uVar3,cVar4,iVar5)
  ;
  iVar5 = 7;
  pvVar1 = (void *)FUN_00410e40();
  FUN_00410880(pvVar1,iVar5);
  uVar3 = FUN_004262e6((byte *)s__s__d___Onbutton_7_OnCLick_End_004644d8);
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}


