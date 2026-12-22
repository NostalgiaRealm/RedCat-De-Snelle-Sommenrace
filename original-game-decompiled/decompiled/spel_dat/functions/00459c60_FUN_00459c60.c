
/* ==== FUN_00459c60 @ 00459c60 ==== 
 * signature: undefined __thiscall FUN_00459c60(void * this, undefined1 * param_1, uint param_2, undefined1 * param_3)
 * body: 00459c60-0045a01e
 */

void __thiscall FUN_00459c60(void *this,undefined1 *param_1,uint param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  void *this_00;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  void *pvVar9;
  
  puVar6 = *(undefined1 **)((int)this + 8);
  if ((uint)((*(int *)((int)this + 0xc) - (int)puVar6) / 0x60) < param_2) {
    iVar4 = *(int *)((int)this + 4);
    if ((iVar4 == 0) || (uVar5 = ((int)puVar6 - iVar4) / 0x60, uVar5 <= param_2)) {
      uVar5 = param_2;
    }
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = ((int)puVar6 - iVar4) / 0x60;
    }
    iVar4 = iVar4 + uVar5;
    iVar2 = iVar4;
    if (iVar4 < 0) {
      iVar2 = 0;
    }
    puVar3 = operator_new(iVar2 * 0x60);
    puVar6 = puVar3;
    for (puVar7 = *(undefined1 **)((int)this + 4); uVar5 = param_2, puVar1 = puVar6,
        puVar7 != param_1; puVar7 = puVar7 + 0x60) {
      FUN_0045a170(puVar6,puVar7);
      puVar6 = puVar6 + 0x60;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      FUN_0045a170(puVar1,param_3);
      puVar1 = puVar1 + 0x60;
    }
    puVar6 = puVar6 + param_2 * 0x60;
    puVar7 = *(undefined1 **)((int)this + 8);
    for (; param_1 != puVar7; param_1 = param_1 + 0x60) {
      FUN_0045a170(puVar6,param_1);
      puVar6 = puVar6 + 0x60;
    }
    iVar2 = *(int *)((int)this + 8);
    for (iVar8 = *(int *)((int)this + 4); iVar8 != iVar2; iVar8 = iVar8 + 0x60) {
      FUN_0042b540(iVar8);
    }
    FUN_0048f970(*(LPVOID *)((int)this + 4));
    *(undefined1 **)((int)this + 0xc) = puVar3 + iVar4 * 0x60;
    if (*(int *)((int)this + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x60;
    }
    *(undefined1 **)((int)this + 4) = puVar3;
    *(undefined1 **)((int)this + 8) = puVar3 + (param_2 + iVar4) * 0x60;
    return;
  }
  if ((uint)(((int)puVar6 - (int)param_1) / 0x60) < param_2) {
    puVar7 = param_1 + param_2 * 0x60;
    for (puVar3 = param_1; puVar3 != puVar6; puVar3 = puVar3 + 0x60) {
      FUN_0045a170(puVar7,puVar3);
      puVar7 = puVar7 + 0x60;
    }
    puVar6 = *(undefined1 **)((int)this + 8);
    for (iVar4 = param_2 - ((int)puVar6 - (int)param_1) / 0x60; iVar4 != 0; iVar4 = iVar4 + -1) {
      FUN_0045a170(puVar6,param_3);
      puVar6 = puVar6 + 0x60;
    }
    puVar6 = *(undefined1 **)((int)this + 8);
    for (; param_1 != puVar6; param_1 = param_1 + 0x60) {
      FUN_0045a2e0(param_1,param_3);
    }
  }
  else {
    if (param_2 == 0) {
      return;
    }
    puVar7 = puVar6;
    for (puVar3 = puVar6 + param_2 * -0x60; puVar3 != puVar6; puVar3 = puVar3 + 0x60) {
      FUN_0045a170(puVar7,puVar3);
      puVar7 = puVar7 + 0x60;
    }
    this_00 = *(void **)((int)this + 8);
    puVar6 = (undefined1 *)((int)this_00 + param_2 * -0x60);
    if (param_1 != puVar6) {
      puVar7 = puVar6 + 0x20;
      pvVar9 = (void *)((int)this_00 + 0x20);
      do {
        puVar6 = puVar6 + -0x60;
        this_00 = (void *)((int)this_00 + -0x60);
        FUN_0042b7e0(this_00,puVar6,0,0xffffffff);
        FUN_0042b7e0((void *)((int)pvVar9 + -0x70),puVar7 + -0x70,0,0xffffffff);
        FUN_0042b7e0((void *)((int)pvVar9 + -0x60),puVar7 + -0x60,0,0xffffffff);
        FUN_0042b7e0((void *)((int)pvVar9 + -0x50),puVar7 + -0x50,0,0xffffffff);
        FUN_0042b7e0((void *)((int)pvVar9 + -0x40),puVar7 + -0x40,0,0xffffffff);
        FUN_0045a5c0((void *)((int)pvVar9 + -0x30),(int)(puVar7 + -0x30));
        puVar7 = puVar7 + -0x60;
        pvVar9 = (void *)((int)pvVar9 + -0x60);
      } while (puVar6 != param_1);
    }
    if (param_1 != param_1 + param_2 * 0x60) {
      puVar6 = param_1 + 0x20;
      do {
        FUN_0042b7e0(puVar6 + -0x20,param_3,0,0xffffffff);
        FUN_0042b7e0(puVar6 + -0x10,param_3 + 0x10,0,0xffffffff);
        FUN_0042b7e0(puVar6,param_3 + 0x20,0,0xffffffff);
        FUN_0042b7e0(puVar6 + 0x10,param_3 + 0x30,0,0xffffffff);
        FUN_0042b7e0(puVar6 + 0x20,param_3 + 0x40,0,0xffffffff);
        FUN_0045a5c0(puVar6 + 0x30,(int)(param_3 + 0x50));
        puVar7 = puVar6 + 0x40;
        puVar6 = puVar6 + 0x60;
      } while (puVar7 != param_1 + param_2 * 0x60);
    }
  }
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x60;
  return;
}


