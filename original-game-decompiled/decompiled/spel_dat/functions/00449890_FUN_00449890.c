
/* ==== FUN_00449890 @ 00449890 ==== 
 * signature: undefined __thiscall FUN_00449890(void * this, undefined1 * param_1)
 * body: 00449890-00449b54
 */

void __thiscall FUN_00449890(void *this,undefined1 *param_1)

{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)((int)this + 0x2c) != 0) {
    puVar7 = *(undefined1 **)((int)this + 0x1c);
    if (puVar7 != *(undefined1 **)((int)this + 0x18)) {
      *(undefined1 **)((int)this + 0x1c) = puVar7 + 0x10;
      if (puVar7 + 0x10 == *(undefined1 **)((int)this + 0x18)) {
        FUN_00449c00(puVar7,param_1);
        pvVar3 = operator_new(0x1000);
        if (*(int *)((int)this + 0x2c) == 0) {
          *(undefined4 *)((int)this + 0x28) = 2;
          pvVar4 = operator_new(8);
          *(void **)((int)this + 0x24) = pvVar4;
          *(void **)((int)pvVar4 + 4) = pvVar3;
          FUN_00435d50(&local_10,(int)pvVar3 + 0x800,(int *)(*(int *)((int)this + 0x24) + 4));
          *(undefined4 *)((int)this + 4) = local_10;
          *(undefined4 *)((int)this + 8) = local_c;
          *(undefined4 *)((int)this + 0xc) = local_8;
          *(undefined4 *)((int)this + 0x10) = local_4;
          *(undefined4 *)((int)this + 0x14) = local_10;
          *(undefined4 *)((int)this + 0x18) = local_c;
          *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
          *(undefined4 *)((int)this + 0x1c) = local_8;
          *(undefined4 *)((int)this + 0x20) = local_4;
          return;
        }
        uVar2 = *(uint *)((int)this + 0x20);
        if (uVar2 < (uint)(*(int *)((int)this + 0x24) + -4 + *(int *)((int)this + 0x28) * 4)) {
          *(undefined4 **)((int)this + 0x20) = (undefined4 *)(uVar2 + 4);
          *(undefined4 *)(uVar2 + 4) = pvVar3;
          FUN_00435d50(&local_10,(int)pvVar3,*(int **)((int)this + 0x20));
          *(undefined4 *)((int)this + 0x14) = local_10;
          *(undefined4 *)((int)this + 0x18) = local_c;
          *(undefined4 *)((int)this + 0x1c) = local_8;
          *(undefined4 *)((int)this + 0x20) = local_4;
          *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
          return;
        }
        iVar5 = ((int)(uVar2 - *(int *)((int)this + 0x10)) >> 2) + 1;
        piVar6 = FUN_00435df0(this,iVar5 * 2);
        piVar1 = piVar6 + iVar5;
        *piVar1 = (int)pvVar3;
        FUN_00435d50(&local_10,*(int *)((int)this + 0xc),piVar6);
        *(undefined4 *)((int)this + 4) = local_10;
        *(undefined4 *)((int)this + 8) = local_c;
        *(undefined4 *)((int)this + 0xc) = local_8;
        *(undefined4 *)((int)this + 0x10) = local_4;
        iVar5 = *piVar1;
        *(int *)((int)this + 0x14) = iVar5;
        *(int *)((int)this + 0x18) = iVar5 + 0x1000;
        *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
        *(void **)((int)this + 0x1c) = pvVar3;
        *(int **)((int)this + 0x20) = piVar1;
        return;
      }
      goto LAB_00449b3d;
    }
  }
  pvVar3 = operator_new(0x1000);
  if (*(int *)((int)this + 0x2c) == 0) {
    *(undefined4 *)((int)this + 0x28) = 2;
    pvVar4 = operator_new(8);
    *(void **)((int)this + 0x24) = pvVar4;
    *(void **)((int)pvVar4 + 4) = pvVar3;
    FUN_00435d50(&local_10,(int)pvVar3 + 0x800,(int *)(*(int *)((int)this + 0x24) + 4));
    *(undefined4 *)((int)this + 4) = local_10;
    *(undefined4 *)((int)this + 8) = local_c;
    *(undefined4 *)((int)this + 0xc) = local_8;
    *(undefined4 *)((int)this + 0x10) = local_4;
    *(undefined4 *)((int)this + 0x14) = local_10;
    *(undefined4 *)((int)this + 0x18) = local_c;
    *(undefined4 *)((int)this + 0x1c) = local_8;
    *(undefined4 *)((int)this + 0x20) = local_4;
  }
  else {
    uVar2 = *(uint *)((int)this + 0x20);
    if (uVar2 < (uint)(*(int *)((int)this + 0x24) + -4 + *(int *)((int)this + 0x28) * 4)) {
      *(undefined4 **)((int)this + 0x20) = (undefined4 *)(uVar2 + 4);
      *(undefined4 *)(uVar2 + 4) = pvVar3;
      FUN_00435d50(&local_10,(int)pvVar3,*(int **)((int)this + 0x20));
      *(undefined4 *)((int)this + 0x14) = local_10;
      *(undefined4 *)((int)this + 0x18) = local_c;
      *(undefined4 *)((int)this + 0x1c) = local_8;
      *(undefined4 *)((int)this + 0x20) = local_4;
    }
    else {
      iVar5 = ((int)(uVar2 - *(int *)((int)this + 0x10)) >> 2) + 1;
      piVar6 = FUN_00435df0(this,iVar5 * 2);
      piVar1 = piVar6 + iVar5;
      *piVar1 = (int)pvVar3;
      FUN_00435d50(&local_10,*(int *)((int)this + 0xc),piVar6);
      *(undefined4 *)((int)this + 4) = local_10;
      *(undefined4 *)((int)this + 8) = local_c;
      *(undefined4 *)((int)this + 0xc) = local_8;
      *(undefined4 *)((int)this + 0x10) = local_4;
      iVar5 = *piVar1;
      *(int *)((int)this + 0x14) = iVar5;
      *(int *)((int)this + 0x18) = iVar5 + 0x1000;
      *(void **)((int)this + 0x1c) = pvVar3;
      *(int **)((int)this + 0x20) = piVar1;
    }
  }
  puVar7 = *(undefined1 **)((int)this + 0x1c);
  *(undefined1 **)((int)this + 0x1c) = puVar7 + 0x10;
LAB_00449b3d:
  FUN_00449c00(puVar7,param_1);
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
  return;
}


