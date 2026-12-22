
/* ==== FUN_004429d0 @ 004429d0 ==== 
 * signature: undefined __thiscall FUN_004429d0(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3)
 * body: 004429d0-00442cf2
 */

void __thiscall FUN_004429d0(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  
  puVar7 = *(undefined4 **)((int)this + 8);
  if ((uint)((*(int *)((int)this + 0xc) - (int)puVar7) / 0x78) < param_2) {
    iVar6 = *(int *)((int)this + 4);
    if ((iVar6 == 0) || (uVar5 = ((int)puVar7 - iVar6) / 0x78, uVar5 <= param_2)) {
      uVar5 = param_2;
    }
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = ((int)puVar7 - iVar6) / 0x78;
    }
    iVar6 = iVar6 + uVar5;
    iVar3 = iVar6;
    if (iVar6 < 0) {
      iVar3 = 0;
    }
    puVar4 = operator_new(iVar3 * 0x78);
    puVar7 = puVar4;
    for (puVar9 = *(undefined4 **)((int)this + 4); uVar5 = param_2, puVar1 = puVar7,
        puVar9 != param_1; puVar9 = puVar9 + 0x1e) {
      FUN_004431e0(puVar7,puVar9);
      puVar7 = puVar7 + 0x1e;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      FUN_004431e0(puVar1,param_3);
      puVar1 = puVar1 + 0x1e;
    }
    puVar7 = puVar7 + param_2 * 0x1e;
    puVar9 = *(undefined4 **)((int)this + 8);
    for (; param_1 != puVar9; param_1 = param_1 + 0x1e) {
      FUN_004431e0(puVar7,param_1);
      puVar7 = puVar7 + 0x1e;
    }
    iVar3 = *(int *)((int)this + 8);
    for (iVar8 = *(int *)((int)this + 4); iVar8 != iVar3; iVar8 = iVar8 + 0x78) {
      FUN_00442790(iVar8);
    }
    FUN_0048f970(*(LPVOID *)((int)this + 4));
    *(undefined4 **)((int)this + 0xc) = puVar4 + iVar6 * 0x1e;
    if (*(int *)((int)this + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = (*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x78;
    }
    *(undefined4 **)((int)this + 4) = puVar4;
    *(undefined4 **)((int)this + 8) = puVar4 + (param_2 + iVar6) * 0x1e;
    return;
  }
  if ((uint)(((int)puVar7 - (int)param_1) / 0x78) < param_2) {
    puVar9 = param_1 + param_2 * 0x1e;
    for (puVar4 = param_1; puVar4 != puVar7; puVar4 = puVar4 + 0x1e) {
      FUN_004431e0(puVar9,puVar4);
      puVar9 = puVar9 + 0x1e;
    }
    puVar7 = *(undefined4 **)((int)this + 8);
    for (iVar6 = param_2 - ((int)puVar7 - (int)param_1) / 0x78; iVar6 != 0; iVar6 = iVar6 + -1) {
      FUN_004431e0(puVar7,param_3);
      puVar7 = puVar7 + 0x1e;
    }
    puVar7 = *(undefined4 **)((int)this + 8);
    if (param_1 != puVar7) {
      puVar9 = param_1 + 0x1b;
      do {
        FUN_00443840(puVar9 + -0x1b,(int)param_3);
        puVar9[-1] = param_3[0x1a];
        *puVar9 = param_3[0x1b];
        puVar9[1] = param_3[0x1c];
        puVar9[2] = param_3[0x1d];
        puVar4 = puVar9 + 3;
        puVar9 = puVar9 + 0x1e;
      } while (puVar4 != puVar7);
    }
    *(uint *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x78;
    return;
  }
  if (param_2 != 0) {
    puVar9 = puVar7;
    for (puVar4 = puVar7 + param_2 * -0x1e; puVar4 != puVar7; puVar4 = puVar4 + 0x1e) {
      FUN_004431e0(puVar9,puVar4);
      puVar9 = puVar9 + 0x1e;
    }
    pvVar2 = *(void **)((int)this + 8);
    puVar7 = (undefined4 *)((int)*(void **)((int)this + 8) + param_2 * -0x78);
    while (param_1 != puVar7) {
      FUN_00443840((void *)((int)pvVar2 + -0x78),(int)(puVar7 + -0x1e));
      *(undefined4 *)((int)pvVar2 + -0x10) = puVar7[-4];
      *(undefined4 *)((int)pvVar2 + -0xc) = puVar7[-3];
      *(undefined4 *)((int)pvVar2 + -8) = puVar7[-2];
      *(undefined4 *)((int)pvVar2 + -4) = puVar7[-1];
      pvVar2 = (void *)((int)pvVar2 + -0x78);
      puVar7 = puVar7 + -0x1e;
    }
    puVar7 = param_1 + param_2 * 0x1e;
    for (; param_1 != puVar7; param_1 = param_1 + 0x1e) {
      FUN_004433b0(param_1,(int)param_3);
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x78;
  }
  return;
}


