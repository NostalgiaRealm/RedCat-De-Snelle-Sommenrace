
/* ==== FUN_00439940 @ 00439940 ==== 
 * signature: undefined __thiscall FUN_00439940(void * this, undefined4 param_1)
 * body: 00439940-00439960
 */

void __thiscall FUN_00439940(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x28) = param_1;
  if (*(int *)((int)this + 4) == 1) {
    FUN_004398e0(this,*(uint *)((int)this + 0x170) | 1);
  }
  return;
}


