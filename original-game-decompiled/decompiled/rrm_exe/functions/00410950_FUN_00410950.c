
/* ==== FUN_00410950 @ 00410950 ==== 
 * signature: undefined4 __thiscall FUN_00410950(void * this, undefined1 * param_1)
 * body: 00410950-00410a80
 */

undefined4 __thiscall FUN_00410950(void *this,undefined1 *param_1)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 in_stack_ffffffc4;
  uint *in_stack_ffffffc8;
  undefined4 in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  uint uVar6;
  char cVar7;
  undefined1 local_12;
  undefined1 uStack_11;
  undefined1 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00458e10;
  local_c = ExceptionList;
  bVar1 = false;
  ExceptionList = &local_c;
  iVar2 = FUN_00411460((int)this);
  if ((iVar2 == 0) && (*(int *)((int)this + 0x1b3) == *(int *)((int)this + 299))) {
    iVar2 = -4;
    cVar7 = '\0';
    uVar6 = 0;
    local_10 = &stack0xffffffc4;
    FUN_00404530(&stack0xffffffc4,"edugd.wav",&local_12);
    local_4 = 0xffffffff;
    pvVar3 = (void *)FUN_0041a650();
    FUN_0041ac90(pvVar3,in_stack_ffffffc4,in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,
                 uVar6,cVar7,iVar2);
    bVar1 = true;
  }
  iVar2 = FUN_00411460((int)this);
  if ((iVar2 == 1) && (*(undefined1 **)((int)this + 0x1b3) == param_1)) {
    iVar2 = -4;
    cVar7 = '\0';
    uVar6 = 0;
    local_10 = &stack0xffffffc4;
    FUN_00404530(&stack0xffffffc4,"edugd.wav",(undefined1 *)&param_1);
    local_4 = 0xffffffff;
    pvVar3 = (void *)FUN_0041a650();
    FUN_0041ac90(pvVar3,in_stack_ffffffc4,in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,
                 uVar6,cVar7,iVar2);
    bVar1 = true;
  }
  *(undefined4 *)((int)this + 299) = 0;
  *(undefined4 *)((int)this + 0x12f) = 0;
  iVar2 = FUN_00411460((int)this);
  if (iVar2 == 0) {
    piVar4 = (int *)FUN_00410e40();
    FUN_00410270(piVar4);
  }
  iVar2 = -4;
  cVar7 = '\0';
  uVar6 = 0;
  if (bVar1) {
    local_10 = &stack0xffffffc4;
    FUN_00404530(&stack0xffffffc4,(char *)&DAT_004655b4,(undefined1 *)&param_1);
    local_4 = 0xffffffff;
    pvVar3 = (void *)FUN_0041a650();
    FUN_0041ac90(pvVar3,in_stack_ffffffc4,in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,
                 uVar6,cVar7,iVar2);
    uVar5 = FUN_00414ef0(this,1);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  param_1 = &stack0xffffffc4;
  FUN_00404530(&stack0xffffffc4,"eduft.wav",&uStack_11);
  local_4 = 0xffffffff;
  pvVar3 = (void *)FUN_0041a650();
  FUN_0041ac90(pvVar3,in_stack_ffffffc4,in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,uVar6,
               cVar7,iVar2);
  FUN_004262e6((byte *)s_Create_new_process__0046559c);
  uVar6 = FUN_00414ef0(this,1);
  ExceptionList = local_c;
  return uVar6 & 0xffffff00;
}


