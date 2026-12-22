
/* ==== FUN_00445e70 @ 00445e70 ==== 
 * signature: undefined __thiscall FUN_00445e70(void * this, undefined4 * param_1, uint param_2, int param_3)
 * body: 00445e70-00446197
 */

void __thiscall FUN_00445e70(void *this,undefined4 *param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  
  puVar8 = *(undefined4 **)((int)this + 8);
  if ((uint)((*(int *)((int)this + 0xc) - (int)puVar8) / 0x70) < param_2) {
    iVar6 = *(int *)((int)this + 4);
    if ((iVar6 == 0) || (uVar5 = ((int)puVar8 - iVar6) / 0x70, uVar5 <= param_2)) {
      uVar5 = param_2;
    }
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = ((int)puVar8 - iVar6) / 0x70;
    }
    iVar6 = iVar6 + uVar5;
    iVar3 = iVar6;
    if (iVar6 < 0) {
      iVar3 = 0;
    }
    puVar4 = operator_new(iVar3 * 0x70);
    puVar7 = puVar4;
    for (puVar8 = *(undefined4 **)((int)this + 4); uVar5 = param_2, puVar1 = puVar7,
        puVar8 != param_1; puVar8 = puVar8 + 0x1c) {
      FUN_004461a0(puVar7,(int)puVar8);
      puVar7 = puVar7 + 0x1c;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      FUN_004461a0(puVar1,param_3);
      puVar1 = puVar1 + 0x1c;
    }
    puVar7 = puVar7 + param_2 * 0x1c;
    puVar8 = *(undefined4 **)((int)this + 8);
    for (; param_1 != puVar8; param_1 = param_1 + 0x1c) {
      FUN_004461a0(puVar7,(int)param_1);
      puVar7 = puVar7 + 0x1c;
    }
    iVar3 = *(int *)((int)this + 8);
    for (iVar9 = *(int *)((int)this + 4); iVar9 != iVar3; iVar9 = iVar9 + 0x70) {
      FUN_00445c60(iVar9);
    }
    FUN_0048f970(*(LPVOID *)((int)this + 4));
    *(undefined4 **)((int)this + 0xc) = puVar4 + iVar6 * 0x1c;
    if (*(int *)((int)this + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = (*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x70;
    }
    *(undefined4 **)((int)this + 4) = puVar4;
    *(undefined4 **)((int)this + 8) = puVar4 + (param_2 + iVar6) * 0x1c;
    return;
  }
  if ((uint)(((int)puVar8 - (int)param_1) / 0x70) < param_2) {
    puVar7 = param_1 + param_2 * 0x1c;
    for (puVar4 = param_1; puVar4 != puVar8; puVar4 = puVar4 + 0x1c) {
      FUN_004461a0(puVar7,(int)puVar4);
      puVar7 = puVar7 + 0x1c;
    }
    puVar8 = *(undefined4 **)((int)this + 8);
    for (iVar6 = param_2 - ((int)puVar8 - (int)param_1) / 0x70; iVar6 != 0; iVar6 = iVar6 + -1) {
      FUN_004461a0(puVar8,param_3);
      puVar8 = puVar8 + 0x1c;
    }
    puVar8 = *(undefined4 **)((int)this + 8);
    for (; param_1 != puVar8; param_1 = param_1 + 0x1c) {
      FUN_00443840(param_1,param_3);
      param_1[0x1a] = *(undefined4 *)(param_3 + 0x68);
      param_1[0x1b] = *(undefined4 *)(param_3 + 0x6c);
    }
    *(uint *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x70;
    return;
  }
  if (param_2 != 0) {
    puVar7 = puVar8;
    for (puVar4 = puVar8 + param_2 * -0x1c; puVar4 != puVar8; puVar4 = puVar4 + 0x1c) {
      FUN_004461a0(puVar7,(int)puVar4);
      puVar7 = puVar7 + 0x1c;
    }
    pvVar2 = *(void **)((int)this + 8);
    puVar8 = (undefined4 *)((int)*(void **)((int)this + 8) + param_2 * -0x70);
    while (param_1 != puVar8) {
      FUN_00443840((void *)((int)pvVar2 + -0x70),(int)(puVar8 + -0x1c));
      *(undefined4 *)((int)pvVar2 + -8) = puVar8[-2];
      *(undefined4 *)((int)pvVar2 + -4) = puVar8[-1];
      pvVar2 = (void *)((int)pvVar2 + -0x70);
      puVar8 = puVar8 + -0x1c;
    }
    puVar8 = param_1 + param_2 * 0x1c;
    for (; param_1 != puVar8; param_1 = param_1 + 0x1c) {
      FUN_00443840(param_1,param_3);
      param_1[0x1a] = *(undefined4 *)(param_3 + 0x68);
      param_1[0x1b] = *(undefined4 *)(param_3 + 0x6c);
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x70;
  }
  return;
}


