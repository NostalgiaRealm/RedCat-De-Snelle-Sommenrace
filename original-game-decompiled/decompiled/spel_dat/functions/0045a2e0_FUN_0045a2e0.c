
/* ==== FUN_0045a2e0 @ 0045a2e0 ==== 
 * signature: void * __thiscall FUN_0045a2e0(void * this, void * param_1)
 * body: 0045a2e0-0045a590
 */

/* WARNING: Removing unreachable block (ram,0x0045a33b) */
/* WARNING: Removing unreachable block (ram,0x0045a3f4) */

void * __thiscall FUN_0045a2e0(void *this,void *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  FUN_0042b7e0(this,param_1,0,0xffffffff);
  FUN_0042b7e0((void *)((int)this + 0x10),(void *)((int)param_1 + 0x10),0,0xffffffff);
  FUN_0042b7e0((void *)((int)this + 0x20),(void *)((int)param_1 + 0x20),0,0xffffffff);
  uVar5 = *(uint *)((int)param_1 + 0x38);
  pvVar1 = (void *)((int)this + 0x30);
  if (pvVar1 == (void *)((int)param_1 + 0x30)) {
    FUN_0043f6b0(pvVar1,uVar5,0xffffffff);
    FUN_0043f6b0(pvVar1,0,0);
  }
  else {
    if (uVar5 != 0) {
      puVar3 = *(undefined1 **)((int)param_1 + 0x34);
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_004a054c;
      }
      if ((byte)puVar3[-1] < 0xfe) {
        FUN_0040b210(pvVar1,'\x01');
        puVar3 = *(undefined1 **)((int)param_1 + 0x34);
        if (puVar3 == (undefined1 *)0x0) {
          puVar3 = &DAT_004a054c;
        }
        *(undefined1 **)((int)this + 0x34) = puVar3;
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)param_1 + 0x38);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)param_1 + 0x3c);
        puVar3[-1] = puVar3[-1] + '\x01';
        goto LAB_0045a3db;
      }
    }
    uVar4 = FUN_0040b320(pvVar1,uVar5,'\x01');
    if ((char)uVar4 != '\0') {
      puVar9 = *(undefined4 **)((int)param_1 + 0x34);
      if (puVar9 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)&DAT_004a054c;
      }
      puVar10 = *(undefined4 **)((int)this + 0x34);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      FUN_0040b300(pvVar1,uVar5);
    }
  }
LAB_0045a3db:
  pvVar1 = (void *)((int)this + 0x40);
  uVar5 = *(uint *)((int)param_1 + 0x48);
  if (pvVar1 == (void *)((int)param_1 + 0x40)) {
    FUN_0043f6b0(pvVar1,uVar5,0xffffffff);
    FUN_0043f6b0(pvVar1,0,0);
  }
  else {
    if (uVar5 != 0) {
      puVar3 = *(undefined1 **)((int)param_1 + 0x44);
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_004a054c;
      }
      if ((byte)puVar3[-1] < 0xfe) {
        FUN_0040b210(pvVar1,'\x01');
        puVar3 = *(undefined1 **)((int)param_1 + 0x44);
        if (puVar3 == (undefined1 *)0x0) {
          puVar3 = &DAT_004a054c;
        }
        *(undefined1 **)((int)this + 0x44) = puVar3;
        *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)param_1 + 0x48);
        *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)param_1 + 0x4c);
        puVar3[-1] = puVar3[-1] + '\x01';
        goto LAB_0045a48d;
      }
    }
    uVar4 = FUN_0040b320(pvVar1,uVar5,'\x01');
    if ((char)uVar4 != '\0') {
      puVar9 = *(undefined4 **)((int)param_1 + 0x44);
      if (puVar9 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)&DAT_004a054c;
      }
      puVar10 = *(undefined4 **)((int)this + 0x44);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      FUN_0040b300(pvVar1,uVar5);
    }
  }
LAB_0045a48d:
  iVar8 = (int)param_1 + 0x50;
  iVar7 = (int)this + 0x50;
  if (iVar7 == iVar8) {
    return this;
  }
  uVar5 = FUN_0045a5a0(iVar8);
  uVar6 = FUN_0045a5a0(iVar7);
  if (uVar6 < uVar5) {
    uVar5 = FUN_0045a5a0(iVar8);
    uVar6 = FUN_0045a750(iVar7);
    if (uVar6 < uVar5) {
      FUN_0040cd70();
      FUN_0048f970(*(LPVOID *)((int)this + 0x54));
      iVar8 = FUN_0045a5a0(iVar8);
      if (iVar8 < 0) {
        iVar8 = 0;
      }
      puVar9 = operator_new(iVar8 * 4);
      *(undefined4 **)((int)this + 0x54) = puVar9;
      puVar9 = FUN_0040cd80(*(undefined4 **)((int)param_1 + 0x54),
                            *(undefined4 **)((int)param_1 + 0x58),puVar9);
      *(undefined4 **)((int)this + 0x58) = puVar9;
      *(undefined4 **)((int)this + 0x5c) = puVar9;
      return this;
    }
    iVar2 = *(int *)((int)param_1 + 0x54);
    iVar7 = FUN_0045a5a0(iVar7);
    puVar9 = (undefined4 *)(iVar2 + iVar7 * 4);
    FUN_004360b0(*(undefined4 **)((int)param_1 + 0x54),puVar9,*(undefined4 **)((int)this + 0x54));
    FUN_0040cd80(puVar9,*(undefined4 **)((int)param_1 + 0x58),*(undefined4 **)((int)this + 0x58));
  }
  else {
    FUN_004360b0(*(undefined4 **)((int)param_1 + 0x54),*(undefined4 **)((int)param_1 + 0x58),
                 *(undefined4 **)((int)this + 0x54));
    FUN_0040cd70();
  }
  iVar8 = FUN_0045a5a0(iVar8);
  *(int *)((int)this + 0x58) = *(int *)((int)this + 0x54) + iVar8 * 4;
  return this;
}


