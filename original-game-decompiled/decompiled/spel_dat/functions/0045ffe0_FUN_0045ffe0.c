
/* ==== FUN_0045ffe0 @ 0045ffe0 ==== 
 * signature: undefined1 * __thiscall FUN_0045ffe0(void * this, undefined1 * param_1)
 * body: 0045ffe0-00460054
 */

undefined1 * __thiscall FUN_0045ffe0(void *this,undefined1 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  
  *(undefined1 *)this = *param_1;
  iVar2 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar2 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x14;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  pvVar3 = operator_new(iVar2 * 0x14);
  *(void **)((int)this + 4) = pvVar3;
  puVar1 = *(undefined4 **)(param_1 + 8);
  for (puVar4 = *(undefined4 **)(param_1 + 4); puVar4 != puVar1; puVar4 = puVar4 + 5) {
    FUN_00460060(pvVar3,puVar4);
    pvVar3 = (void *)((int)pvVar3 + 0x14);
  }
  *(void **)((int)this + 8) = pvVar3;
  *(void **)((int)this + 0xc) = pvVar3;
  return this;
}


