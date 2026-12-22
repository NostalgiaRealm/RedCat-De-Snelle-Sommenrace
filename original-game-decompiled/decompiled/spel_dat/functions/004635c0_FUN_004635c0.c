
/* ==== FUN_004635c0 @ 004635c0 ==== 
 * signature: undefined __thiscall FUN_004635c0(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3)
 * body: 004635c0-004638a2
 */

void __thiscall FUN_004635c0(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar9 = *(undefined4 **)((int)this + 8);
  if (param_2 <= (uint)((*(int *)((int)this + 0xc) - (int)puVar9) / 0x14)) {
    if (param_2 <= (uint)(((int)puVar9 - (int)param_1) / 0x14)) {
      if (param_2 != 0) {
        puVar4 = puVar9;
        for (puVar8 = puVar9 + param_2 * -5; puVar8 != puVar9; puVar8 = puVar8 + 5) {
          FUN_00460060(puVar4,puVar8);
          puVar4 = puVar4 + 5;
        }
        pvVar7 = *(void **)((int)this + 8);
        puVar9 = (undefined4 *)((int)*(void **)((int)this + 8) + param_2 * -0x14);
        while (param_1 != puVar9) {
          FUN_0045a800((void *)((int)pvVar7 + -0x14),puVar9 + -5);
          *(undefined4 *)((int)pvVar7 + -4) = puVar9[-1];
          pvVar7 = (void *)((int)pvVar7 + -0x14);
          puVar9 = puVar9 + -5;
        }
        puVar9 = param_1 + param_2 * 5;
        for (; param_1 != puVar9; param_1 = param_1 + 5) {
          FUN_0045a800(param_1,param_3);
          param_1[4] = param_3[4];
        }
        *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x14;
      }
      return;
    }
    puVar4 = param_1 + param_2 * 5;
    for (puVar8 = param_1; puVar8 != puVar9; puVar8 = puVar8 + 5) {
      FUN_00460060(puVar4,puVar8);
      puVar4 = puVar4 + 5;
    }
    pvVar7 = *(void **)((int)this + 8);
    for (iVar6 = param_2 - ((int)pvVar7 - (int)param_1) / 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
      FUN_00460060(pvVar7,param_3);
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    }
    puVar9 = *(undefined4 **)((int)this + 8);
    for (; param_1 != puVar9; param_1 = param_1 + 5) {
      FUN_0045a800(param_1,param_3);
      param_1[4] = param_3[4];
    }
    *(uint *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x14;
    return;
  }
  iVar6 = *(int *)((int)this + 4);
  if ((iVar6 == 0) || (uVar5 = ((int)puVar9 - iVar6) / 0x14, uVar5 <= param_2)) {
    uVar5 = param_2;
  }
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = ((int)puVar9 - iVar6) / 0x14;
  }
  iVar6 = iVar6 + uVar5;
  iVar2 = iVar6;
  if (iVar6 < 0) {
    iVar2 = 0;
  }
  pvVar3 = operator_new(iVar2 * 0x14);
  pvVar7 = pvVar3;
  for (puVar9 = *(undefined4 **)((int)this + 4); uVar5 = param_2, pvVar1 = pvVar7, puVar9 != param_1
      ; puVar9 = puVar9 + 5) {
    FUN_00460060(pvVar7,puVar9);
    pvVar7 = (void *)((int)pvVar7 + 0x14);
  }
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    FUN_00460060(pvVar1,param_3);
    pvVar1 = (void *)((int)pvVar1 + 0x14);
  }
  pvVar7 = (void *)((int)pvVar7 + param_2 * 0x14);
  puVar9 = *(undefined4 **)((int)this + 8);
  for (; param_1 != puVar9; param_1 = param_1 + 5) {
    FUN_00460060(pvVar7,param_1);
    pvVar7 = (void *)((int)pvVar7 + 0x14);
  }
  FUN_0048f970(*(LPVOID *)((int)this + 4));
  *(void **)((int)this + 0xc) = (void *)((int)pvVar3 + iVar6 * 0x14);
  iVar6 = *(int *)((int)this + 4);
  if (iVar6 != 0) {
    *(void **)((int)this + 4) = pvVar3;
    *(void **)((int)this + 8) =
         (void *)((int)pvVar3 + (param_2 + (*(int *)((int)this + 8) - iVar6) / 0x14) * 0x14);
    return;
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)((int)pvVar3 + param_2 * 0x14);
  return;
}


