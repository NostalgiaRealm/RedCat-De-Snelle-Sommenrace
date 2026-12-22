
/* ==== FUN_00439a40 @ 00439a40 ==== 
 * signature: undefined __thiscall FUN_00439a40(void * this, undefined4 param_1)
 * body: 00439a40-00439a78
 */

void __thiscall FUN_00439a40(void *this,undefined4 param_1)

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
    FUN_004398e0(this,*(uint *)((int)this + 0x170) | 0x40);
  }
  return;
}


