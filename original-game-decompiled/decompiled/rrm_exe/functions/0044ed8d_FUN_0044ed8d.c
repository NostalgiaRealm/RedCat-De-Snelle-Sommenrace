
/* ==== FUN_0044ed8d @ 0044ed8d ==== 
 * signature: undefined4 * __thiscall FUN_0044ed8d(void * this, int param_1)
 * body: 0044ed8d-0044edd6
 */

undefined4 * __thiscall FUN_0044ed8d(void *this,int param_1)

{
  int iVar1;
  size_t sVar2;
  uint *puVar3;
  
  *(undefined ***)this = &PTR_FUN_0045cce0;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)((int)this + 8) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  }
  else {
    sVar2 = _strlen(*(char **)(param_1 + 4));
    puVar3 = operator_new(sVar2 + 1);
    *(uint **)((int)this + 4) = puVar3;
    if (puVar3 != (uint *)0x0) {
      FUN_0044efc0(puVar3,*(uint **)(param_1 + 4));
    }
  }
  return this;
}


