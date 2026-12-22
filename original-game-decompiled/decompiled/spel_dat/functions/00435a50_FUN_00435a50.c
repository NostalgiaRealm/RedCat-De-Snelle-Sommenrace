
/* ==== FUN_00435a50 @ 00435a50 ==== 
 * signature: undefined __thiscall FUN_00435a50(void * this, undefined4 * param_1)
 * body: 00435a50-00435d41
 */

void __thiscall FUN_00435a50(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)((int)this + 0x2c) != 0) {
    puVar1 = *(undefined4 **)((int)this + 0x1c);
    if (puVar1 != *(undefined4 **)((int)this + 0x18)) {
      *(undefined4 **)((int)this + 0x1c) = puVar1 + 1;
      if (puVar1 + 1 == *(undefined4 **)((int)this + 0x18)) {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *param_1;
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
        piVar6[iVar5] = (int)pvVar3;
        FUN_00435d50(&local_10,*(int *)((int)this + 0xc),piVar6);
        *(undefined4 *)((int)this + 4) = local_10;
        *(undefined4 *)((int)this + 8) = local_c;
        *(undefined4 *)((int)this + 0xc) = local_8;
        *(undefined4 *)((int)this + 0x10) = local_4;
        FUN_00435d50(&local_10,(int)pvVar3,piVar6 + iVar5);
        *(undefined4 *)((int)this + 0x14) = local_10;
        *(undefined4 *)((int)this + 0x18) = local_c;
        *(undefined4 *)((int)this + 0x1c) = local_8;
        *(undefined4 *)((int)this + 0x20) = local_4;
        *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
        return;
      }
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_1;
        *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
        return;
      }
      goto LAB_00435d32;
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
      piVar7 = FUN_00435df0(this,iVar5 * 2);
      piVar6 = piVar7 + iVar5;
      *piVar6 = (int)pvVar3;
      FUN_00435d50(&local_10,*(int *)((int)this + 0xc),piVar7);
      *(undefined4 *)((int)this + 4) = local_10;
      *(undefined4 *)((int)this + 8) = local_c;
      *(undefined4 *)((int)this + 0xc) = local_8;
      *(undefined4 *)((int)this + 0x10) = local_4;
      iVar5 = *piVar6;
      *(int *)((int)this + 0x14) = iVar5;
      *(int *)((int)this + 0x18) = iVar5 + 0x1000;
      *(void **)((int)this + 0x1c) = pvVar3;
      *(int **)((int)this + 0x20) = piVar6;
    }
  }
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  *(undefined4 **)((int)this + 0x1c) = puVar1 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
  }
LAB_00435d32:
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
  return;
}


