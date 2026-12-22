
/* ==== FUN_00436454 @ 00436454 ==== 
 * signature: undefined __thiscall FUN_00436454(void * this, undefined4 param_1)
 * body: 00436454-00436483
 */

void __thiscall FUN_00436454(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x17c) = param_1;
  if (*(int *)((int)this + 4) == 1) {
    FUN_00435d40(this,*(uint *)((int)this + 0x170) | 0x100);
  }
  return;
}


