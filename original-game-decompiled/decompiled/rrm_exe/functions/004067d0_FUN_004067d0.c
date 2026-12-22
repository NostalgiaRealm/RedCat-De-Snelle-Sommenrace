
/* ==== FUN_004067d0 @ 004067d0 ==== 
 * signature: uint __stdcall FUN_004067d0(void)
 * body: 004067d0-00406865
 */

uint FUN_004067d0(void)

{
  void *pvVar1;
  undefined1 in_stack_ffffffd0;
  uint *in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  undefined1 local_11;
  undefined1 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004580b8;
  local_c = ExceptionList;
  uVar2 = 0x4067fc;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s__s__d___ZoekBoek_OnCLick_Start_004642dc);
  iVar6 = -4;
  cVar4 = '\0';
  uVar3 = 0;
  local_10 = &stack0xffffffd0;
  FUN_00404530(&stack0xffffffd0,"Click4.wav",&local_11);
  local_4 = 0xffffffff;
  pvVar1 = (void *)FUN_0041a650();
  FUN_0041ac90(pvVar1,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,uVar2,uVar3,cVar4,iVar6)
  ;
  uVar5 = 1;
  pvVar1 = (void *)FUN_00410e40();
  FUN_00414ec0(pvVar1,uVar5);
  uVar3 = FUN_004262e6((byte *)s__s__d___ZoekBoek_OnCLick_End_004642bc);
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}


