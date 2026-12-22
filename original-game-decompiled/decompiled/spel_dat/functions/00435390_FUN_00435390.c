
/* ==== FUN_00435390 @ 00435390 ==== 
 * signature: void * __thiscall FUN_00435390(void * this, void * param_1)
 * body: 00435390-004354d9
 */

/* WARNING: Removing unreachable block (ram,0x004353a9) */

void * __thiscall FUN_00435390(void *this,void *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  
  uVar7 = *(uint *)((int)param_1 + 8);
  if (this == param_1) {
    if (*(uint *)((int)this + 8) < uVar7) {
      FUN_0048fac7();
    }
    FUN_0042b9f0(this);
    iVar2 = *(int *)((int)this + 8) - uVar7;
    iVar8 = -1;
    if (iVar2 != -1) {
      iVar8 = iVar2;
    }
    if (iVar8 != 0) {
      puVar6 = (undefined4 *)(uVar7 + *(int *)((int)this + 4));
      FUN_00490b40(puVar6,(undefined4 *)((int)puVar6 + iVar8),iVar2 - iVar8);
      uVar7 = *(int *)((int)this + 8) - iVar8;
      uVar3 = FUN_0040b320(this,uVar7,'\0');
      if ((char)uVar3 != '\0') {
        FUN_0040b300(this,uVar7);
      }
    }
    FUN_0042b9f0(this);
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)param_1 + 0x10);
    return this;
  }
  if (uVar7 != 0) {
    puVar4 = *(undefined1 **)((int)param_1 + 4);
    if (puVar4 == (undefined1 *)0x0) {
      puVar4 = &DAT_004a054c;
    }
    if ((byte)puVar4[-1] < 0xfe) {
      iVar8 = *(int *)((int)this + 4);
      if (iVar8 != 0) {
        cVar1 = *(char *)(iVar8 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970((char *)(iVar8 + -1));
        }
        else {
          *(char *)(iVar8 + -1) = cVar1 + -1;
        }
      }
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      puVar4 = *(undefined1 **)((int)param_1 + 4);
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &DAT_004a054c;
      }
      *(undefined1 **)((int)this + 4) = puVar4;
      *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)param_1 + 8);
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
      puVar4[-1] = puVar4[-1] + '\x01';
      *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)param_1 + 0x10);
      return this;
    }
  }
  uVar3 = FUN_0040b320(this,uVar7,'\x01');
  if ((char)uVar3 != '\0') {
    puVar6 = *(undefined4 **)((int)param_1 + 4);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)&DAT_004a054c;
    }
    puVar9 = *(undefined4 **)((int)this + 4);
    for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar5 = uVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    *(uint *)((int)this + 8) = uVar7;
    *(undefined1 *)(uVar7 + *(int *)((int)this + 4)) = 0;
  }
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)param_1 + 0x10);
  return this;
}


