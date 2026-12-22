
/* ==== FUN_00413b00 @ 00413b00 ==== 
 * signature: undefined __thiscall FUN_00413b00(void * this, undefined1 * param_1)
 * body: 00413b00-00413bbd
 */

void __thiscall FUN_00413b00(void *this,undefined1 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 in_stack_ffffffc8;
  uint *in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  undefined4 in_stack_ffffffd4;
  uint uVar5;
  char cVar6;
  int iVar7;
  undefined1 local_11;
  undefined1 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459168;
  local_c = ExceptionList;
  iVar7 = -4;
  cVar6 = '\0';
  uVar5 = 0;
  local_10 = &stack0xffffffc8;
  ExceptionList = &local_c;
  FUN_00404530(&stack0xffffffc8,"Click4.wav",&local_11);
  local_4 = 0xffffffff;
  pvVar1 = (void *)FUN_0041a650();
  FUN_0041ac90(pvVar1,in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,in_stack_ffffffd4,uVar5,
               cVar6,iVar7);
  uVar2 = FUN_00410950(this,param_1);
  if ((char)uVar2 != '\0') {
    FUN_00410870((int)this);
    puVar3 = (undefined4 *)FUN_0041b110();
    iVar7 = FUN_00410f00(puVar3);
    iVar4 = FUN_00410800((int)this);
    iVar7 = iVar7 + iVar4;
    pvVar1 = (void *)FUN_0041b110();
    FUN_0041c030(pvVar1,iVar7);
  }
  FUN_004262e6((byte *)s_Increase_Index_00465e50);
  iVar7 = FUN_00410e40();
  FUN_00410810(iVar7);
  FUN_00414ef0(this,1);
  ExceptionList = local_c;
  return;
}


