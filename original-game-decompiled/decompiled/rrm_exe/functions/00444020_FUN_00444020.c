
/* ==== FUN_00444020 @ 00444020 ==== 
 * signature: undefined __thiscall FUN_00444020(void * this, undefined1 * param_1, uint param_2, undefined1 * param_3)
 * body: 00444020-00444324
 */

void __thiscall FUN_00444020(void *this,undefined1 *param_1,uint param_2,undefined1 *param_3)

{
  void *pvVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  
  puVar7 = *(undefined1 **)((int)this + 8);
  if (param_2 <= (uint)((*(int *)((int)this + 0xc) - (int)puVar7) / 0x14)) {
    if (param_2 <= (uint)(((int)puVar7 - (int)param_1) / 0x14)) {
      if (param_2 != 0) {
        puVar8 = puVar7;
        for (puVar4 = puVar7 + param_2 * -0x14; puVar4 != puVar7; puVar4 = puVar4 + 0x14) {
          FUN_004446b0(puVar8,puVar4);
          puVar8 = puVar8 + 0x14;
        }
        pvVar1 = *(void **)((int)this + 8);
        puVar7 = (undefined1 *)((int)*(void **)((int)this + 8) + param_2 * -0x14);
        while (param_1 != puVar7) {
          FUN_00402500((void *)((int)pvVar1 + -0x14),puVar7 + -0x14,0,0xffffffff);
          *(undefined4 *)((int)pvVar1 + -4) = *(undefined4 *)(puVar7 + -4);
          pvVar1 = (void *)((int)pvVar1 + -0x14);
          puVar7 = puVar7 + -0x14;
        }
        puVar7 = param_1 + param_2 * 0x14;
        for (; param_1 != puVar7; param_1 = param_1 + 0x14) {
          FUN_00402500(param_1,param_3,0,0xffffffff);
          *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_3 + 0x10);
        }
        *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x14;
      }
      return;
    }
    puVar8 = param_1 + param_2 * 0x14;
    for (puVar4 = param_1; puVar4 != puVar7; puVar4 = puVar4 + 0x14) {
      FUN_004446b0(puVar8,puVar4);
      puVar8 = puVar8 + 0x14;
    }
    puVar7 = *(undefined1 **)((int)this + 8);
    for (iVar5 = param_2 - ((int)puVar7 - (int)param_1) / 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
      FUN_004446b0(puVar7,param_3);
      puVar7 = puVar7 + 0x14;
    }
    puVar7 = *(undefined1 **)((int)this + 8);
    for (; param_1 != puVar7; param_1 = param_1 + 0x14) {
      FUN_00402500(param_1,param_3,0,0xffffffff);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_3 + 0x10);
    }
    *(uint *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x14;
    return;
  }
  iVar5 = *(int *)((int)this + 4);
  if ((iVar5 == 0) || (uVar6 = ((int)puVar7 - iVar5) / 0x14, uVar6 <= param_2)) {
    uVar6 = param_2;
  }
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = ((int)puVar7 - iVar5) / 0x14;
  }
  iVar5 = iVar5 + uVar6;
  iVar3 = iVar5;
  if (iVar5 < 0) {
    iVar3 = 0;
  }
  puVar4 = operator_new(iVar3 * 0x14);
  puVar7 = puVar4;
  for (puVar8 = *(undefined1 **)((int)this + 4); uVar6 = param_2, puVar2 = puVar7, puVar8 != param_1
      ; puVar8 = puVar8 + 0x14) {
    FUN_004446b0(puVar7,puVar8);
    puVar7 = puVar7 + 0x14;
  }
  for (; uVar6 != 0; uVar6 = uVar6 - 1) {
    FUN_004446b0(puVar2,param_3);
    puVar2 = puVar2 + 0x14;
  }
  puVar7 = puVar7 + param_2 * 0x14;
  puVar8 = *(undefined1 **)((int)this + 8);
  for (; param_1 != puVar8; param_1 = param_1 + 0x14) {
    FUN_004446b0(puVar7,param_1);
    puVar7 = puVar7 + 0x14;
  }
  iVar3 = *(int *)((int)this + 8);
  for (iVar9 = *(int *)((int)this + 4); iVar9 != iVar3; iVar9 = iVar9 + 0x14) {
    FUN_00401a40(iVar9);
  }
  FUN_0044d596(*(LPVOID *)((int)this + 4));
  iVar3 = *(int *)((int)this + 4);
  *(undefined1 **)((int)this + 0xc) = puVar4 + iVar5 * 0x14;
  if (iVar3 != 0) {
    *(undefined1 **)((int)this + 4) = puVar4;
    *(undefined1 **)((int)this + 8) =
         puVar4 + (param_2 + (*(int *)((int)this + 8) - iVar3) / 0x14) * 0x14;
    return;
  }
  *(undefined1 **)((int)this + 4) = puVar4;
  *(undefined1 **)((int)this + 8) = puVar4 + param_2 * 0x14;
  return;
}


