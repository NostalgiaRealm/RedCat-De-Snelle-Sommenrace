
/* ==== FUN_00436570 @ 00436570 ==== 
 * signature: void * __thiscall FUN_00436570(void * this, void * param_1, uint param_2, int param_3)
 * body: 00436570-00436872
 */

void * __thiscall FUN_00436570(void *this,void *param_1,uint param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  void *pvVar8;
  int iVar9;
  
  pvVar3 = *(void **)((int)this + 8);
  if ((uint)((*(int *)((int)this + 0xc) - (int)pvVar3) / 0x3c) < param_2) {
    iVar6 = *(int *)((int)this + 4);
    if (iVar6 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = ((int)pvVar3 - iVar6) / 0x3c;
    }
    uVar4 = param_2;
    if (param_2 < uVar5) {
      if (iVar6 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = ((int)pvVar3 - iVar6) / 0x3c;
      }
    }
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = ((int)pvVar3 - iVar6) / 0x3c;
    }
    iVar6 = iVar6 + uVar4;
    iVar2 = iVar6;
    if (iVar6 < 0) {
      iVar2 = 0;
    }
    pvVar3 = (void *)FUN_004718b0(iVar2 * 0x3c);
    pvVar7 = pvVar3;
    for (pvVar8 = *(void **)((int)this + 4); uVar5 = param_2, pvVar1 = pvVar7, pvVar8 != param_1;
        pvVar8 = (void *)((int)pvVar8 + 0x3c)) {
      if (pvVar7 != (void *)0x0) {
        FUN_00437170(pvVar7,(int)pvVar8);
      }
      pvVar7 = (void *)((int)pvVar7 + 0x3c);
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (pvVar1 != (void *)0x0) {
        FUN_00437170(pvVar1,param_3);
      }
      pvVar1 = (void *)((int)pvVar1 + 0x3c);
    }
    pvVar1 = *(void **)((int)this + 8);
    pvVar8 = (void *)((int)pvVar7 + param_2 * 0x3c);
    if (param_1 != pvVar1) {
      pvVar7 = (void *)((int)param_1 + (int)pvVar8 + (param_2 * -0x3c - (int)pvVar7));
      do {
        if (pvVar8 != (void *)0x0) {
          FUN_00437170(pvVar8,(int)pvVar7);
        }
        pvVar7 = (void *)((int)pvVar7 + 0x3c);
        pvVar8 = (void *)((int)pvVar8 + 0x3c);
      } while (pvVar7 != pvVar1);
    }
    iVar2 = *(int *)((int)this + 8);
    for (iVar9 = *(int *)((int)this + 4); iVar9 != iVar2; iVar9 = iVar9 + 0x3c) {
      FUN_00436340(iVar9);
    }
    FUN_004717a0(*(undefined **)((int)this + 4));
    *(void **)((int)this + 0xc) = (void *)((int)pvVar3 + iVar6 * 0x3c);
    if (*(int *)((int)this + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = (*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x3c;
    }
    *(void **)((int)this + 4) = pvVar3;
    pvVar3 = (void *)((int)pvVar3 + (param_2 + iVar6) * 0x3c);
    *(void **)((int)this + 8) = pvVar3;
    return pvVar3;
  }
  if ((uint)(((int)pvVar3 - (int)param_1) / 0x3c) < param_2) {
    pvVar8 = (void *)((int)param_1 + param_2 * 0x3c);
    if (param_1 != pvVar3) {
      pvVar7 = (void *)((int)pvVar8 + param_2 * -0x3c);
      do {
        if (pvVar8 != (void *)0x0) {
          FUN_00437170(pvVar8,(int)pvVar7);
        }
        pvVar7 = (void *)((int)pvVar7 + 0x3c);
        pvVar8 = (void *)((int)pvVar8 + 0x3c);
      } while (pvVar7 != pvVar3);
    }
    pvVar3 = *(void **)((int)this + 8);
    for (iVar6 = param_2 - ((int)pvVar3 - (int)param_1) / 0x3c; iVar6 != 0; iVar6 = iVar6 + -1) {
      if (pvVar3 != (void *)0x0) {
        FUN_00437170(pvVar3,param_3);
      }
      pvVar3 = (void *)((int)pvVar3 + 0x3c);
    }
    pvVar3 = *(void **)((int)this + 8);
    for (; param_1 != pvVar3; param_1 = (void *)((int)param_1 + 0x3c)) {
      FUN_00436980(param_1,param_3);
    }
    pvVar3 = (void *)(*(int *)((int)this + 8) + param_2 * 0x3c);
    *(void **)((int)this + 8) = pvVar3;
    return pvVar3;
  }
  pvVar8 = (void *)(((int)pvVar3 - (int)param_1) * -0x77777777);
  if (param_2 != 0) {
    pvVar8 = pvVar3;
    for (pvVar7 = (void *)((int)pvVar3 + param_2 * -0x3c); pvVar7 != pvVar3;
        pvVar7 = (void *)((int)pvVar7 + 0x3c)) {
      if (pvVar8 != (void *)0x0) {
        FUN_00437170(pvVar8,(int)pvVar7);
      }
      pvVar8 = (void *)((int)pvVar8 + 0x3c);
    }
    pvVar3 = *(void **)((int)this + 8);
    pvVar8 = (void *)((int)pvVar3 + param_2 * -0x3c);
    while (param_1 != pvVar8) {
      pvVar8 = (void *)((int)pvVar8 + -0x3c);
      pvVar3 = (void *)((int)pvVar3 + -0x3c);
      FUN_00436980(pvVar3,(int)pvVar8);
    }
    pvVar3 = (void *)((int)param_1 + param_2 * 0x3c);
    for (; param_1 != pvVar3; param_1 = (void *)((int)param_1 + 0x3c)) {
      FUN_00436980(param_1,param_3);
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x3c;
    pvVar8 = this;
  }
  return pvVar8;
}


