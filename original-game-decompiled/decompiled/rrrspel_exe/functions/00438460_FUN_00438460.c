
/* ==== FUN_00438460 @ 00438460 ==== 
 * signature: void * __thiscall FUN_00438460(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3)
 * body: 00438460-00438756
 */

void * __thiscall FUN_00438460(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *this_00;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  void *pvVar9;
  undefined4 *puVar10;
  
  puVar8 = *(undefined4 **)((int)this + 8);
  if ((uint)((*(int *)((int)this + 0xc) - (int)puVar8) / 0x58) < param_2) {
    iVar5 = *(int *)((int)this + 4);
    if (iVar5 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = ((int)puVar8 - iVar5) / 0x58;
    }
    uVar3 = param_2;
    if (param_2 < uVar4) {
      if (iVar5 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = ((int)puVar8 - iVar5) / 0x58;
      }
    }
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = ((int)puVar8 - iVar5) / 0x58;
    }
    iVar5 = iVar5 + uVar3;
    iVar1 = iVar5;
    if (iVar5 < 0) {
      iVar1 = 0;
    }
    pvVar2 = (void *)FUN_004718b0(iVar1 * 0x58);
    this_00 = pvVar2;
    for (puVar8 = *(undefined4 **)((int)this + 4); uVar4 = param_2, pvVar9 = this_00,
        puVar8 != param_1; puVar8 = puVar8 + 0x16) {
      if (this_00 != (void *)0x0) {
        FUN_00437950(this_00,puVar8);
      }
      this_00 = (void *)((int)this_00 + 0x58);
    }
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      if (pvVar9 != (void *)0x0) {
        FUN_00437950(pvVar9,param_3);
      }
      pvVar9 = (void *)((int)pvVar9 + 0x58);
    }
    puVar8 = *(undefined4 **)((int)this + 8);
    pvVar9 = (void *)((int)this_00 + param_2 * 0x58);
    if (param_1 != puVar8) {
      puVar6 = (undefined4 *)((int)param_1 + (int)pvVar9 + (param_2 * -0x58 - (int)this_00));
      do {
        if (pvVar9 != (void *)0x0) {
          FUN_00437950(pvVar9,puVar6);
        }
        puVar6 = puVar6 + 0x16;
        pvVar9 = (void *)((int)pvVar9 + 0x58);
      } while (puVar6 != puVar8);
    }
    iVar1 = *(int *)((int)this + 8);
    for (iVar7 = *(int *)((int)this + 4); iVar7 != iVar1; iVar7 = iVar7 + 0x58) {
      FUN_00437290(iVar7);
    }
    FUN_004717a0(*(undefined **)((int)this + 4));
    *(void **)((int)this + 0xc) = (void *)((int)pvVar2 + iVar5 * 0x58);
    if (*(int *)((int)this + 4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x58;
    }
    *(void **)((int)this + 4) = pvVar2;
    pvVar2 = (void *)((int)pvVar2 + (param_2 + iVar5) * 0x58);
    *(void **)((int)this + 8) = pvVar2;
    return pvVar2;
  }
  if ((uint)(((int)puVar8 - (int)param_1) / 0x58) < param_2) {
    puVar6 = param_1 + param_2 * 0x16;
    if (param_1 != puVar8) {
      puVar10 = puVar6 + param_2 * -0x16;
      do {
        if (puVar6 != (undefined4 *)0x0) {
          FUN_00437950(puVar6,puVar10);
        }
        puVar10 = puVar10 + 0x16;
        puVar6 = puVar6 + 0x16;
      } while (puVar10 != puVar8);
    }
    pvVar2 = *(void **)((int)this + 8);
    for (iVar5 = param_2 - ((int)pvVar2 - (int)param_1) / 0x58; iVar5 != 0; iVar5 = iVar5 + -1) {
      if (pvVar2 != (void *)0x0) {
        FUN_00437950(pvVar2,param_3);
      }
      pvVar2 = (void *)((int)pvVar2 + 0x58);
    }
    puVar8 = *(undefined4 **)((int)this + 8);
    for (; param_1 != puVar8; param_1 = param_1 + 0x16) {
      FUN_00437680(param_1,param_3);
    }
    pvVar2 = (void *)(*(int *)((int)this + 8) + param_2 * 0x58);
    *(void **)((int)this + 8) = pvVar2;
    return pvVar2;
  }
  pvVar2 = (void *)(((int)puVar8 - (int)param_1) * 0x2e8ba2e9);
  if (param_2 != 0) {
    puVar6 = puVar8;
    for (puVar10 = puVar8 + param_2 * -0x16; puVar10 != puVar8; puVar10 = puVar10 + 0x16) {
      if (puVar6 != (undefined4 *)0x0) {
        FUN_00437950(puVar6,puVar10);
      }
      puVar6 = puVar6 + 0x16;
    }
    pvVar2 = *(void **)((int)this + 8);
    puVar8 = (undefined4 *)((int)pvVar2 + param_2 * -0x58);
    while (param_1 != puVar8) {
      puVar8 = puVar8 + -0x16;
      pvVar2 = (void *)((int)pvVar2 + -0x58);
      FUN_00437680(pvVar2,puVar8);
    }
    puVar8 = param_1 + param_2 * 0x16;
    for (; param_1 != puVar8; param_1 = param_1 + 0x16) {
      FUN_00437680(param_1,param_3);
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x58;
    pvVar2 = this;
  }
  return pvVar2;
}


