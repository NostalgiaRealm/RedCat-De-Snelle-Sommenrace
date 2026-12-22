
/* ==== FUN_0042b770 @ 0042b770 ==== 
 * signature: undefined1 * __thiscall FUN_0042b770(void * this, undefined1 * param_1)
 * body: 0042b770-0042b7d2
 */

undefined1 * __thiscall FUN_0042b770(void *this,undefined1 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *(undefined1 *)this = *param_1;
  if (*(int *)(param_1 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  puVar3 = operator_new(iVar2 * 4);
  *(undefined4 **)((int)this + 4) = puVar3;
  puVar1 = *(undefined4 **)(param_1 + 8);
  for (puVar4 = *(undefined4 **)(param_1 + 4); puVar4 != puVar1; puVar4 = puVar4 + 1) {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *puVar4;
    }
    puVar3 = puVar3 + 1;
  }
  *(undefined4 **)((int)this + 8) = puVar3;
  *(undefined4 **)((int)this + 0xc) = puVar3;
  return this;
}


