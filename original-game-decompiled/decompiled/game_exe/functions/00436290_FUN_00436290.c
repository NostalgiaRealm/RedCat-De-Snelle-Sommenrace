
/* ==== FUN_00436290 @ 00436290 ==== 
 * signature: undefined __thiscall FUN_00436290(void * this, undefined4 param_1)
 * body: 00436290-004362b3
 */

void __thiscall FUN_00436290(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x174) = param_1;
  if (*(int *)((int)this + 4) == 1) {
    FUN_00435d40(this,*(uint *)((int)this + 0x170) | 0x100);
  }
  return;
}


