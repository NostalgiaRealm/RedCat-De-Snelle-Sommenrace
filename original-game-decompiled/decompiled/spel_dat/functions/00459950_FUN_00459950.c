
/* ==== FUN_00459950 @ 00459950 ==== 
 * signature: undefined __thiscall FUN_00459950(void * this, undefined1 * param_1, void * param_2, undefined1 * param_3)
 * body: 00459950-00459c52
 */

void __thiscall FUN_00459950(void *this,undefined1 *param_1,void *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined1 *puVar4;
  void *this_00;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  
  pvVar2 = param_2;
  puVar8 = *(undefined1 **)((int)this + 8);
  if (param_2 <= (void *)(*(int *)((int)this + 0xc) - (int)puVar8 >> 5)) {
    if ((void *)((int)puVar8 - (int)param_1 >> 5) < param_2) {
      puVar6 = param_1 + (int)param_2 * 0x20;
      for (puVar4 = param_1; puVar4 != puVar8; puVar4 = puVar4 + 0x20) {
        FUN_0045a020(puVar6,puVar4);
        puVar6 = puVar6 + 0x20;
      }
      puVar8 = *(undefined1 **)((int)this + 8);
      for (iVar5 = (int)param_2 - ((int)puVar8 - (int)param_1 >> 5); iVar5 != 0; iVar5 = iVar5 + -1)
      {
        FUN_0045a020(puVar8,param_3);
        puVar8 = puVar8 + 0x20;
      }
      puVar8 = *(undefined1 **)((int)this + 8);
      if (param_1 != puVar8) {
        do {
          FUN_0042b7e0(param_1,param_3,0,0xffffffff);
          FUN_0042b7e0(param_1 + 0x10,param_3 + 0x10,0,0xffffffff);
          param_1 = param_1 + 0x20;
        } while (param_1 != puVar8);
        *(int *)((int)this + 8) = *(int *)((int)this + 8) + (int)param_2 * 0x20;
        return;
      }
    }
    else {
      if (param_2 == (void *)0x0) {
        return;
      }
      iVar5 = (int)param_2 * 0x20;
      puVar6 = puVar8;
      for (puVar4 = puVar8 + (int)param_2 * -0x20; puVar4 != puVar8; puVar4 = puVar4 + 0x20) {
        FUN_0045a020(puVar6,puVar4);
        puVar6 = puVar6 + 0x20;
      }
      this_00 = *(void **)((int)this + 8);
      puVar8 = (undefined1 *)((int)this_00 + (int)param_2 * -0x20);
      if (param_1 != puVar8) {
        param_2 = (void *)((int)this_00 + 0x10);
        puVar6 = puVar8 + 0x10;
        do {
          puVar8 = puVar8 + -0x20;
          this_00 = (void *)((int)this_00 + -0x20);
          param_2 = (void *)((int)param_2 + -0x20);
          puVar6 = puVar6 + -0x20;
          FUN_0042b7e0(this_00,puVar8,0,0xffffffff);
          FUN_0042b7e0(param_2,puVar6,0,0xffffffff);
        } while (puVar8 != param_1);
      }
      puVar8 = param_1 + iVar5;
      if (param_1 != puVar8) {
        do {
          FUN_0042b7e0(param_1,param_3,0,0xffffffff);
          FUN_0042b7e0(param_1 + 0x10,param_3 + 0x10,0,0xffffffff);
          param_1 = param_1 + 0x20;
        } while (param_1 != puVar8);
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + (int)pvVar2 * 0x20;
    return;
  }
  iVar5 = *(int *)((int)this + 4);
  if ((iVar5 == 0) || (pvVar2 = (void *)((int)puVar8 - iVar5 >> 5), pvVar2 <= param_2)) {
    pvVar2 = param_2;
  }
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)puVar8 - iVar5 >> 5;
  }
  iVar5 = (int)pvVar2 + iVar5;
  iVar3 = iVar5;
  if (iVar5 < 0) {
    iVar3 = 0;
  }
  puVar4 = operator_new(iVar3 << 5);
  puVar8 = puVar4;
  for (puVar6 = *(undefined1 **)((int)this + 4); pvVar2 = param_2, puVar1 = puVar8,
      puVar6 != param_1; puVar6 = puVar6 + 0x20) {
    FUN_0045a020(puVar8,puVar6);
    puVar8 = puVar8 + 0x20;
  }
  for (; pvVar2 != (void *)0x0; pvVar2 = (void *)((int)pvVar2 + -1)) {
    FUN_0045a020(puVar1,param_3);
    puVar1 = puVar1 + 0x20;
  }
  puVar8 = puVar8 + (int)param_2 * 0x20;
  puVar6 = *(undefined1 **)((int)this + 8);
  for (; param_1 != puVar6; param_1 = param_1 + 0x20) {
    FUN_0045a020(puVar8,param_1);
    puVar8 = puVar8 + 0x20;
  }
  iVar3 = *(int *)((int)this + 8);
  for (iVar7 = *(int *)((int)this + 4); iVar7 != iVar3; iVar7 = iVar7 + 0x20) {
    FUN_0043d9f0(iVar7);
  }
  FUN_0048f970(*(LPVOID *)((int)this + 4));
  iVar3 = *(int *)((int)this + 4);
  *(undefined1 **)((int)this + 0xc) = puVar4 + iVar5 * 0x20;
  if (iVar3 == 0) {
    *(undefined1 **)((int)this + 4) = puVar4;
    *(undefined1 **)((int)this + 8) = puVar4 + (int)param_2 * 0x20;
    return;
  }
  *(undefined1 **)((int)this + 4) = puVar4;
  *(undefined1 **)((int)this + 8) =
       puVar4 + ((*(int *)((int)this + 8) - iVar3 >> 5) + (int)param_2) * 0x20;
  return;
}


