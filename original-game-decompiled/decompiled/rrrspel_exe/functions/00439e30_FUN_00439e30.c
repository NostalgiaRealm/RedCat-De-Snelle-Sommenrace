
/* ==== FUN_00439e30 @ 00439e30 ==== 
 * signature: undefined __thiscall FUN_00439e30(void * this, undefined4 param_1)
 * body: 00439e30-00439e53
 */

void __thiscall FUN_00439e30(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x174) = param_1;
  if (*(int *)((int)this + 4) == 1) {
    FUN_004398e0(this,*(uint *)((int)this + 0x170) | 0x100);
  }
  return;
}


