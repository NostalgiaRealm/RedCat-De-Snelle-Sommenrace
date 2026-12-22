
/* ==== FUN_00437680 @ 00437680 ==== 
 * signature: undefined4 * __thiscall FUN_00437680(void * this, undefined4 * param_1)
 * body: 00437680-00437940
 */

/* WARNING: Removing unreachable block (ram,0x004376d7) */
/* WARNING: Removing unreachable block (ram,0x0043779f) */

undefined4 * __thiscall FUN_00437680(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  FUN_00436be0((void *)((int)this + 0x18),param_1 + 6,0,0xffffffff);
  uVar3 = param_1[0xc];
  puVar7 = (undefined4 *)((int)this + 0x28);
  if (puVar7 == param_1 + 10) {
    FUN_00436df0(puVar7,uVar3,0xffffffff);
    FUN_00436df0(puVar7,0,0);
  }
  else {
    if (uVar3 != 0) {
      puVar1 = (undefined4 *)param_1[0xb];
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = &DAT_00483b78;
      }
      if (*(byte *)((int)puVar1 + -1) < 0xfe) {
        FUN_00436440(puVar7,'\x01');
        puVar7 = (undefined4 *)param_1[0xb];
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = &DAT_00483b78;
        }
        *(undefined4 **)((int)this + 0x2c) = puVar7;
        *(undefined4 *)((int)this + 0x30) = param_1[0xc];
        *(undefined4 *)((int)this + 0x34) = param_1[0xd];
        *(char *)((int)puVar7 + -1) = *(char *)((int)puVar7 + -1) + '\x01';
        goto LAB_0043778f;
      }
    }
    uVar2 = FUN_00436f30(puVar7,uVar3,'\x01');
    if ((char)uVar2 != '\0') {
      puVar1 = (undefined4 *)param_1[0xb];
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = &DAT_00483b78;
      }
      puVar8 = *(undefined4 **)((int)this + 0x2c);
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar8 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar1;
        puVar1 = (undefined4 *)((int)puVar1 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      FUN_00436f10(puVar7,uVar3);
    }
  }
LAB_0043778f:
  uVar3 = param_1[0x10];
  puVar7 = (undefined4 *)((int)this + 0x38);
  if (puVar7 == param_1 + 0xe) {
    FUN_00436df0(puVar7,uVar3,0xffffffff);
    FUN_00436df0(puVar7,0,0);
  }
  else {
    if (uVar3 != 0) {
      puVar1 = (undefined4 *)param_1[0xf];
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = &DAT_00483b78;
      }
      if (*(byte *)((int)puVar1 + -1) < 0xfe) {
        FUN_00436440(puVar7,'\x01');
        puVar7 = (undefined4 *)param_1[0xf];
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = &DAT_00483b78;
        }
        *(undefined4 **)((int)this + 0x3c) = puVar7;
        *(undefined4 *)((int)this + 0x40) = param_1[0x10];
        *(undefined4 *)((int)this + 0x44) = param_1[0x11];
        *(char *)((int)puVar7 + -1) = *(char *)((int)puVar7 + -1) + '\x01';
        goto LAB_0043783e;
      }
    }
    uVar2 = FUN_00436f30(puVar7,uVar3,'\x01');
    if ((char)uVar2 != '\0') {
      puVar1 = (undefined4 *)param_1[0xf];
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = &DAT_00483b78;
      }
      puVar8 = *(undefined4 **)((int)this + 0x3c);
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar8 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar1;
        puVar1 = (undefined4 *)((int)puVar1 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      FUN_00436f10(puVar7,uVar3);
    }
  }
LAB_0043783e:
  puVar7 = param_1 + 0x12;
  puVar1 = (undefined4 *)((int)this + 0x48);
  if (puVar1 == puVar7) {
    return this;
  }
  uVar3 = FUN_00437aa0((int)puVar7);
  uVar4 = FUN_00437aa0((int)puVar1);
  if (uVar4 < uVar3) {
    uVar3 = FUN_00437a80((int)puVar1);
    uVar4 = FUN_00437aa0((int)puVar7);
    if (uVar3 < uVar4) {
      FUN_00437670();
      FUN_004717a0(*(undefined **)((int)this + 0x4c));
      iVar6 = FUN_00437aa0((int)puVar7);
      if (iVar6 < 0) {
        iVar6 = 0;
      }
      puVar7 = (undefined4 *)FUN_004718b0(iVar6 << 2);
      *(undefined4 **)((int)this + 0x4c) = puVar7;
      puVar7 = FUN_00437ac0((undefined4 *)param_1[0x13],(undefined4 *)param_1[0x14],puVar7);
      *(undefined4 **)((int)this + 0x50) = puVar7;
      *(undefined4 **)((int)this + 0x54) = puVar7;
      return this;
    }
    iVar6 = param_1[0x13];
    iVar5 = FUN_00437aa0((int)puVar1);
    puVar1 = (undefined4 *)(iVar6 + iVar5 * 4);
    FUN_00437af0((undefined4 *)param_1[0x13],puVar1,*(undefined4 **)((int)this + 0x4c));
    FUN_00437ac0(puVar1,(undefined4 *)param_1[0x14],*(undefined4 **)((int)this + 0x50));
  }
  else {
    FUN_00437af0((undefined4 *)param_1[0x13],(undefined4 *)param_1[0x14],
                 *(undefined4 **)((int)this + 0x4c));
    FUN_00437670();
  }
  iVar6 = FUN_00437aa0((int)puVar7);
  *(int *)((int)this + 0x50) = *(int *)((int)this + 0x4c) + iVar6 * 4;
  return this;
}


