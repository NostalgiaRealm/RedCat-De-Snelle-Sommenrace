
/* ==== FUN_00435ec0 @ 00435ec0 ==== 
 * signature: undefined __thiscall FUN_00435ec0(void * this, undefined4 * param_1)
 * body: 00435ec0-004360a8
 */

void __thiscall FUN_00435ec0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)((int)this + 0x2c) == 0) || (*(int *)((int)this + 0xc) == *(int *)((int)this + 4))) {
    pvVar4 = operator_new(0x1000);
    if (*(int *)((int)this + 0x2c) == 0) {
      *(undefined4 *)((int)this + 0x28) = 2;
      pvVar5 = operator_new(8);
      *(void **)((int)this + 0x24) = pvVar5;
      *(void **)((int)pvVar5 + 4) = pvVar4;
      FUN_00435d50(&local_10,(int)pvVar4 + 0x804,(int *)(*(int *)((int)this + 0x24) + 4));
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
      puVar8 = *(undefined4 **)((int)this + 0x10);
      if (*(undefined4 **)((int)this + 0x24) < puVar8) {
        *(undefined4 **)((int)this + 0x10) = puVar8 + -1;
        puVar8[-1] = pvVar4;
        FUN_00435d50(&local_10,(int)pvVar4 + 0x1000,*(int **)((int)this + 0x10));
        *(undefined4 *)((int)this + 4) = local_10;
        *(undefined4 *)((int)this + 8) = local_c;
        *(undefined4 *)((int)this + 0xc) = local_8;
        *(undefined4 *)((int)this + 0x10) = local_4;
      }
      else {
        puVar1 = *(undefined4 **)((int)this + 0x20);
        if (puVar1 == puVar8) {
          uVar2 = *puVar8;
          *(undefined4 **)((int)this + 0x20) = puVar1 + 1;
          *puVar1 = uVar2;
          (*(undefined4 **)((int)this + 0x10))[1] = **(undefined4 **)((int)this + 0x10);
          **(undefined4 **)((int)this + 0x10) = pvVar4;
          FUN_00435d50(&local_10,(int)pvVar4 + 0x1000,*(int **)((int)this + 0x10));
          *(undefined4 *)((int)this + 4) = local_10;
          *(undefined4 *)((int)this + 8) = local_c;
          *(undefined4 *)((int)this + 0xc) = local_8;
          *(undefined4 *)((int)this + 0x10) = local_4;
        }
        else {
          iVar6 = ((int)puVar1 - (int)puVar8 >> 2) + 1;
          uVar7 = iVar6 * 8;
          if ((int)uVar7 < 0) {
            uVar7 = 0;
          }
          pvVar5 = operator_new(uVar7);
          puVar8 = (undefined4 *)((int)pvVar5 + (iVar6 * 2 & 0xfffffffcU));
          FUN_004360b0(*(undefined4 **)((int)this + 0x10),
                       (undefined4 *)(*(int *)((int)this + 0x20) + 4),puVar8);
          FUN_0048f970(*(LPVOID *)((int)this + 0x24));
          *(void **)((int)this + 0x24) = pvVar5;
          *(int *)((int)this + 0x28) = iVar6 * 2;
          puVar8 = puVar8 + -1;
          *puVar8 = pvVar4;
          *(void **)((int)this + 4) = pvVar4;
          *(int *)((int)this + 8) = (int)pvVar4 + 0x1000;
          *(int *)((int)this + 0xc) = (int)pvVar4 + 0x1000;
          *(undefined4 **)((int)this + 0x10) = puVar8;
          iVar3 = puVar8[iVar6];
          *(int *)((int)this + 0x14) = iVar3;
          *(int *)((int)this + 0x18) = iVar3 + 0x1000;
          *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x1c);
          *(undefined4 **)((int)this + 0x20) = puVar8 + iVar6;
        }
      }
    }
  }
  puVar8 = (undefined4 *)(*(int *)((int)this + 0xc) + -4);
  *(undefined4 **)((int)this + 0xc) = puVar8;
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = *param_1;
  }
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
  return;
}


