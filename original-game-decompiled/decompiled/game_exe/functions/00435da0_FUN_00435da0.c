
/* ==== FUN_00435da0 @ 00435da0 ==== 
 * signature: undefined __thiscall FUN_00435da0(void * this, undefined4 param_1)
 * body: 00435da0-00435dc0
 */

void __thiscall FUN_00435da0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x28) = param_1;
  if (*(int *)((int)this + 4) == 1) {
    FUN_00435d40(this,*(uint *)((int)this + 0x170) | 1);
  }
  return;
}


