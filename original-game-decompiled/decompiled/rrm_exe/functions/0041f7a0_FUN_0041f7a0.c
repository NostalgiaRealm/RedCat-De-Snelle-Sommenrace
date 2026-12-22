
/* ==== FUN_0041f7a0 @ 0041f7a0 ==== 
 * signature: undefined __thiscall FUN_0041f7a0(void * this, undefined1 * param_1, uint param_2, undefined1 * param_3)
 * body: 0041f7a0-0041fa51
 */

void __thiscall FUN_0041f7a0(void *this,undefined1 *param_1,uint param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  void *this_00;
  void *pvVar8;
  
  puVar5 = *(undefined1 **)((int)this + 8);
  if ((uint)(*(int *)((int)this + 0xc) - (int)puVar5 >> 4) < param_2) {
    iVar6 = *(int *)((int)this + 4);
    if ((iVar6 == 0) || (uVar2 = (int)puVar5 - iVar6 >> 4, uVar2 <= param_2)) {
      uVar2 = param_2;
    }
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = (int)puVar5 - iVar6 >> 4;
    }
    iVar6 = uVar2 + iVar6;
    iVar3 = iVar6;
    if (iVar6 < 0) {
      iVar3 = 0;
    }
    puVar4 = operator_new(iVar3 << 4);
    puVar5 = puVar4;
    for (puVar7 = *(undefined1 **)((int)this + 4); uVar2 = param_2, puVar1 = puVar5,
        puVar7 != param_1; puVar7 = puVar7 + 0x10) {
      FUN_0041fa60(puVar5,puVar7);
      puVar5 = puVar5 + 0x10;
    }
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      FUN_0041fa60(puVar1,param_3);
      puVar1 = puVar1 + 0x10;
    }
    puVar5 = puVar5 + param_2 * 0x10;
    puVar7 = *(undefined1 **)((int)this + 8);
    for (; param_1 != puVar7; param_1 = param_1 + 0x10) {
      FUN_0041fa60(puVar5,param_1);
      puVar5 = puVar5 + 0x10;
    }
    pvVar8 = *(void **)((int)this + 8);
    for (this_00 = *(void **)((int)this + 4); this_00 != pvVar8;
        this_00 = (void *)((int)this_00 + 0x10)) {
      FUN_00401cf0(this_00,'\x01');
    }
    FUN_0044d596(*(LPVOID *)((int)this + 4));
    iVar3 = *(int *)((int)this + 4);
    *(undefined1 **)((int)this + 0xc) = puVar4 + iVar6 * 0x10;
    if (iVar3 == 0) {
      *(undefined1 **)((int)this + 4) = puVar4;
      *(undefined1 **)((int)this + 8) = puVar4 + param_2 * 0x10;
      return;
    }
    *(undefined1 **)((int)this + 4) = puVar4;
    *(undefined1 **)((int)this + 8) =
         puVar4 + ((*(int *)((int)this + 8) - iVar3 >> 4) + param_2) * 0x10;
    return;
  }
  if ((uint)((int)puVar5 - (int)param_1 >> 4) < param_2) {
    puVar7 = param_1 + param_2 * 0x10;
    for (puVar4 = param_1; puVar4 != puVar5; puVar4 = puVar4 + 0x10) {
      FUN_0041fa60(puVar7,puVar4);
      puVar7 = puVar7 + 0x10;
    }
    puVar5 = *(undefined1 **)((int)this + 8);
    for (iVar6 = param_2 - ((int)puVar5 - (int)param_1 >> 4); iVar6 != 0; iVar6 = iVar6 + -1) {
      FUN_0041fa60(puVar5,param_3);
      puVar5 = puVar5 + 0x10;
    }
    puVar5 = *(undefined1 **)((int)this + 8);
    if (param_1 != puVar5) {
      do {
        FUN_00402500(param_1,param_3,0,0xffffffff);
        param_1 = param_1 + 0x10;
      } while (param_1 != puVar5);
      *(uint *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x10;
      return;
    }
  }
  else {
    if (param_2 == 0) {
      return;
    }
    puVar7 = puVar5;
    for (puVar4 = puVar5 + param_2 * -0x10; puVar4 != puVar5; puVar4 = puVar4 + 0x10) {
      FUN_0041fa60(puVar7,puVar4);
      puVar7 = puVar7 + 0x10;
    }
    pvVar8 = *(void **)((int)this + 8);
    puVar5 = (undefined1 *)((int)pvVar8 + param_2 * -0x10);
    while (param_1 != puVar5) {
      puVar5 = puVar5 + -0x10;
      pvVar8 = (void *)((int)pvVar8 + -0x10);
      FUN_00402500(pvVar8,puVar5,0,0xffffffff);
    }
    puVar5 = param_1 + param_2 * 0x10;
    for (; param_1 != puVar5; param_1 = param_1 + 0x10) {
      FUN_00402500(param_1,param_3,0,0xffffffff);
    }
  }
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x10;
  return;
}


