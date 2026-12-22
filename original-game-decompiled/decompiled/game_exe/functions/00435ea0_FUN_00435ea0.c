
/* ==== FUN_00435ea0 @ 00435ea0 ==== 
 * signature: undefined __thiscall FUN_00435ea0(void * this, undefined4 param_1)
 * body: 00435ea0-00435ed8
 */

void __thiscall FUN_00435ea0(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0xec);
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)((int)this + 0xec) = param_1;
  if (*(int *)((int)this + 4) == 1) {
    FUN_00435d40(this,*(uint *)((int)this + 0x170) | 0x40);
  }
  return;
}


