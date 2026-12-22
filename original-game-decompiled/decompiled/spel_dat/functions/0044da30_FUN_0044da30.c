
/* ==== FUN_0044da30 @ 0044da30 ==== 
 * signature: undefined4 * __thiscall FUN_0044da30(void * this, undefined4 * param_1)
 * body: 0044da30-0044dbd7
 */

/* WARNING: Removing unreachable block (ram,0x0044daa5) */

undefined4 * __thiscall FUN_0044da30(void *this,undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  puVar8 = (undefined4 *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  uVar9 = param_1[0x10];
  if (puVar8 == param_1 + 0xe) {
    if (*(uint *)((int)this + 0x40) < uVar9) {
      FUN_0048fac7();
    }
    FUN_0042b9f0(puVar8);
    iVar2 = *(int *)((int)this + 0x40) - uVar9;
    iVar7 = -1;
    if (iVar2 != -1) {
      iVar7 = iVar2;
    }
    if (iVar7 != 0) {
      puVar5 = (undefined4 *)(*(int *)((int)this + 0x3c) + uVar9);
      FUN_00490b40(puVar5,(undefined4 *)((int)puVar5 + iVar7),iVar2 - iVar7);
      uVar9 = *(int *)((int)this + 0x40) - iVar7;
      uVar3 = FUN_0040b320(puVar8,uVar9,'\0');
      if ((char)uVar3 != '\0') {
        FUN_0040b300(puVar8,uVar9);
      }
    }
    FUN_0042b9f0(puVar8);
    return this;
  }
  if (uVar9 != 0) {
    puVar4 = (undefined1 *)param_1[0xf];
    if (puVar4 == (undefined1 *)0x0) {
      puVar4 = &DAT_004a054c;
    }
    if ((byte)puVar4[-1] < 0xfe) {
      iVar7 = *(int *)((int)this + 0x3c);
      if (iVar7 != 0) {
        cVar1 = *(char *)(iVar7 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970((char *)(iVar7 + -1));
        }
        else {
          *(char *)(iVar7 + -1) = cVar1 + -1;
        }
      }
      *(undefined4 *)((int)this + 0x3c) = 0;
      *(undefined4 *)((int)this + 0x40) = 0;
      *(undefined4 *)((int)this + 0x44) = 0;
      puVar4 = (undefined1 *)param_1[0xf];
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &DAT_004a054c;
      }
      *(undefined1 **)((int)this + 0x3c) = puVar4;
      *(undefined4 *)((int)this + 0x40) = param_1[0x10];
      *(undefined4 *)((int)this + 0x44) = param_1[0x11];
      puVar4[-1] = puVar4[-1] + '\x01';
      return this;
    }
  }
  uVar3 = FUN_0040b320(puVar8,uVar9,'\x01');
  if ((char)uVar3 != '\0') {
    puVar8 = (undefined4 *)param_1[0xf];
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)&DAT_004a054c;
    }
    puVar5 = *(undefined4 **)((int)this + 0x3c);
    for (uVar6 = uVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar5 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar6 = uVar9 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    *(uint *)((int)this + 0x40) = uVar9;
    *(undefined1 *)(uVar9 + *(int *)((int)this + 0x3c)) = 0;
  }
  return this;
}


