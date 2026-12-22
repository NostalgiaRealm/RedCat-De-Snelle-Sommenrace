
/* ==== FUN_00436be0 @ 00436be0 ==== 
 * signature: void * __thiscall FUN_00436be0(void * this, void * param_1, uint param_2, uint param_3)
 * body: 00436be0-00436de2
 */

void * __thiscall FUN_00436be0(void *this,void *param_1,uint param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (*(uint *)((int)param_1 + 8) < param_2) {
    FUN_00480c80();
  }
  uVar6 = *(uint *)((int)param_1 + 8) - param_2;
  if (param_3 < uVar6) {
    uVar6 = param_3;
  }
  if (this == param_1) {
    uVar6 = uVar6 + param_2;
    if (*(uint *)((int)this + 8) < uVar6) {
      FUN_00480c80();
    }
    FUN_00437060(this);
    iVar2 = *(int *)((int)this + 8) - uVar6;
    iVar7 = -1;
    if (iVar2 != -1) {
      iVar7 = iVar2;
    }
    if (iVar7 != 0) {
      FUN_00472bf0((undefined4 *)(uVar6 + *(int *)((int)this + 4)),
                   (undefined4 *)(iVar7 + uVar6 + *(int *)((int)this + 4)),iVar2 - iVar7);
      uVar6 = *(int *)((int)this + 8) - iVar7;
      uVar3 = FUN_00436f30(this,uVar6,'\0');
      if ((char)uVar3 != '\0') {
        *(uint *)((int)this + 8) = uVar6;
        *(undefined1 *)(uVar6 + *(int *)((int)this + 4)) = 0;
      }
    }
    FUN_00437060(this);
    uVar6 = *(uint *)((int)this + 8);
    if (uVar6 < param_2) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      return this;
    }
    FUN_00472bf0(*(undefined4 **)((int)this + 4),
                 (undefined4 *)(param_2 + (int)*(undefined4 **)((int)this + 4)),uVar6 - param_2);
    uVar6 = *(int *)((int)this + 8) - param_2;
    uVar3 = FUN_00436f30(this,uVar6,'\0');
    if ((char)uVar3 == '\0') {
      return this;
    }
    FUN_00436f10(this,uVar6);
    return this;
  }
  if ((uVar6 != 0) && (uVar6 == *(uint *)((int)param_1 + 8))) {
    puVar4 = *(undefined4 **)((int)param_1 + 4);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = &DAT_00483b78;
    }
    if (*(byte *)((int)puVar4 + -1) < 0xfe) {
      iVar7 = *(int *)((int)this + 4);
      if (iVar7 != 0) {
        cVar1 = *(char *)(iVar7 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_004717a0((char *)(iVar7 + -1));
        }
        else {
          *(char *)(iVar7 + -1) = cVar1 + -1;
        }
      }
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      puVar4 = *(undefined4 **)((int)param_1 + 4);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = &DAT_00483b78;
      }
      *(undefined4 **)((int)this + 4) = puVar4;
      *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)param_1 + 8);
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
      *(char *)((int)puVar4 + -1) = *(char *)((int)puVar4 + -1) + '\x01';
      return this;
    }
  }
  uVar5 = FUN_00437050();
  if (uVar5 < uVar6) {
    FUN_00480820();
  }
  iVar7 = *(int *)((int)this + 4);
  if (((iVar7 == 0) || (cVar1 = *(char *)(iVar7 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar6 == 0) {
      FUN_00436440(this,'\x01');
      return this;
    }
    if ((*(uint *)((int)this + 0xc) < 0x20) && (uVar6 <= *(uint *)((int)this + 0xc)))
    goto LAB_00436dae;
    FUN_00436440(this,'\x01');
  }
  else if (uVar6 == 0) {
    *(char *)(iVar7 + -1) = cVar1 + -1;
    FUN_00436440(this,'\0');
    return this;
  }
  FUN_00436880(uVar6);
LAB_00436dae:
  puVar4 = *(undefined4 **)((int)param_1 + 4);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = &DAT_00483b78;
  }
  puVar4 = (undefined4 *)(param_2 + (int)puVar4);
  puVar8 = *(undefined4 **)((int)this + 4);
  for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  for (uVar5 = uVar6 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar8 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  *(uint *)((int)this + 8) = uVar6;
  *(undefined1 *)(uVar6 + *(int *)((int)this + 4)) = 0;
  return this;
}


