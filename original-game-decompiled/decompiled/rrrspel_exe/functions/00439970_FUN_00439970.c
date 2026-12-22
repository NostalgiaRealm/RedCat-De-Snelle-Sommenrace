
/* ==== FUN_00439970 @ 00439970 ==== 
 * signature: undefined __thiscall FUN_00439970(void * this, int param_1)
 * body: 00439970-004399b2
 */

void __thiscall FUN_00439970(void *this,int param_1)

{
  if (param_1 < 0) {
    FUN_00465b80(s__s__d____no_negative_gain_values_00498c14);
  }
  *(int *)((int)this + 0x30) = param_1;
  if (*(int *)((int)this + 4) == 1) {
    FUN_004398e0(this,*(uint *)((int)this + 0x170) | 4);
  }
  return;
}


