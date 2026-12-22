
/* ==== FUN_004449d0 @ 004449d0 ==== 
 * signature: undefined4 * __thiscall FUN_004449d0(void * this, undefined4 * param_1)
 * body: 004449d0-00444c9b
 */

/* WARNING: Removing unreachable block (ram,0x00444a2d) */
/* WARNING: Removing unreachable block (ram,0x00444af2) */

undefined4 * __thiscall FUN_004449d0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined1 *)((int)this + 0x1c) = *(undefined1 *)(param_1 + 7);
  FUN_0042b7e0((void *)((int)this + 0x20),param_1 + 8,0,0xffffffff);
  uVar2 = param_1[0xe];
  puVar6 = (undefined4 *)((int)this + 0x30);
  if (puVar6 == param_1 + 0xc) {
    FUN_0043f6b0(puVar6,uVar2,0xffffffff);
    FUN_0043f6b0(puVar6,0,0);
  }
  else {
    if (uVar2 != 0) {
      puVar7 = (undefined1 *)param_1[0xd];
      if (puVar7 == (undefined1 *)0x0) {
        puVar7 = &DAT_004a054c;
      }
      if ((byte)puVar7[-1] < 0xfe) {
        FUN_0040b210(puVar6,'\x01');
        puVar7 = (undefined1 *)param_1[0xd];
        if (puVar7 == (undefined1 *)0x0) {
          puVar7 = &DAT_004a054c;
        }
        *(undefined1 **)((int)this + 0x34) = puVar7;
        *(undefined4 *)((int)this + 0x38) = param_1[0xe];
        *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
        puVar7[-1] = puVar7[-1] + '\x01';
        goto LAB_00444ade;
      }
    }
    uVar1 = FUN_0040b320(puVar6,uVar2,'\x01');
    if ((char)uVar1 != '\0') {
      puVar6 = (undefined4 *)param_1[0xd];
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)&DAT_004a054c;
      }
      puVar8 = *(undefined4 **)((int)this + 0x34);
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      FUN_0040b300((void *)((int)this + 0x30),uVar2);
    }
  }
LAB_00444ade:
  uVar2 = param_1[0x12];
  puVar6 = (undefined4 *)((int)this + 0x40);
  if (puVar6 == param_1 + 0x10) {
    FUN_0043f6b0(puVar6,uVar2,0xffffffff);
    FUN_0043f6b0(puVar6,0,0);
  }
  else {
    if (uVar2 != 0) {
      puVar7 = (undefined1 *)param_1[0x11];
      if (puVar7 == (undefined1 *)0x0) {
        puVar7 = &DAT_004a054c;
      }
      if ((byte)puVar7[-1] < 0xfe) {
        FUN_0040b210(puVar6,'\x01');
        puVar7 = (undefined1 *)param_1[0x11];
        if (puVar7 == (undefined1 *)0x0) {
          puVar7 = &DAT_004a054c;
        }
        *(undefined1 **)((int)this + 0x44) = puVar7;
        *(undefined4 *)((int)this + 0x48) = param_1[0x12];
        *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
        puVar7[-1] = puVar7[-1] + '\x01';
        goto LAB_00444ba3;
      }
    }
    uVar1 = FUN_0040b320(puVar6,uVar2,'\x01');
    if ((char)uVar1 != '\0') {
      puVar6 = (undefined4 *)param_1[0x11];
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)&DAT_004a054c;
      }
      puVar8 = *(undefined4 **)((int)this + 0x44);
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      FUN_0040b300((void *)((int)this + 0x40),uVar2);
    }
  }
LAB_00444ba3:
  puVar6 = param_1 + 0x14;
  puVar8 = (undefined4 *)((int)this + 0x50);
  if (puVar8 == puVar6) {
    return this;
  }
  uVar2 = FUN_0045a5a0((int)puVar8);
  uVar3 = FUN_0045a5a0((int)puVar6);
  if (uVar2 < uVar3) {
    uVar2 = FUN_0045a750((int)puVar8);
    uVar3 = FUN_0045a5a0((int)puVar6);
    if (uVar2 < uVar3) {
      FUN_0040cd70();
      FUN_0048f970(*(LPVOID *)((int)this + 0x54));
      iVar5 = FUN_0045a5a0((int)puVar6);
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      puVar6 = operator_new(iVar5 * 4);
      *(undefined4 **)((int)this + 0x54) = puVar6;
      puVar6 = FUN_0040cd80((undefined4 *)param_1[0x15],(undefined4 *)param_1[0x16],puVar6);
      *(undefined4 **)((int)this + 0x58) = puVar6;
      *(undefined4 **)((int)this + 0x5c) = puVar6;
      return this;
    }
    iVar5 = param_1[0x15];
    iVar4 = FUN_0045a5a0((int)puVar8);
    puVar8 = (undefined4 *)(iVar5 + iVar4 * 4);
    FUN_004360b0((undefined4 *)param_1[0x15],puVar8,*(undefined4 **)((int)this + 0x54));
    FUN_0040cd80(puVar8,(undefined4 *)param_1[0x16],*(undefined4 **)((int)this + 0x58));
  }
  else {
    FUN_004360b0((undefined4 *)param_1[0x15],(undefined4 *)param_1[0x16],
                 *(undefined4 **)((int)this + 0x54));
    FUN_0040cd70();
  }
  iVar5 = FUN_0045a5a0((int)puVar6);
  *(int *)((int)this + 0x58) = *(int *)((int)this + 0x54) + iVar5 * 4;
  return this;
}


