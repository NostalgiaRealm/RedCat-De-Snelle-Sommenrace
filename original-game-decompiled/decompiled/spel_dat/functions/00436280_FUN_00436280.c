
/* ==== FUN_00436280 @ 00436280 ==== 
 * signature: undefined4 * __thiscall FUN_00436280(void * this, int param_1)
 * body: 00436280-00436503
 */

undefined4 * __thiscall FUN_00436280(void *this,int param_1)

{
  void *pvVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  void *this_00;
  undefined1 *puVar8;
  undefined1 *puVar9;
  
  *(undefined ***)this = &PTR_FUN_004a05a8;
  puVar2 = operator_new(0x10);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    *(undefined4 *)(puVar2 + 4) = 0;
    *puVar2 = (undefined1)param_1;
    *(undefined4 *)(puVar2 + 8) = 0;
    *(undefined4 *)(puVar2 + 0xc) = 0;
  }
  *(undefined1 **)((int)this + 4) = puVar2;
  puVar3 = *(undefined1 **)(param_1 + 4);
  if (puVar2 == puVar3) {
    return this;
  }
  puVar8 = *(undefined1 **)(puVar3 + 4);
  if (puVar8 == (undefined1 *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (*(int *)(puVar3 + 8) - (int)puVar8) / 0x14;
  }
  uVar5 = 0;
  this_00 = *(void **)(puVar2 + 4);
  if (this_00 != (void *)0x0) {
    uVar5 = (*(int *)(puVar2 + 8) - (int)this_00) / 0x14;
  }
  if (uVar7 <= uVar5) {
    puVar9 = *(undefined1 **)(puVar3 + 8);
    for (; puVar8 != puVar9; puVar8 = puVar8 + 0x14) {
      FUN_00435390(this_00,puVar8);
      this_00 = (void *)((int)this_00 + 0x14);
    }
    pvVar1 = *(void **)(puVar2 + 8);
    for (; this_00 != pvVar1; this_00 = (void *)((int)this_00 + 0x14)) {
      FUN_004354e0(this_00,0);
    }
    if (*(int *)(puVar3 + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(puVar3 + 8) - *(int *)(puVar3 + 4)) / 0x14;
    }
    *(int *)(puVar2 + 8) = *(int *)(puVar2 + 4) + iVar4 * 0x14;
    return this;
  }
  if (puVar8 == (undefined1 *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (*(int *)(puVar3 + 8) - (int)puVar8) / 0x14;
  }
  if (this_00 == (void *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(puVar2 + 0xc) - (int)this_00) / 0x14;
  }
  if (uVar7 <= uVar5) {
    if (this_00 == (void *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(puVar2 + 8) - (int)this_00) / 0x14;
    }
    puVar9 = puVar8 + iVar4 * 0x14;
    for (; puVar8 != puVar9; puVar8 = puVar8 + 0x14) {
      FUN_00435390(this_00,puVar8);
      this_00 = (void *)((int)this_00 + 0x14);
    }
    puVar8 = *(undefined1 **)(puVar3 + 8);
    puVar6 = *(undefined1 **)(puVar2 + 8);
    for (; puVar9 != puVar8; puVar9 = puVar9 + 0x14) {
      FUN_00435240(puVar6,puVar9);
      puVar6 = puVar6 + 0x14;
    }
    if (*(int *)(puVar3 + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(puVar3 + 8) - *(int *)(puVar3 + 4)) / 0x14;
    }
    *(int *)(puVar2 + 8) = *(int *)(puVar2 + 4) + iVar4 * 0x14;
    return this;
  }
  pvVar1 = *(void **)(puVar2 + 8);
  for (; this_00 != pvVar1; this_00 = (void *)((int)this_00 + 0x14)) {
    FUN_004354e0(this_00,0);
  }
  FUN_0048f970(*(LPVOID *)(puVar2 + 4));
  iVar4 = FUN_00434a10((int)puVar3);
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  puVar8 = operator_new(iVar4 * 0x14);
  *(undefined1 **)(puVar2 + 4) = puVar8;
  puVar3 = FUN_00434ba0(*(undefined1 **)(puVar3 + 4),*(undefined1 **)(puVar3 + 8),puVar8);
  *(undefined1 **)(puVar2 + 8) = puVar3;
  *(undefined1 **)(puVar2 + 0xc) = puVar3;
  return this;
}


