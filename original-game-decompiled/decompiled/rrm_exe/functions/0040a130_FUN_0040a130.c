
/* ==== FUN_0040a130 @ 0040a130 ==== 
 * signature: uint __stdcall FUN_0040a130(void)
 * body: 0040a130-0040a1ce
 */

uint FUN_0040a130(void)

{
  int iVar1;
  void *pvVar2;
  undefined1 in_stack_ffffffd0;
  uint *in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined1 local_11;
  undefined1 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004585b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_00415b60();
  FUN_004188f0(iVar1);
  FUN_004262e6((byte *)s_RRM__UFO_button_Clicked____00464d60);
  iVar1 = -4;
  cVar4 = '\0';
  uVar3 = 0;
  local_10 = &stack0xffffffd0;
  FUN_00404530(&stack0xffffffd0,"Click4.wav",&local_11);
  local_4 = 0xffffffff;
  pvVar2 = (void *)FUN_0041a650();
  FUN_0041ac90(pvVar2,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,in_stack_ffffffdc,uVar3,
               cVar4,iVar1);
  uVar5 = 2;
  pvVar2 = (void *)FUN_00415b60();
  FUN_00418920(pvVar2,uVar5);
  FUN_00429520((uint *)"game.ini");
  uVar3 = FUN_00429647("Player","To_Shell",0);
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}


