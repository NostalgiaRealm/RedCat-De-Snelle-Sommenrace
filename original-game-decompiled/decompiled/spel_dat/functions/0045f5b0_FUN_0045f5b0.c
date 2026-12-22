
/* ==== FUN_0045f5b0 @ 0045f5b0 ==== 
 * signature: undefined1 * __thiscall FUN_0045f5b0(void * this, undefined1 * param_1)
 * body: 0045f5b0-0045f6e3
 */

undefined1 * __thiscall FUN_0045f5b0(void *this,undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined1 *this_00;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e889;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)this = *param_1;
  if (*(int *)(param_1 + 4) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x14;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  this_00 = operator_new(iVar4 * 0x14);
  *(undefined1 **)((int)this + 4) = this_00;
  puVar1 = *(undefined1 **)(param_1 + 8);
  for (puVar6 = *(undefined1 **)(param_1 + 4); puVar6 != puVar1; puVar6 = puVar6 + 0x14) {
    local_4 = 0;
    if (this_00 != (undefined1 *)0x0) {
      *this_00 = *puVar6;
      FUN_0040b210(this_00,'\0');
      FUN_0042b7e0(this_00,puVar6,0,0xffffffff);
      *(undefined4 *)(this_00 + 0x10) = *(undefined4 *)(puVar6 + 0x10);
    }
    this_00 = this_00 + 0x14;
  }
  *(undefined1 **)((int)this + 8) = this_00;
  *(undefined1 **)((int)this + 0xc) = this_00;
  local_4 = 1;
  *(undefined1 *)((int)this + 0x10) = param_1[0x10];
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  puVar3 = operator_new(iVar4 * 4);
  *(undefined4 **)((int)this + 0x14) = puVar3;
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  for (puVar5 = *(undefined4 **)(param_1 + 0x14); puVar5 != puVar2; puVar5 = puVar5 + 1) {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *puVar5;
    }
    puVar3 = puVar3 + 1;
  }
  *(undefined4 **)((int)this + 0x18) = puVar3;
  *(undefined4 **)((int)this + 0x1c) = puVar3;
  ExceptionList = local_c;
  return this;
}


