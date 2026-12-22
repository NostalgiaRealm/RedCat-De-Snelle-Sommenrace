
/* ==== FUN_00443840 @ 00443840 ==== 
 * signature: int __thiscall FUN_00443840(void * this, int param_1)
 * body: 00443840-00443a92
 */

/* WARNING: Removing unreachable block (ram,0x00443871) */

int __thiscall FUN_00443840(void *this,int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  int iVar10;
  uint local_8;
  
  FUN_0042b7e0((void *)((int)this + 4),(void *)(param_1 + 4),0,0xffffffff);
  uVar6 = *(uint *)(param_1 + 0x1c);
  pvVar8 = (void *)((int)this + 0x14);
  if (pvVar8 == (void *)(param_1 + 0x14)) {
    FUN_0043f6b0(pvVar8,uVar6,0xffffffff);
    FUN_0043f6b0(pvVar8,0,0);
  }
  else {
    if (uVar6 != 0) {
      puVar2 = *(undefined1 **)(param_1 + 0x18);
      if (puVar2 == (undefined1 *)0x0) {
        puVar2 = &DAT_004a054c;
      }
      if ((byte)puVar2[-1] < 0xfe) {
        FUN_0040b210(pvVar8,'\x01');
        puVar2 = *(undefined1 **)(param_1 + 0x18);
        if (puVar2 == (undefined1 *)0x0) {
          puVar2 = &DAT_004a054c;
        }
        *(undefined1 **)((int)this + 0x18) = puVar2;
        *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
        *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
        puVar2[-1] = puVar2[-1] + '\x01';
        goto LAB_00443918;
      }
    }
    uVar3 = FUN_0040b320(pvVar8,uVar6,'\x01');
    if ((char)uVar3 != '\0') {
      puVar7 = *(undefined4 **)(param_1 + 0x18);
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)&DAT_004a054c;
      }
      puVar9 = *(undefined4 **)((int)this + 0x18);
      for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar5 = uVar6 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      FUN_0040b300(pvVar8,uVar6);
    }
  }
LAB_00443918:
  iVar10 = param_1 + 0x24;
  iVar4 = (int)this + 0x24;
  if (iVar4 != iVar10) {
    puVar7 = *(undefined4 **)(param_1 + 0x28);
    if (puVar7 == (undefined4 *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = (*(int *)(param_1 + 0x2c) - (int)puVar7) / 0x60;
    }
    pvVar8 = *(void **)((int)this + 0x28);
    if (pvVar8 == (void *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (*(int *)((int)this + 0x2c) - (int)pvVar8) / 0x60;
    }
    if (uVar6 < local_8) {
      uVar6 = FUN_00443b90(iVar10);
      uVar5 = FUN_00443b60(iVar4);
      if (uVar5 < uVar6) {
        FUN_00442960(*(int *)((int)this + 0x28),*(int *)((int)this + 0x2c));
        FUN_0048f970(*(LPVOID *)((int)this + 0x28));
        iVar4 = FUN_00443b90(iVar10);
        if (iVar4 < 0) {
          iVar4 = 0;
        }
        puVar7 = operator_new(iVar4 * 0x60);
        *(undefined4 **)((int)this + 0x28) = puVar7;
        puVar7 = FUN_00443bc0(*(undefined4 **)(param_1 + 0x28),*(undefined4 **)(param_1 + 0x2c),
                              puVar7);
        *(undefined4 **)((int)this + 0x2c) = puVar7;
        *(undefined4 **)((int)this + 0x30) = puVar7;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x28);
        iVar4 = FUN_00443b90(iVar4);
        puVar7 = (undefined4 *)(iVar4 * 0x60 + iVar1);
        FUN_00443f40(*(undefined4 **)(param_1 + 0x28),puVar7,*(undefined4 **)((int)this + 0x28));
        FUN_00443bc0(puVar7,*(undefined4 **)(param_1 + 0x2c),*(undefined4 **)((int)this + 0x2c));
        iVar4 = FUN_00443b90(iVar10);
        *(int *)((int)this + 0x2c) = iVar4 * 0x60 + *(int *)((int)this + 0x28);
      }
    }
    else {
      puVar9 = *(undefined4 **)(param_1 + 0x2c);
      for (; puVar7 != puVar9; puVar7 = puVar7 + 0x18) {
        FUN_004449d0(pvVar8,puVar7);
        pvVar8 = (void *)((int)pvVar8 + 0x60);
      }
      FUN_00442960((int)pvVar8,*(int *)((int)this + 0x2c));
      iVar4 = FUN_00443b90(iVar10);
      *(int *)((int)this + 0x2c) = iVar4 * 0x60 + *(int *)((int)this + 0x28);
    }
  }
  FUN_004345e0((undefined4 *)((int)this + 0x34),(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  return (int)this;
}


