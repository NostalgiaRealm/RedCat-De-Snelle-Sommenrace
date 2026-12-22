
/* ==== FUN_00443c00 @ 00443c00 ==== 
 * signature: undefined __thiscall FUN_00443c00(void * this, int * param_1, int param_2, undefined4 * param_3, undefined4 * param_4, int param_5, int param_6, undefined4 * param_7, undefined4 * param_8, int param_9)
 * body: 00443c00-00443f3b
 */

void __thiscall
FUN_00443c00(void *this,int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,int param_5
            ,int param_6,undefined4 *param_7,undefined4 *param_8,int param_9)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint local_30;
  int local_2c;
  int local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  undefined4 *local_c;
  
  iVar5 = param_5;
  puVar6 = param_4;
  puVar1 = param_3;
  iVar2 = param_2;
  if (param_9 == param_5) {
    local_2c = (int)param_8 - (int)param_4 >> 2;
  }
  else {
    local_2c = ((param_9 - param_5 >> 2) + 0x3fffff) * 0x400 + ((int)param_3 - (int)param_4 >> 2) +
               ((int)param_8 - param_6 >> 2);
  }
  if (param_5 == *(int *)((int)this + 0x10)) {
    local_30 = (int)param_4 - *(int *)((int)this + 0xc) >> 2;
  }
  else {
    local_30 = ((param_5 - *(int *)((int)this + 0x10) >> 2) + 0x3fffff) * 0x400 +
               (*(int *)((int)this + 8) - *(int *)((int)this + 0xc) >> 2) +
               ((int)param_4 - param_2 >> 2);
  }
  local_10 = *(int *)((int)this + 0x14);
  local_c = *(undefined4 **)((int)this + 0x18);
  if (*(int *)((int)this + 0x20) == param_9) {
    uVar3 = *(int *)((int)this + 0x1c) - (int)param_8 >> 2;
  }
  else {
    uVar3 = ((*(int *)((int)this + 0x20) - param_9 >> 2) + 0x3fffff) * 0x400 +
            ((int)param_7 - (int)param_8 >> 2) + (*(int *)((int)this + 0x1c) - local_10 >> 2);
  }
  if (local_30 < uVar3) {
    puVar6 = *(undefined4 **)((int)this + 0xc);
    iVar2 = *(int *)((int)this + 4);
    puVar1 = *(undefined4 **)((int)this + 8);
    iVar5 = *(int *)((int)this + 0x10);
    local_14 = param_9;
    local_1c = param_7;
    local_18 = param_8;
    local_20 = param_6;
    param_6 = param_2;
    param_7 = param_3;
    param_9 = param_5;
    param_8 = param_4;
    while (param_5 = iVar5, param_3 = puVar1, param_2 = iVar2, puVar6 != param_8) {
      iVar2 = FUN_004349d0(&param_6);
      puVar1 = *(undefined4 **)(iVar2 + 8);
      iVar2 = FUN_004349d0(&local_20);
      **(undefined4 **)(iVar2 + 8) = *puVar1;
      iVar2 = param_2;
      puVar1 = param_3;
      iVar5 = param_5;
    }
    for (; local_2c != 0; local_2c = local_2c + -1) {
      iVar5 = *(int *)((int)this + 0xc) + 4;
      iVar2 = *(int *)((int)this + 0x2c) + -1;
      *(int *)((int)this + 0xc) = iVar5;
      *(int *)((int)this + 0x2c) = iVar2;
      if ((iVar2 == 0) || (iVar5 == *(int *)((int)this + 8))) {
        FUN_00433e50((int)this);
      }
    }
  }
  else {
    local_10 = param_2;
    local_c = param_3;
    param_4 = param_8;
    param_5 = param_9;
    local_20 = *(int *)((int)this + 0x14);
    local_1c = *(undefined4 **)((int)this + 0x18);
    local_18 = *(undefined4 **)((int)this + 0x1c);
    local_14 = *(undefined4 *)((int)this + 0x20);
    param_2 = param_6;
    param_3 = param_7;
    if (param_8 != local_18) {
      do {
        *puVar6 = *param_4;
        puVar6 = puVar6 + 1;
        if (puVar6 == local_c) {
          puVar6 = *(undefined4 **)(iVar5 + 4);
          iVar5 = iVar5 + 4;
          local_c = puVar6 + 0x400;
        }
        FUN_00435500(&param_2);
      } while (param_4 != local_18);
    }
    for (; local_2c != 0; local_2c = local_2c + -1) {
      if (*(int *)((int)this + 0x1c) == *(int *)((int)this + 0x14)) {
        FUN_00449740((int)this);
      }
      if (*(int *)((int)this + 0x2c) != 0) {
        *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -4;
      }
      iVar2 = *(int *)((int)this + 0x2c) + -1;
      *(int *)((int)this + 0x2c) = iVar2;
      if (iVar2 == 0) {
        FUN_00449740((int)this);
      }
    }
  }
  param_2 = *(int *)((int)this + 4);
  if (local_30 == 0) {
    param_4 = *(undefined4 **)((int)this + 0xc);
    param_3 = *(undefined4 **)((int)this + 8);
    param_5 = *(int *)((int)this + 0x10);
  }
  else {
    param_3 = *(undefined4 **)((int)this + 8);
    param_5 = *(int *)((int)this + 0x10);
    param_4 = (undefined4 *)(*(int *)((int)this + 0xc) + local_30 * 4);
    uVar3 = (int)param_4 - param_2 >> 2;
    if ((int)uVar3 < 0) {
      uVar4 = -(0x3ff - uVar3 >> 10);
    }
    else {
      uVar4 = uVar3 >> 10;
    }
    if (uVar4 != 0) {
      param_2 = *(int *)(param_5 + uVar4 * 4);
      param_5 = param_5 + uVar4 * 4;
      param_3 = (undefined4 *)(param_2 + 0x1000);
      param_4 = (undefined4 *)(param_2 + (uVar3 + uVar4 * -0x400) * 4);
    }
  }
  *param_1 = param_2;
  param_1[1] = (int)param_3;
  param_1[2] = (int)param_4;
  param_1[3] = param_5;
  return;
}


