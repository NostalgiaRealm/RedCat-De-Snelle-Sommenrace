
/* ==== FUN_0045fe70 @ 0045fe70 ==== 
 * signature: undefined __cdecl FUN_0045fe70(undefined1 * param_1, undefined1 * param_2)
 * body: 0045fe70-0045ff5a
 */

void __cdecl FUN_0045fe70(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  void *this;
  int iVar3;
  undefined4 *puVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049e93a;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1 != (undefined1 *)0x0) {
    uVar1 = *param_2;
    ExceptionList = &local_c;
    *(undefined4 *)(param_1 + 4) = 0;
    *param_1 = uVar1;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_0042b7e0(param_1,param_2,0,0xffffffff);
    local_4._0_1_ = 1;
    param_1[0x10] = param_2[0x10];
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14)) / 0x14;
    }
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    this = operator_new(iVar3 * 0x14);
    *(void **)(param_1 + 0x14) = this;
    puVar2 = *(undefined4 **)(param_2 + 0x18);
    for (puVar4 = *(undefined4 **)(param_2 + 0x14); puVar4 != puVar2; puVar4 = puVar4 + 5) {
      local_4._0_1_ = 2;
      if (this != (void *)0x0) {
        FUN_0045aa20(this,puVar4);
      }
      this = (void *)((int)this + 0x14);
    }
    *(void **)(param_1 + 0x18) = this;
    *(void **)(param_1 + 0x1c) = this;
  }
  ExceptionList = local_c;
  return;
}


