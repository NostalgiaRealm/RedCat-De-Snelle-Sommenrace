
/* ==== FUN_00447950 @ 00447950 ==== 
 * signature: int __thiscall FUN_00447950(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3)
 * body: 00447950-00447ca3
 */

int __thiscall FUN_00447950(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  void *this_00;
  
  puVar8 = *(undefined4 **)((int)this + 8);
  if ((uint)((*(int *)((int)this + 0xc) - (int)puVar8) / 0x60) < param_2) {
    iVar5 = *(int *)((int)this + 4);
    if ((iVar5 == 0) || (uVar4 = ((int)puVar8 - iVar5) / 0x60, uVar4 <= param_2)) {
      uVar4 = param_2;
    }
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = ((int)puVar8 - iVar5) / 0x60;
    }
    iVar5 = iVar5 + uVar4;
    iVar2 = iVar5;
    if (iVar5 < 0) {
      iVar2 = 0;
    }
    puVar3 = operator_new(iVar2 * 0x60);
    puVar6 = puVar3;
    for (puVar8 = *(undefined4 **)((int)this + 4); uVar4 = param_2, puVar1 = puVar6,
        puVar8 != param_1; puVar8 = puVar8 + 0x18) {
      FUN_00444880(puVar6,puVar8);
      puVar6 = puVar6 + 0x18;
    }
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      FUN_00444880(puVar1,param_3);
      puVar1 = puVar1 + 0x18;
    }
    puVar6 = puVar6 + param_2 * 0x18;
    puVar8 = *(undefined4 **)((int)this + 8);
    for (; param_1 != puVar8; param_1 = param_1 + 0x18) {
      FUN_00444880(puVar6,param_1);
      puVar6 = puVar6 + 0x18;
    }
    iVar2 = *(int *)((int)this + 8);
    for (iVar7 = *(int *)((int)this + 4); iVar7 != iVar2; iVar7 = iVar7 + 0x60) {
      FUN_00443aa0(iVar7);
    }
    FUN_0048f970(*(LPVOID *)((int)this + 4));
    *(undefined4 **)((int)this + 0xc) = puVar3 + iVar5 * 0x18;
    if (*(int *)((int)this + 4) == 0) {
      iVar2 = 0;
      iVar5 = 0;
    }
    else {
      iVar2 = *(int *)((int)this + 8) - *(int *)((int)this + 4);
      iVar5 = iVar2 * 0x2aaaaaab;
      iVar2 = iVar2 / 0x60;
    }
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = puVar3 + (param_2 + iVar2) * 0x18;
    return iVar5;
  }
  iVar5 = -((int)puVar8 - (int)param_1 >> 0x1f);
  if (param_2 <= (uint)(((int)puVar8 - (int)param_1) / 0x60)) {
    if (param_2 != 0) {
      iVar5 = param_2 * 0x60;
      puVar6 = puVar8;
      for (puVar3 = puVar8 + param_2 * -0x18; puVar3 != puVar8; puVar3 = puVar3 + 0x18) {
        FUN_00444880(puVar6,puVar3);
        puVar6 = puVar6 + 0x18;
      }
      this_00 = *(void **)((int)this + 8);
      puVar8 = (undefined4 *)((int)this_00 + param_2 * -0x60);
      while (param_1 != puVar8) {
        puVar8 = puVar8 + -0x18;
        this_00 = (void *)((int)this_00 + -0x60);
        FUN_004449d0(this_00,puVar8);
      }
      if (param_1 != param_1 + param_2 * 0x18) {
        puVar8 = param_1 + 2;
        do {
          puVar8[-2] = *param_3;
          puVar8[-1] = param_3[1];
          *puVar8 = param_3[2];
          puVar8[1] = param_3[3];
          puVar8[2] = param_3[4];
          puVar8[3] = param_3[5];
          puVar8[4] = param_3[6];
          *(undefined1 *)(puVar8 + 5) = *(undefined1 *)(param_3 + 7);
          FUN_0042b7e0(puVar8 + 6,param_3 + 8,0,0xffffffff);
          FUN_0042b7e0(puVar8 + 10,param_3 + 0xc,0,0xffffffff);
          FUN_0042b7e0(puVar8 + 0xe,param_3 + 0x10,0,0xffffffff);
          FUN_0045a5c0(puVar8 + 0x12,(int)(param_3 + 0x14));
          puVar6 = puVar8 + 0x16;
          puVar8 = puVar8 + 0x18;
        } while (puVar6 != param_1 + param_2 * 0x18);
      }
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + iVar5;
    }
    return iVar5;
  }
  puVar6 = param_1 + param_2 * 0x18;
  for (puVar3 = param_1; puVar3 != puVar8; puVar3 = puVar3 + 0x18) {
    FUN_00444880(puVar6,puVar3);
    puVar6 = puVar6 + 0x18;
  }
  puVar8 = *(undefined4 **)((int)this + 8);
  for (iVar5 = param_2 - ((int)puVar8 - (int)param_1) / 0x60; iVar5 != 0; iVar5 = iVar5 + -1) {
    FUN_00444880(puVar8,param_3);
    puVar8 = puVar8 + 0x18;
  }
  puVar8 = *(undefined4 **)((int)this + 8);
  for (; param_1 != puVar8; param_1 = param_1 + 0x18) {
    FUN_004449d0(param_1,param_3);
  }
  iVar5 = *(int *)((int)this + 8) + param_2 * 0x60;
  *(int *)((int)this + 8) = iVar5;
  return iVar5;
}


