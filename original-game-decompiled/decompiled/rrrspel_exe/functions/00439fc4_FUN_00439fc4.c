
/* ==== FUN_00439fc4 @ 00439fc4 ==== 
 * signature: undefined __thiscall FUN_00439fc4(void * this, undefined4 param_1)
 * body: 00439fc4-00439ff3
 */

void __thiscall FUN_00439fc4(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x180) = param_1;
  if (*(int *)((int)this + 4) == 1) {
    FUN_004398e0(this,*(uint *)((int)this + 0x170) | 0x100);
  }
  return;
}


