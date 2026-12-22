
/* ==== FUN_00435df0 @ 00435df0 ==== 
 * signature: undefined4 * __thiscall FUN_00435df0(void * this, uint param_1)
 * body: 00435df0-00435e55
 */

undefined4 * __thiscall FUN_00435df0(void *this,uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar3 = param_1 * 4;
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  pvVar4 = operator_new(uVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + (param_1 & 0xfffffffc));
  iVar2 = *(int *)((int)this + 0x20);
  puVar6 = puVar1;
  for (puVar5 = *(undefined4 **)((int)this + 0x10); puVar5 != (undefined4 *)(iVar2 + 4);
      puVar5 = puVar5 + 1) {
    *puVar6 = *puVar5;
    puVar6 = puVar6 + 1;
  }
  FUN_0048f970(*(LPVOID *)((int)this + 0x24));
  *(void **)((int)this + 0x24) = pvVar4;
  *(uint *)((int)this + 0x28) = param_1;
  return puVar1;
}


