
/* ==== FUN_00436980 @ 00436980 ==== 
 * signature: int __thiscall FUN_00436980(void * this, int param_1)
 * body: 00436980-00436bd2
 */

/* WARNING: Removing unreachable block (ram,0x004369b1) */

int __thiscall FUN_00436980(void *this,int param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  undefined4 *puVar10;
  uint local_4;
  
  FUN_00436be0((void *)((int)this + 4),(void *)(param_1 + 4),0,0xffffffff);
  uVar7 = *(uint *)(param_1 + 0x1c);
  pvVar9 = (void *)((int)this + 0x14);
  if (pvVar9 == (void *)(param_1 + 0x14)) {
    FUN_00436df0(pvVar9,uVar7,0xffffffff);
    FUN_00436df0(pvVar9,0,0);
  }
  else {
    if (uVar7 != 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = &DAT_00483b78;
      }
      if (*(byte *)((int)puVar3 + -1) < 0xfe) {
        FUN_00436440(pvVar9,'\x01');
        puVar3 = *(undefined4 **)(param_1 + 0x18);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = &DAT_00483b78;
        }
        *(undefined4 **)((int)this + 0x18) = puVar3;
        *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
        *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
        *(char *)((int)puVar3 + -1) = *(char *)((int)puVar3 + -1) + '\x01';
        goto LAB_00436a5b;
      }
    }
    uVar4 = FUN_00436f30(pvVar9,uVar7,'\x01');
    if ((char)uVar4 != '\0') {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = &DAT_00483b78;
      }
      puVar10 = *(undefined4 **)((int)this + 0x18);
      for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar10 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar10 = puVar10 + 1;
      }
      for (uVar5 = uVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      *(uint *)((int)this + 0x1c) = uVar7;
      *(undefined1 *)(uVar7 + *(int *)((int)this + 0x18)) = 0;
    }
  }
LAB_00436a5b:
  iVar6 = (int)this + 0x28;
  iVar8 = param_1 + 0x28;
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  if (iVar6 != iVar8) {
    puVar3 = *(undefined4 **)(param_1 + 0x2c);
    if (puVar3 == (undefined4 *)0x0) {
      local_4 = 0;
    }
    else {
      local_4 = (*(int *)(param_1 + 0x30) - (int)puVar3) / 0x58;
    }
    pvVar9 = *(void **)((int)this + 0x2c);
    if (pvVar9 == (void *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (*(int *)((int)this + 0x30) - (int)pvVar9) / 0x58;
    }
    if (uVar7 < local_4) {
      uVar7 = FUN_00437350(iVar6);
      uVar5 = FUN_00437380(iVar8);
      if (uVar7 < uVar5) {
        FUN_00436490(*(int *)((int)this + 0x2c),*(int *)((int)this + 0x30));
        FUN_004717a0(*(undefined **)((int)this + 0x2c));
        iVar6 = FUN_00437380(iVar8);
        if (iVar6 < 0) {
          iVar6 = 0;
        }
        pvVar9 = (void *)FUN_004718b0(iVar6 * 0x58);
        *(void **)((int)this + 0x2c) = pvVar9;
        pvVar9 = FUN_004373b0(*(undefined4 **)(param_1 + 0x2c),*(undefined4 **)(param_1 + 0x30),
                              pvVar9);
        *(void **)((int)this + 0x30) = pvVar9;
        *(void **)((int)this + 0x34) = pvVar9;
        goto LAB_00436bbd;
      }
      iVar2 = *(int *)(param_1 + 0x2c);
      iVar6 = FUN_00437380(iVar6);
      puVar3 = (undefined4 *)(iVar2 + iVar6 * 0x58);
      FUN_004373f0(*(undefined4 **)(param_1 + 0x2c),puVar3,*(undefined4 **)((int)this + 0x2c));
      FUN_004373b0(puVar3,*(undefined4 **)(param_1 + 0x30),*(void **)((int)this + 0x30));
    }
    else {
      puVar10 = *(undefined4 **)(param_1 + 0x30);
      for (; puVar3 != puVar10; puVar3 = puVar3 + 0x16) {
        FUN_00437680(pvVar9,puVar3);
        pvVar9 = (void *)((int)pvVar9 + 0x58);
      }
      pvVar1 = *(void **)((int)this + 0x30);
      for (; pvVar9 != pvVar1; pvVar9 = (void *)((int)pvVar9 + 0x58)) {
        FUN_00437130(pvVar9,0);
      }
    }
    iVar6 = FUN_00437380(iVar8);
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x2c) + iVar6 * 0x58;
  }
LAB_00436bbd:
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  return (int)this;
}


